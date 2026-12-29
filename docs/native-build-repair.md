# Reproducible native build dependencies

The current native build uses cchecksum 0.6.0, faster-hexbytes 1.3.10 and
mypyc 2.5.0. The checksum release retains ownership of the normalized bytes.
The compiler includes the byte concatenation repair. The fork retains the
optional transaction `blockTimestamp` schema from `f0df0d9d8e4e7a7000580054ce2c0b6b6193a14c`.

The initial build repair used the following validation results.

Clean isolated macOS ARM64 and Linux ARM64 Python 3.12 wheel builds succeed. Tests installed
that wheel outside the source tree with the safe checksum revision under
`PYTHONMALLOC=debug` and `PYTHONFAULTHANDLER=1`. Import inspection confirms
`evmspec._new` resolves to the new platform-specific CPython 3.12 extension.

Both freshly built native wheels return 365 passes and two failures in trace action enum
inputs. The unchanged compiled original revision returns exactly the same 365
passes and two failures; those existing enum failures are independent of this
build dependency repair. Transaction timestamp, modern block, data and schema
regressions pass. Generated C artifacts are excluded from this authored change.
The Poetry lock describes unchanged runtime/development dependencies; isolated
build requirements remain immutable in `pyproject.toml`.
