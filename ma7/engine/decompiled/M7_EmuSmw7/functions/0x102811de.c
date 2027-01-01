// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?TranslatorGuardHandler@@YA?AW4_EXCEPTION_DISPOSITION@@PAUEHExceptionRecord@@PAUTranslatorGuardRN@@PAX2@Z
// address: 0x102811de
// end: 0x10281290
// pseudocode: provider-specific Hex-Rays C (not original source)

_EXCEPTION_DISPOSITION __usercall TranslatorGuardHandler@<eax>(
struct _EXCEPTION_REGISTRATION_RECORD **a1@<ebx>,
EHExceptionRecord *ExceptionRecord,
PVOID TargetFrame,
_CONTEXT *a4)
{
_EXCEPTION_DISPOSITION (*v5)(void); // [esp+4h] [ebp-4h] BYREF

if ( *((_DWORD *)TargetFrame + 2) == __security_cookie ) /*0x102811f0*/
{
if ( (ExceptionRecord->ExceptionFlags & 0x66) != 0 ) /*0x10281212*/
{
*((_DWORD *)TargetFrame + 9) = 1; /*0x10281217*/
return ExceptionContinueSearch; /*0x10281220*/
}
else
{
__InternalCxxFrameHandler( /*0x10281245*/
a1: ExceptionRecord,
a2: *((EHRegistrationNode **)TargetFrame + 4),
a3: a4,
a4: nullptr,
a5: *((_s_FuncInfo **)TargetFrame + 3),
a6: *((_s_FuncInfo **)TargetFrame + 5),
a7: *((EHRegistrationNode **)TargetFrame + 6),
a8: 1);
if ( *((_DWORD *)TargetFrame + 9) == 0 ) /*0x10281254*/
_UnwindNestedFrames(a1, TargetFrame, (PEXCEPTION_RECORD)ExceptionRecord); /*0x1028125c*/
_CallSETranslator( /*0x10281274*/
a1: (EHExceptionRecord *)0x123,
a2: (EHRegistrationNode *)&v5,
a3: nullptr,
a4: nullptr,
a5: nullptr,
a6: 0,
a7: nullptr);
return v5(); /*0x10281288*/
}
}
else
{
ExceptionRecord->ExceptionFlags |= 8u; /*0x102811fe*/
return ExceptionContinueSearch; /*0x10281203*/
}
}
