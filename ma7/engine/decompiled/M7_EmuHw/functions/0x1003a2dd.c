// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?TranslatorGuardHandler@@YA?AW4_EXCEPTION_DISPOSITION@@PAUEHExceptionRecord@@PAUTranslatorGuardRN@@PAX2@Z
// address: 0x1003a2dd
// end: 0x1003a38f
// pseudocode: provider-specific Hex-Rays C (not original source)

_EXCEPTION_DISPOSITION __usercall TranslatorGuardHandler@<eax>(
struct _EXCEPTION_REGISTRATION_RECORD **a1@<ebx>,
EHExceptionRecord *ExceptionRecord,
PVOID TargetFrame,
_CONTEXT *a4)
{
_EXCEPTION_DISPOSITION (*v5)(void); // [esp+4h] [ebp-4h] BYREF

if ( *((_DWORD *)TargetFrame + 2) == dword_1021F118 ) /*0x1003a2ef*/
{
if ( (ExceptionRecord->ExceptionFlags & 0x66) != 0 ) /*0x1003a311*/
{
*((_DWORD *)TargetFrame + 9) = 1; /*0x1003a316*/
return ExceptionContinueSearch; /*0x1003a31f*/
}
else
{
__InternalCxxFrameHandler( /*0x1003a344*/
a1: ExceptionRecord,
a2: *((EHRegistrationNode **)TargetFrame + 4),
a3: a4,
a4: nullptr,
a5: *((_s_FuncInfo **)TargetFrame + 3),
a6: *((_s_FuncInfo **)TargetFrame + 5),
a7: *((EHRegistrationNode **)TargetFrame + 6),
a8: 1);
if ( *((_DWORD *)TargetFrame + 9) == 0 ) /*0x1003a353*/
_UnwindNestedFrames(a1, TargetFrame, (PEXCEPTION_RECORD)ExceptionRecord); /*0x1003a35b*/
_CallSETranslator( /*0x1003a373*/
a1: (EHExceptionRecord *)0x123,
a2: (EHRegistrationNode *)&v5,
a3: nullptr,
a4: nullptr,
a5: nullptr,
a6: 0,
a7: nullptr);
return v5(); /*0x1003a387*/
}
}
else
{
ExceptionRecord->ExceptionFlags |= 8u; /*0x1003a2fd*/
return ExceptionContinueSearch; /*0x1003a302*/
}
}
