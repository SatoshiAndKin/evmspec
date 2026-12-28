#ifndef DIFFCHECK_PLACEHOLDER
#define DIFFCHECK_PLACEHOLDER 0
#endif
#include <init.c>
#include <getargs.c>
#include <getargsfast.c>
#include <int_ops.c>
#include <float_ops.c>
#include <str_ops.c>
#include <bytes_ops.c>
#include <list_ops.c>
#include <dict_ops.c>
#include <set_ops.c>
#include <tuple_ops.c>
#include <exc_ops.c>
#include <misc_ops.c>
#include <locks.c>
#include <generic_ops.c>
#include <pythonsupport.c>
#include <function_wrapper.c>
#include "__native_evmspec.h"
#include "__native_internal_evmspec.h"
static PyMethodDef module_methods[] = {
    {"Address", (PyCFunction)CPyPy_Address, METH_FASTCALL | METH_KEYWORDS, PyDoc_STR("Address(cls, address)\n--\n\n") /* docstring */},
    {"HexBytes32", (PyCFunction)CPyPy_HexBytes32, METH_FASTCALL | METH_KEYWORDS, PyDoc_STR("HexBytes32(cls, v)\n--\n\n") /* docstring */},
    {NULL, NULL, 0, NULL}
};

static int CPyExec_evmspec____new__impl(PyObject *module)
{
    PyObject* modname = NULL;
    modname = PyObject_GetAttrString((PyObject *)CPyModule_evmspec____new__internal, "__name__");
    CPyStatic_globals = PyModule_GetDict(CPyModule_evmspec____new__internal);
    if (unlikely(CPyStatic_globals == NULL))
        goto fail;
    char result = CPyDef___top_level__();
    if (result == 2)
        goto fail;
    Py_DECREF(modname);
    return 0;
    fail:
    Py_CLEAR(CPyModule_evmspec____new__internal);
    Py_CLEAR(modname);
    CPy_XDECREF(CPyStatic_ONE_EMPTY_BYTE);
    CPyStatic_ONE_EMPTY_BYTE = NULL;
    CPy_XDECREF(CPyStatic_MISSING_BYTES);
    CPyStatic_MISSING_BYTES = NULL;
    CPy_XDECREF(CPyStatic_to_bytes);
    CPyStatic_to_bytes = NULL;
    CPy_XDECREF(CPyStatic_to_checksum_address);
    CPyStatic_to_checksum_address = NULL;
    return -1;
}
int CPyExec_evmspec____new(PyObject *module)
{
    return CPyImport_Exec(module, CPyExec_evmspec____new__impl, &CPyImportState_evmspec____new, &CPyModule_evmspec____new);
}
static struct PyModuleDef module = {
    PyModuleDef_HEAD_INIT,
    "evmspec._new",
    NULL, /* docstring */
    0,       /* size of per-interpreter state of the module */
    module_methods,
    NULL,
};

PyObject *CPyInitOnly_evmspec____new(void)
{
    if (CPyModule_evmspec____new__internal) {
        Py_INCREF(CPyModule_evmspec____new__internal);
        return CPyModule_evmspec____new__internal;
    }
    CPyModule_evmspec____new__internal = PyModule_Create(&module);
    return CPyModule_evmspec____new__internal;
}

PyObject *CPyInit_evmspec____new(void)
{
    PyObject* modname = NULL;
    PyObject *initializing_spec = NULL;
    if (CPyModule_evmspec____new__internal) {
        Py_INCREF(CPyModule_evmspec____new__internal);
        return CPyModule_evmspec____new__internal;
    }
    CPyModule_evmspec____new__internal = PyModule_Create(&module);
    if (unlikely(CPyModule_evmspec____new__internal == NULL))
        goto fail;
    modname = PyUnicode_FromString("evmspec._new");
    if (modname == NULL) CPyError_OutOfMemory();
    int rv = 0;
    PyObject *mod_dict = PyImport_GetModuleDict();
    PyObject *shared_lib = NULL;
    rv = PyDict_GetItemStringRef(mod_dict, "evmspec__mypyc", &shared_lib);
    if (rv < 0) goto fail;
    PyObject *shared_lib_file = PyObject_GetAttrString(shared_lib, "__file__");
    if (shared_lib_file == NULL) goto fail;
    PyObject *ext_suffix = PyUnicode_FromString(".cpython-313-darwin.so");
    if (ext_suffix == NULL) CPyError_OutOfMemory();
    Py_ssize_t is_pkg = 0;
    rv = CPyImport_SetDunderAttrs(CPyModule_evmspec____new__internal, modname, shared_lib_file, ext_suffix, is_pkg);
    Py_DECREF(ext_suffix);
    Py_DECREF(shared_lib_file);
    if (rv < 0) goto fail;
    initializing_spec = CPyImport_BeginInitializing(CPyModule_evmspec____new__internal);
    if (initializing_spec == NULL)
        goto fail;
    if (PyObject_SetItem(PyImport_GetModuleDict(), modname, CPyModule_evmspec____new__internal) < 0)
        goto fail;
    Py_CLEAR(modname);
    if (CPyExec_evmspec____new(CPyModule_evmspec____new__internal) != 0)
        goto fail;
    rv = CPyImport_EndInitializing(initializing_spec);
    initializing_spec = NULL;
    if (rv < 0)
        goto fail;
    return CPyModule_evmspec____new__internal;
    fail:
    {
            PyObject *exc_type, *exc_val, *exc_tb;
            PyErr_Fetch(&exc_type, &exc_val, &exc_tb);
            if (modname == NULL) {
                    modname = PyUnicode_FromString("evmspec._new");
                    if (modname == NULL) CPyError_OutOfMemory();
            }
            PyObject_DelItem(PyImport_GetModuleDict(), modname);
            PyErr_Clear();
            Py_DECREF(modname);
            if (initializing_spec != NULL) {
                    CPyImport_EndInitializing(initializing_spec);
                    PyErr_Clear();
            }
            Py_CLEAR(CPyModule_evmspec____new__internal);
            PyErr_Restore(exc_type, exc_val, exc_tb);
    }
    return NULL;
}

