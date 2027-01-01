// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?CatchGuardHandler@@YA?AW4_EXCEPTION_DISPOSITION@@PAUEHExceptionRecord@@PAUCatchGuardRN@@PAX2@Z
// address: 0x102810dc
// end: 0x10281117
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl CatchGuardHandler(EHExceptionRecord *a1, EHRegistrationNode *a2, _CONTEXT *a3)
{
if ( a2->state == __security_cookie ) /*0x102810ea*/
return __InternalCxxFrameHandler( /*0x1028110e*/
a1,
a2: (EHRegistrationNode *)a2[1].frameHandler,
a3,
a4: nullptr,
a5: (_s_FuncInfo *)a2[1].pNext,
a6: (_s_FuncInfo *)a2[1].state,
a7: a2,
a8: 0);
a1->ExceptionFlags |= 8u; /*0x102810f0*/
return 1; /*0x102810f7*/
}
