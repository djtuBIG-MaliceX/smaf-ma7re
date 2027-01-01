// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?CatchGuardHandler@@YA?AW4_EXCEPTION_DISPOSITION@@PAUEHExceptionRecord@@PAUCatchGuardRN@@PAX2@Z
// address: 0x1003a1db
// end: 0x1003a216
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl CatchGuardHandler(EHExceptionRecord *a1, EHRegistrationNode *a2, _CONTEXT *a3)
{
if ( a2->state == dword_1021F118 ) /*0x1003a1e9*/
return __InternalCxxFrameHandler( /*0x1003a20d*/
a1,
a2: (EHRegistrationNode *)a2[1].frameHandler,
a3,
a4: nullptr,
a5: (_s_FuncInfo *)a2[1].pNext,
a6: (_s_FuncInfo *)a2[1].state,
a7: a2,
a8: 0);
a1->ExceptionFlags |= 8u; /*0x1003a1ef*/
return 1; /*0x1003a1f6*/
}