PyObject *CPyDef_Address(PyObject *cpy_r_cls, PyObject *cpy_r_address) {
    PyObject *cpy_r_r0;
    PyObject *cpy_r_r1;
    char cpy_r_r2;
    PyObject **cpy_r_r4;
    PyObject *cpy_r_r5;
    PyObject *cpy_r_r6;
    PyObject *cpy_r_r7;
    PyObject **cpy_r_r9;
    PyObject *cpy_r_r10;
    PyObject *cpy_r_r11;
    cpy_r_r0 = (PyObject *)&PyUnicode_Type;
    cpy_r_r1 = CPyStatic_to_checksum_address;
    if (likely(cpy_r_r1 != NULL)) goto CPyL3;
    PyErr_SetString(PyExc_NameError, "value for final name \"to_checksum_address\" was not set");
    cpy_r_r2 = 0;
    if (unlikely(!cpy_r_r2)) {
        CPy_AddTraceback("evmspec/_new.py", "Address", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL7;
    }
    CPy_Unreachable();
CPyL3: ;
    PyObject *cpy_r_r3[1] = {cpy_r_address};
    cpy_r_r4 = (PyObject **)&cpy_r_r3;
    cpy_r_r5 = PyObject_Vectorcall(cpy_r_r1, cpy_r_r4, 1, 0);
    if (unlikely(cpy_r_r5 == NULL)) {
        CPy_AddTraceback("evmspec/_new.py", "Address", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL7;
    }
    if (likely(PyUnicode_Check(cpy_r_r5)))
        cpy_r_r6 = cpy_r_r5;
    else {
        CPy_TypeErrorTraceback("evmspec/_new.py", "Address", 31, CPyStatic_globals, "str", cpy_r_r5);
        goto CPyL7;
    }
    cpy_r_r7 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__new__' */
    PyObject *cpy_r_r8[3] = {cpy_r_r0, cpy_r_cls, cpy_r_r6};
    cpy_r_r9 = (PyObject **)&cpy_r_r8;
    cpy_r_r10 = PyObject_VectorcallMethod(cpy_r_r7, cpy_r_r9, 9223372036854775811ULL, 0);
    if (unlikely(cpy_r_r10 == NULL)) {
        CPy_AddTraceback("evmspec/_new.py", "Address", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL8;
    }
    CPy_DECREF(cpy_r_r6);
    return cpy_r_r10;
CPyL7: ;
    cpy_r_r11 = NULL;
    return cpy_r_r11;
CPyL8: ;
    CPy_DecRef(cpy_r_r6);
    goto CPyL7;
}

PyObject *CPyPy_Address(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames) {
    static const char * const kwlist[] = {"cls", "address", 0};
    static CPyArg_Parser parser = {"OO:Address", kwlist, 0};
    PyObject *obj_cls;
    PyObject *obj_address;
    if (!CPyArg_ParseStackAndKeywordsSimple(args, nargs, kwnames, &parser, &obj_cls, &obj_address)) {
        return NULL;
    }
    PyObject *arg_cls = obj_cls;
    PyObject *arg_address = obj_address;
    PyObject *retval = CPyDef_Address(arg_cls, arg_address);
    return retval;
fail: ;
    CPy_AddTraceback("evmspec/_new.py", "Address", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
    return NULL;
}

PyObject *CPyDef_HexBytes32(PyObject *cpy_r_cls, PyObject *cpy_r_v) {
    char cpy_r_r0;
    PyObject *cpy_r_r1;
    PyObject *cpy_r_r2;
    int32_t cpy_r_r3;
    char cpy_r_r4;
    PyObject *cpy_r_r5;
    PyObject *cpy_r_r6;
    PyObject **cpy_r_r8;
    PyObject *cpy_r_r9;
    PyObject *cpy_r_r10;
    char cpy_r_r11;
    PyObject **cpy_r_r13;
    PyObject *cpy_r_r14;
    PyObject *cpy_r_r15;
    PyObject *cpy_r_r16;
    char cpy_r_r17;
    CPyPtr cpy_r_r18;
    int64_t cpy_r_r19;
    CPyTagged cpy_r_r20;
    PyObject *cpy_r_r21;
    PyObject *cpy_r_r22;
    tuple_T3OOO cpy_r_r23;
    PyObject *cpy_r_r24;
    PyObject *cpy_r_r25;
    PyObject *cpy_r_r26;
    char cpy_r_r27;
    PyObject *cpy_r_r28;
    PyObject *cpy_r_r29;
    PyObject *cpy_r_r30;
    CPyPtr cpy_r_r31;
    int64_t cpy_r_r32;
    CPyTagged cpy_r_r33;
    PyObject *cpy_r_r34;
    PyObject *cpy_r_r35;
    PyObject *cpy_r_r36;
    PyObject *cpy_r_r37;
    PyObject *cpy_r_r38;
    PyObject **cpy_r_r40;
    PyObject *cpy_r_r41;
    PyObject *cpy_r_r42;
    PyObject *cpy_r_r43;
    char cpy_r_r44;
    PyObject *cpy_r_r45;
    PyObject *cpy_r_r46;
    PyObject *cpy_r_r47;
    PyObject **cpy_r_r49;
    PyObject *cpy_r_r50;
    PyObject *cpy_r_r51;
    cpy_r_r0 = PyUnicode_Check(cpy_r_v);
    if (!cpy_r_r0) goto CPyL6;
    CPy_INCREF(cpy_r_v);
    if (likely(PyUnicode_Check(cpy_r_v)))
        cpy_r_r1 = cpy_r_v;
    else {
        CPy_TypeErrorTraceback("evmspec/_new.py", "HexBytes32", 37, CPyStatic_globals, "str", cpy_r_v);
        goto CPyL35;
    }
    cpy_r_r2 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '0x' */
    cpy_r_r3 = CPyStr_Startswith(cpy_r_r1, cpy_r_r2);
    CPy_DECREF(cpy_r_r1);
    cpy_r_r4 = cpy_r_r3;
    if (!cpy_r_r4) goto CPyL6;
    CPy_INCREF(cpy_r_v);
    if (likely(PyUnicode_Check(cpy_r_v)))
        cpy_r_r5 = cpy_r_v;
    else {
        CPy_TypeErrorTraceback("evmspec/_new.py", "HexBytes32", 38, CPyStatic_globals, "str", cpy_r_v);
        goto CPyL35;
    }
    cpy_r_r6 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '_check_hexstr' */
    PyObject *cpy_r_r7[2] = {cpy_r_cls, cpy_r_r5};
    cpy_r_r8 = (PyObject **)&cpy_r_r7;
    cpy_r_r9 = PyObject_VectorcallMethod(cpy_r_r6, cpy_r_r8, 9223372036854775810ULL, 0);
    if (unlikely(cpy_r_r9 == NULL)) {
        CPy_AddTraceback("evmspec/_new.py", "HexBytes32", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL36;
    } else
        goto CPyL37;
CPyL5: ;
    CPy_DECREF(cpy_r_r5);
CPyL6: ;
    cpy_r_r10 = CPyStatic_to_bytes;
    if (likely(cpy_r_r10 != NULL)) goto CPyL9;
    PyErr_SetString(PyExc_NameError, "value for final name \"to_bytes\" was not set");
    cpy_r_r11 = 0;
    if (unlikely(!cpy_r_r11)) {
        CPy_AddTraceback("evmspec/_new.py", "HexBytes32", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL35;
    }
    CPy_Unreachable();
CPyL9: ;
    PyObject *cpy_r_r12[1] = {cpy_r_v};
    cpy_r_r13 = (PyObject **)&cpy_r_r12;
    cpy_r_r14 = PyObject_Vectorcall(cpy_r_r10, cpy_r_r13, 1, 0);
    if (unlikely(cpy_r_r14 == NULL)) {
        CPy_AddTraceback("evmspec/_new.py", "HexBytes32", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL35;
    }
    if (likely(PyBytes_Check(cpy_r_r14)))
        cpy_r_r15 = cpy_r_r14;
    else {
        CPy_TypeErrorTraceback("evmspec/_new.py", "HexBytes32", 40, CPyStatic_globals, "bytes", cpy_r_r14);
        goto CPyL35;
    }
    cpy_r_r16 = CPyStatic_MISSING_BYTES;
    if (likely(cpy_r_r16 != NULL)) goto CPyL15;
    PyErr_SetString(PyExc_NameError, "value for final name \"MISSING_BYTES\" was not set");
    cpy_r_r17 = 0;
    if (unlikely(!cpy_r_r17)) {
        CPy_AddTraceback("evmspec/_new.py", "HexBytes32", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL18;
    } else
        goto CPyL38;
CPyL14: ;
    CPy_Unreachable();
CPyL15: ;
    cpy_r_r18 = (CPyPtr)((CPyPtr)cpy_r_r15 + offsetof(PyVarObject, ob_size));
    cpy_r_r19 = *(int64_t *)cpy_r_r18;
    cpy_r_r20 = cpy_r_r19 << 1;
    cpy_r_r21 = CPySequenceTuple_GetItem(cpy_r_r16, cpy_r_r20);
    if (unlikely(cpy_r_r21 == NULL)) {
        CPy_AddTraceback("evmspec/_new.py", "HexBytes32", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL18;
    }
    if (likely(PyBytes_Check(cpy_r_r21)))
        cpy_r_r22 = cpy_r_r21;
    else {
        CPy_TypeErrorTraceback("evmspec/_new.py", "HexBytes32", 42, CPyStatic_globals, "bytes", cpy_r_r21);
        goto CPyL18;
    }
    goto CPyL32;
CPyL18: ;
    cpy_r_r23 = CPy_CatchError();
    cpy_r_r24 = CPyImport_GetModuleCache(&CPyModule_builtins);
    cpy_r_r25 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'IndexError' */
    cpy_r_r26 = CPyObject_GetAttr(cpy_r_r24, cpy_r_r25);
    if (unlikely(cpy_r_r26 == NULL)) {
        CPy_AddTraceback("evmspec/_new.py", "HexBytes32", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL39;
    }
    cpy_r_r27 = CPy_ExceptionMatches(cpy_r_r26);
    CPy_DecRef(cpy_r_r26);
    if (!cpy_r_r27) goto CPyL40;
    cpy_r_r28 = CPy_GetExcValue();
    cpy_r_r29 = PyObject_Repr(cpy_r_v);
    if (unlikely(cpy_r_r29 == NULL)) {
        CPy_AddTraceback("evmspec/_new.py", "HexBytes32", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL41;
    }
    cpy_r_r30 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ' is too long: ' */
    cpy_r_r31 = (CPyPtr)((CPyPtr)cpy_r_r15 + offsetof(PyVarObject, ob_size));
    cpy_r_r32 = *(int64_t *)cpy_r_r31;
    CPy_DecRef(cpy_r_r15);
    cpy_r_r33 = cpy_r_r32 << 1;
    cpy_r_r34 = CPyTagged_Str(cpy_r_r33);
    if (unlikely(cpy_r_r34 == NULL)) {
        CPy_AddTraceback("evmspec/_new.py", "HexBytes32", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL42;
    }
    cpy_r_r35 = CPyStr_Build(3, cpy_r_r29, cpy_r_r30, cpy_r_r34);
    CPy_DecRef(cpy_r_r29);
    CPy_DecRef(cpy_r_r34);
    if (unlikely(cpy_r_r35 == NULL)) {
        CPy_AddTraceback("evmspec/_new.py", "HexBytes32", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL43;
    }
    cpy_r_r36 = CPyImport_GetModuleCache(&CPyModule_builtins);
    cpy_r_r37 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'ValueError' */
    cpy_r_r38 = CPyObject_GetAttr(cpy_r_r36, cpy_r_r37);
    if (unlikely(cpy_r_r38 == NULL)) {
        CPy_AddTraceback("evmspec/_new.py", "HexBytes32", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL44;
    }
    PyObject *cpy_r_r39[1] = {cpy_r_r35};
    cpy_r_r40 = (PyObject **)&cpy_r_r39;
    cpy_r_r41 = PyObject_Vectorcall(cpy_r_r38, cpy_r_r40, 1, 0);
    CPy_DecRef(cpy_r_r38);
    if (unlikely(cpy_r_r41 == NULL)) {
        CPy_AddTraceback("evmspec/_new.py", "HexBytes32", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL44;
    }
    CPy_DecRef(cpy_r_r35);
    cpy_r_r42 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__cause__' */
    cpy_r_r43 = CPyObject_GetAttr(cpy_r_r28, cpy_r_r42);
    CPy_DecRef(cpy_r_r28);
    if (unlikely(cpy_r_r43 == NULL)) {
        CPy_AddTraceback("evmspec/_new.py", "HexBytes32", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL45;
    }
    CPy_RaiseFrom(cpy_r_r41, cpy_r_r43);
    CPy_DecRef(cpy_r_r41);
    CPy_DecRef(cpy_r_r43);
    if (unlikely(!0)) {
        CPy_AddTraceback("evmspec/_new.py", "HexBytes32", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL30;
    } else
        goto CPyL46;
CPyL27: ;
    CPy_Unreachable();
CPyL28: ;
    CPy_Reraise();
    if (!0) {
        goto CPyL30;
    } else
        goto CPyL47;
CPyL29: ;
    CPy_Unreachable();
CPyL30: ;
    CPy_RestoreExcInfo(cpy_r_r23);
    CPy_DecRef(cpy_r_r23.f0);
    CPy_DecRef(cpy_r_r23.f1);
    CPy_DecRef(cpy_r_r23.f2);
    cpy_r_r44 = CPy_KeepPropagating();
    if (!cpy_r_r44) goto CPyL35;
    CPy_Unreachable();
CPyL32: ;
    cpy_r_r45 = (PyObject *)&PyBytes_Type;
    cpy_r_r46 = CPyBytes_Concat(cpy_r_r22, cpy_r_r15);
    CPy_DECREF(cpy_r_r22);
    CPy_DECREF(cpy_r_r15);
    if (unlikely(cpy_r_r46 == NULL)) {
        CPy_AddTraceback("evmspec/_new.py", "HexBytes32", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL35;
    }
    cpy_r_r47 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__new__' */
    PyObject *cpy_r_r48[3] = {cpy_r_r45, cpy_r_cls, cpy_r_r46};
    cpy_r_r49 = (PyObject **)&cpy_r_r48;
    cpy_r_r50 = PyObject_VectorcallMethod(cpy_r_r47, cpy_r_r49, 9223372036854775811ULL, 0);
    if (unlikely(cpy_r_r50 == NULL)) {
        CPy_AddTraceback("evmspec/_new.py", "HexBytes32", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL48;
    }
    CPy_DECREF(cpy_r_r46);
    return cpy_r_r50;
CPyL35: ;
    cpy_r_r51 = NULL;
    return cpy_r_r51;
CPyL36: ;
    CPy_DecRef(cpy_r_r5);
    goto CPyL35;
CPyL37: ;
    CPy_DECREF(cpy_r_r9);
    goto CPyL5;
CPyL38: ;
    CPy_DecRef(cpy_r_r15);
    goto CPyL14;
CPyL39: ;
    CPy_DecRef(cpy_r_r15);
    goto CPyL30;
CPyL40: ;
    CPy_DecRef(cpy_r_r15);
    goto CPyL28;
CPyL41: ;
    CPy_DecRef(cpy_r_r15);
    CPy_DecRef(cpy_r_r28);
    goto CPyL30;
CPyL42: ;
    CPy_DecRef(cpy_r_r28);
    CPy_DecRef(cpy_r_r29);
    goto CPyL30;
CPyL43: ;
    CPy_DecRef(cpy_r_r28);
    goto CPyL30;
CPyL44: ;
    CPy_DecRef(cpy_r_r28);
    CPy_DecRef(cpy_r_r35);
    goto CPyL30;
CPyL45: ;
    CPy_DecRef(cpy_r_r41);
    goto CPyL30;
CPyL46: ;
    CPy_DecRef(cpy_r_r23.f0);
    CPy_DecRef(cpy_r_r23.f1);
    CPy_DecRef(cpy_r_r23.f2);
    goto CPyL27;
CPyL47: ;
    CPy_DecRef(cpy_r_r23.f0);
    CPy_DecRef(cpy_r_r23.f1);
    CPy_DecRef(cpy_r_r23.f2);
    goto CPyL29;
CPyL48: ;
    CPy_DecRef(cpy_r_r46);
    goto CPyL35;
}

PyObject *CPyPy_HexBytes32(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames) {
    static const char * const kwlist[] = {"cls", "v", 0};
    static CPyArg_Parser parser = {"OO:HexBytes32", kwlist, 0};
    PyObject *obj_cls;
    PyObject *obj_v;
    if (!CPyArg_ParseStackAndKeywordsSimple(args, nargs, kwnames, &parser, &obj_cls, &obj_v)) {
        return NULL;
    }
    PyObject *arg_cls = obj_cls;
    PyObject *arg_v;
    if (PyBytes_Check(obj_v))
        arg_v = obj_v;
    else {
        arg_v = NULL;
    }
    if (arg_v != NULL) goto __LL1;
    if (PyUnicode_Check(obj_v))
        arg_v = obj_v;
    else {
        arg_v = NULL;
    }
    if (arg_v != NULL) goto __LL1;
    CPy_TypeError("union[bytes, str]", obj_v);
    goto fail;
__LL1: ;
    PyObject *retval = CPyDef_HexBytes32(arg_cls, arg_v);
    return retval;
fail: ;
    CPy_AddTraceback("evmspec/_new.py", "HexBytes32", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
    return NULL;
}

char CPyDef___top_level__(void) {
    void *cpy_r_r0;
    PyObject *cpy_r_r1;
    PyObject *cpy_r_r2;
    PyObject *cpy_r_r3;
    char cpy_r_r4;
    PyObject *cpy_r_r5;
    PyObject *cpy_r_r6;
    PyObject *cpy_r_r7;
    PyObject *cpy_r_r8;
    PyObject *cpy_r_r9;
    void *cpy_r_r10;
    void *cpy_r_r11;
    void *cpy_r_r12;
    void *cpy_r_r14;
    void *cpy_r_r16;
    PyObject *cpy_r_r17;
    PyObject *cpy_r_r18;
    PyObject *cpy_r_r19;
    PyObject *cpy_r_r20;
    char cpy_r_r21;
    PyObject *cpy_r_r22;
    PyObject *cpy_r_r23;
    PyObject *cpy_r_r24;
    PyObject *cpy_r_r25;
    void *cpy_r_r26;
    PyObject *cpy_r_r27;
    PyObject *cpy_r_r28;
    PyObject *cpy_r_r29;
    PyObject *cpy_r_r30;
    PyObject **cpy_r_r32;
    PyObject *cpy_r_r33;
    PyObject *cpy_r_r34;
    PyObject *cpy_r_r35;
    int32_t cpy_r_r36;
    char cpy_r_r37;
    PyObject *cpy_r_r38;
    PyObject *cpy_r_r39;
    PyObject *cpy_r_r40;
    int32_t cpy_r_r41;
    char cpy_r_r42;
    PyObject *cpy_r_r43;
    CPyTagged cpy_r_r44;
    char cpy_r_r45;
    CPyTagged cpy_r_i;
    CPyTagged cpy_r_r46;
    PyObject *cpy_r_r47;
    char cpy_r_r48;
    PyObject *cpy_r_r49;
    int32_t cpy_r_r50;
    char cpy_r_r51;
    CPyTagged cpy_r_r52;
    PyObject *cpy_r_r53;
    PyObject *cpy_r_r54;
    PyObject *cpy_r_r55;
    int32_t cpy_r_r56;
    char cpy_r_r57;
    PyObject *cpy_r_r58;
    PyObject *cpy_r_r59;
    PyObject *cpy_r_r60;
    PyObject *cpy_r_r61;
    PyObject *cpy_r_r62;
    int32_t cpy_r_r63;
    char cpy_r_r64;
    PyObject *cpy_r_r65;
    PyObject *cpy_r_r66;
    PyObject *cpy_r_r67;
    PyObject *cpy_r_r68;
    PyObject *cpy_r_r69;
    int32_t cpy_r_r70;
    char cpy_r_r71;
    char cpy_r_r72;
    cpy_r_r0 = (void *)&CPyModule_builtins;
    cpy_r_r1 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'builtins' */
    cpy_r_r2 = CPyImport_GetModuleCacheForImport(cpy_r_r0, cpy_r_r1);
    if (unlikely(cpy_r_r2 == NULL)) {
        CPy_AddTraceback("evmspec/_new.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL27;
    }
    cpy_r_r3 = (PyObject *)&_Py_NoneStruct;
    cpy_r_r4 = cpy_r_r2 != cpy_r_r3;
    if (cpy_r_r4) goto CPyL4;
    cpy_r_r5 = PyImport_Import(cpy_r_r1);
    if (unlikely(cpy_r_r5 == NULL)) {
        CPy_AddTraceback("evmspec/_new.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL27;
    }
    CPyImport_ReplaceModuleCacheForImport(cpy_r_r0, cpy_r_r5);
    CPy_DECREF(cpy_r_r5);
CPyL4: ;
    cpy_r_r6 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('Final', 'TypeVar') */
    cpy_r_r7 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'typing' */
    cpy_r_r8 = CPyStatic_globals;
    cpy_r_r9 = CPyImport_ImportFromMany(cpy_r_r7, cpy_r_r6, cpy_r_r6, cpy_r_r8);
    if (unlikely(cpy_r_r9 == NULL)) {
        CPy_AddTraceback("evmspec/_new.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL27;
    }
    cpy_r_r10 = (void *)&CPyModule_typing;
    CPyImport_ReplaceModuleCacheForImport(cpy_r_r10, cpy_r_r9);
    CPy_DECREF(cpy_r_r9);
    cpy_r_r11 = (void *)&CPyModule_cchecksum;
    cpy_r_r12 = (void *)&CPyModule_faster_hexbytes____utils;
    void *cpy_r_r13[2] = {cpy_r_r11, cpy_r_r12};
    cpy_r_r14 = (void *)&cpy_r_r13;
    int64_t cpy_r_r15[2] = {3, 4};
    cpy_r_r16 = (void *)&cpy_r_r15;
    cpy_r_r17 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* (('cchecksum', 'cchecksum', 'cchecksum'), ('faster_hexbytes._utils', 'faster_hexbytes', 'faster_hexbytes')) */
    cpy_r_r18 = CPyStatic_globals;
    cpy_r_r19 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'evmspec/_new.py' */
    cpy_r_r20 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '<module>' */
    cpy_r_r21 = CPyImport_ImportMany(cpy_r_r17, cpy_r_r14, cpy_r_r18, cpy_r_r19, cpy_r_r20, cpy_r_r16);
    if (!cpy_r_r21) goto CPyL27;
    cpy_r_r22 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('AnyAddress',) */
    cpy_r_r23 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'eth_typing' */
    cpy_r_r24 = CPyStatic_globals;
    cpy_r_r25 = CPyImport_ImportFromMany(cpy_r_r23, cpy_r_r22, cpy_r_r22, cpy_r_r24);
    if (unlikely(cpy_r_r25 == NULL)) {
        CPy_AddTraceback("evmspec/_new.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL27;
    }
    cpy_r_r26 = (void *)&CPyModule_eth_typing;
    CPyImport_ReplaceModuleCacheForImport(cpy_r_r26, cpy_r_r25);
    CPy_DECREF(cpy_r_r25);
    cpy_r_r27 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__T' */
    cpy_r_r28 = CPyStatic_globals;
    cpy_r_r29 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'TypeVar' */
    cpy_r_r30 = CPyDict_GetItem(cpy_r_r28, cpy_r_r29);
    if (unlikely(cpy_r_r30 == NULL)) {
        CPy_AddTraceback("evmspec/_new.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL27;
    }
    PyObject *cpy_r_r31[1] = {cpy_r_r27};
    cpy_r_r32 = (PyObject **)&cpy_r_r31;
    cpy_r_r33 = PyObject_Vectorcall(cpy_r_r30, cpy_r_r32, 1, 0);
    CPy_DECREF(cpy_r_r30);
    if (unlikely(cpy_r_r33 == NULL)) {
        CPy_AddTraceback("evmspec/_new.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL27;
    }
    cpy_r_r34 = CPyStatic_globals;
    cpy_r_r35 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__T' */
    cpy_r_r36 = CPyDict_SetItem(cpy_r_r34, cpy_r_r35, cpy_r_r33);
    CPy_DECREF(cpy_r_r33);
    cpy_r_r37 = cpy_r_r36 >= 0;
    if (unlikely(!cpy_r_r37)) {
        CPy_AddTraceback("evmspec/_new.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL27;
    }
    cpy_r_r38 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* b'\x00' */
    CPyStatic_ONE_EMPTY_BYTE = cpy_r_r38;
    CPy_INCREF(CPyStatic_ONE_EMPTY_BYTE);
    cpy_r_r39 = CPyStatic_globals;
    cpy_r_r40 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'ONE_EMPTY_BYTE' */
    cpy_r_r41 = CPyDict_SetItem(cpy_r_r39, cpy_r_r40, cpy_r_r38);
    cpy_r_r42 = cpy_r_r41 >= 0;
    if (unlikely(!cpy_r_r42)) {
        CPy_AddTraceback("evmspec/_new.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL27;
    }
    cpy_r_r43 = PyList_New(0);
    if (unlikely(cpy_r_r43 == NULL)) {
        CPy_AddTraceback("evmspec/_new.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL27;
    }
    cpy_r_r44 = 0;
CPyL13: ;
    cpy_r_r45 = (Py_ssize_t)cpy_r_r44 < (Py_ssize_t)66;
    if (!cpy_r_r45) goto CPyL20;
    cpy_r_i = cpy_r_r44;
    cpy_r_r46 = CPyTagged_Subtract(64, cpy_r_i);
    CPyTagged_DECREF(cpy_r_i);
    cpy_r_r47 = CPyStatic_ONE_EMPTY_BYTE;
    if (unlikely(cpy_r_r47 == NULL)) {
        goto CPyL28;
    } else
        goto CPyL17;
CPyL15: ;
    PyErr_SetString(PyExc_NameError, "value for final name \"ONE_EMPTY_BYTE\" was not set");
    cpy_r_r48 = 0;
    if (unlikely(!cpy_r_r48)) {
        CPy_AddTraceback("evmspec/_new.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL27;
    }
    CPy_Unreachable();
CPyL17: ;
    cpy_r_r49 = CPyBytes_RMultiply(cpy_r_r46, cpy_r_r47);
    CPyTagged_DECREF(cpy_r_r46);
    if (unlikely(cpy_r_r49 == NULL)) {
        CPy_AddTraceback("evmspec/_new.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL29;
    }
    cpy_r_r50 = PyList_Append(cpy_r_r43, cpy_r_r49);
    CPy_DECREF(cpy_r_r49);
    cpy_r_r51 = cpy_r_r50 >= 0;
    if (unlikely(!cpy_r_r51)) {
        CPy_AddTraceback("evmspec/_new.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL29;
    }
    cpy_r_r52 = cpy_r_r44 + 2;
    cpy_r_r44 = cpy_r_r52;
    goto CPyL13;
CPyL20: ;
    cpy_r_r53 = PyList_AsTuple(cpy_r_r43);
    CPy_DECREF_NO_IMM(cpy_r_r43);
    if (unlikely(cpy_r_r53 == NULL)) {
        CPy_AddTraceback("evmspec/_new.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL27;
    }
    CPyStatic_MISSING_BYTES = cpy_r_r53;
    CPy_INCREF(CPyStatic_MISSING_BYTES);
    cpy_r_r54 = CPyStatic_globals;
    cpy_r_r55 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'MISSING_BYTES' */
    cpy_r_r56 = CPyDict_SetItem(cpy_r_r54, cpy_r_r55, cpy_r_r53);
    CPy_DECREF(cpy_r_r53);
    cpy_r_r57 = cpy_r_r56 >= 0;
    if (unlikely(!cpy_r_r57)) {
        CPy_AddTraceback("evmspec/_new.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL27;
    }
    cpy_r_r58 = CPyImport_GetModuleCache(&CPyModule_faster_hexbytes____utils);
    cpy_r_r59 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'to_bytes' */
    cpy_r_r60 = CPyObject_GetAttr(cpy_r_r58, cpy_r_r59);
    if (unlikely(cpy_r_r60 == NULL)) {
        CPy_AddTraceback("evmspec/_new.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL27;
    }
    CPyStatic_to_bytes = cpy_r_r60;
    CPy_INCREF(CPyStatic_to_bytes);
    cpy_r_r61 = CPyStatic_globals;
    cpy_r_r62 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'to_bytes' */
    cpy_r_r63 = CPyDict_SetItem(cpy_r_r61, cpy_r_r62, cpy_r_r60);
    CPy_DECREF(cpy_r_r60);
    cpy_r_r64 = cpy_r_r63 >= 0;
    if (unlikely(!cpy_r_r64)) {
        CPy_AddTraceback("evmspec/_new.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL27;
    }
    cpy_r_r65 = CPyImport_GetModuleCache(&CPyModule_cchecksum);
    cpy_r_r66 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'to_checksum_address' */
    cpy_r_r67 = CPyObject_GetAttr(cpy_r_r65, cpy_r_r66);
    if (unlikely(cpy_r_r67 == NULL)) {
        CPy_AddTraceback("evmspec/_new.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL27;
    }
    CPyStatic_to_checksum_address = cpy_r_r67;
    CPy_INCREF(CPyStatic_to_checksum_address);
    cpy_r_r68 = CPyStatic_globals;
    cpy_r_r69 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'to_checksum_address' */
    cpy_r_r70 = CPyDict_SetItem(cpy_r_r68, cpy_r_r69, cpy_r_r67);
    CPy_DECREF(cpy_r_r67);
    cpy_r_r71 = cpy_r_r70 >= 0;
    if (unlikely(!cpy_r_r71)) {
        CPy_AddTraceback("evmspec/_new.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_globals);
        goto CPyL27;
    }
    return 1;
CPyL27: ;
    cpy_r_r72 = 2;
    return cpy_r_r72;
CPyL28: ;
    CPy_DecRef(cpy_r_r43);
    CPyTagged_DecRef(cpy_r_r46);
    goto CPyL15;
CPyL29: ;
    CPy_DecRef(cpy_r_r43);
    goto CPyL27;
}

int CPyGlobalsInit(void)
{
    static int is_initialized = 0;
    if (is_initialized) return 0;

    CPy_Init();
    CPyModule_evmspec____new = (CPyModuleCache)Py_None;
    CPyModule_builtins = (CPyModuleCache)Py_None;
    CPyModule_typing = (CPyModuleCache)Py_None;
    CPyModule_cchecksum = (CPyModuleCache)Py_None;
    CPyModule_faster_hexbytes____utils = (CPyModuleCache)Py_None;
    CPyModule_eth_typing = (CPyModuleCache)Py_None;
    if (CPyStatics_Initialize(CPyStatics, CPyLit_Str, CPyLit_Bytes, CPyLit_Int, CPyLit_Float, CPyLit_Complex, CPyLit_Tuple, CPyLit_FrozenSet) < 0) {
        return -1;
    }
    is_initialized = 1;
    return 0;
}

CPyModuleLockAPI *CPyModuleLockAPI_evmspec = NULL;
PyObject *CPyStatics[DIFFCHECK_PLACEHOLDER];
const char * const CPyLit_Str[] = {
    "\006\a__new__\0020x\r_check_hexstr\nIndexError\016 is too long: \nValueError",
    "\006\t__cause__\bbuiltins\005Final\aTypeVar\006typing\tcchecksum",
    "\004\026faster_hexbytes._utils\017faster_hexbytes\017evmspec/_new.py\b<module>",
    "\006\nAnyAddress\neth_typing\003__T\016ONE_EMPTY_BYTE\rMISSING_BYTES\bto_bytes",
    "\001\023to_checksum_address",
    "",
};
const char * const CPyLit_Bytes[] = {
    "\001\001\000",
    "",
};
const char * const CPyLit_Int[] = {
    "",
};
const double CPyLit_Float[] = {0};
const double CPyLit_Complex[] = {0};
const int CPyLit_Tuple[] = {5, 2, 11, 12, 3, 14, 14, 14, 3, 15, 16, 16, 2, 28, 29, 1, 19};
const int CPyLit_FrozenSet[] = {0};
CPyModule *CPyModule_evmspec____new__internal = NULL;
CPyImportState CPyImportState_evmspec____new = {0};
CPyModuleCache CPyModule_evmspec____new;
PyObject *CPyStatic_globals;
CPyModuleCache CPyModule_builtins;
CPyModuleCache CPyModule_typing;
CPyModuleCache CPyModule_cchecksum;
CPyModuleCache CPyModule_faster_hexbytes____utils;
CPyModuleCache CPyModule_eth_typing;
int CPyExec_evmspec____new(PyObject *module);
PyObject *CPyInit_evmspec____new(void);
PyObject *CPyInitOnly_evmspec____new(void);
PyObject *CPyStatic_ONE_EMPTY_BYTE = NULL;
PyObject *CPyStatic_MISSING_BYTES = NULL;
PyObject *CPyStatic_to_bytes = NULL;
PyObject *CPyStatic_to_checksum_address = NULL;
PyObject *CPyDef_Address(PyObject *cpy_r_cls, PyObject *cpy_r_address);
PyObject *CPyPy_Address(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames);
PyObject *CPyDef_HexBytes32(PyObject *cpy_r_cls, PyObject *cpy_r_v);
PyObject *CPyPy_HexBytes32(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames);
char CPyDef___top_level__(void);

static int exec_evmspec__mypyc(PyObject *module)
{
    int res;
    PyObject *capsule;
    PyObject *tmp;

    if (CPyModuleLockAPI_evmspec == NULL) {
        CPyModuleLockAPI_evmspec = CPyModuleLockAPI_Alloc();
        if (CPyModuleLockAPI_evmspec == NULL) goto fail;
    }
    if (intern_strings() < 0) goto fail;
    if (CPyGlobalsInit() < 0) goto fail;

    extern PyObject *CPyInit_evmspec____new(void);
    capsule = PyCapsule_New((void *)CPyInit_evmspec____new, "evmspec__mypyc.init_evmspec____new", NULL);
    if (!capsule) {
        goto fail;
    }
    res = PyObject_SetAttrString(module, "init_evmspec____new", capsule);
    Py_DECREF(capsule);
    if (res < 0) {
        goto fail;
    }

    return 0;
    fail:
    return -1;
}
static PyModuleDef module_def_evmspec__mypyc = {
    PyModuleDef_HEAD_INIT,
    .m_name = "evmspec__mypyc",
    .m_doc = NULL,
    .m_size = -1,
    .m_methods = NULL,
};
PyMODINIT_FUNC PyInit_evmspec__mypyc(void) {
    static PyObject *module = NULL;
    if (module) {
        Py_INCREF(module);
        return module;
    }
    module = PyModule_Create(&module_def_evmspec__mypyc);
    if (!module) {
        return NULL;
    }
    if (exec_evmspec__mypyc(module) < 0) {
        Py_DECREF(module);
        module = NULL;
        return NULL;
    }
    return module;
}
