// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___InternalCxxFrameHandler
// address: 0x1003b281
// end: 0x1003b323
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl __InternalCxxFrameHandler(
EHExceptionRecord *a1,
EHRegistrationNode *a2,
EHRegistrationNode *a3,
_CONTEXT *a4,
_s_FuncInfo *a5,
_s_FuncInfo *a6,
EHRegistrationNode *a7,
unsigned __int8 a8)
{
int (__cdecl *pForwardCompat)(); // ecx

if ( a5->magicNumber != 0x19930520 ) /*0x1003b297*/
sub_1003B667(); /*0x1003b299*/
if ( (a1->ExceptionFlags & 0x66) != 0 ) /*0x1003b2a5*/
{
if ( a5->maxState != 0 && a6 == nullptr ) /*0x1003b2b1*/
__FrameUnwindToState(a1: (int)a2, a2: (int)a4, a3: (int)a5, a4: -1); /*0x1003b2bc*/
}
else if ( a5->nTryBlocks != 0 ) /*0x1003b2ca*/
{
if ( a1->ExceptionCode == -529697949 && a1->params.magicNumber > 0x19930520 ) /*0x1003b2d7*/
{
pForwardCompat = a1->params.pThrowInfo->pForwardCompat; /*0x1003b2dc*/
if ( pForwardCompat != nullptr ) /*0x1003b2e1*/
return ((int (__cdecl *)(EHExceptionRecord *, EHRegistrationNode *, EHRegistrationNode *, _CONTEXT *, _s_FuncInfo *, _s_FuncInfo *, EHRegistrationNode *, _DWORD))pForwardCompat)( /*0x1003b2fe*/
a1,
a2,
a3,
a4,
a5,
a6,
a7,
a8);
}
FindHandler(a1, a2, a3, a4, a5, a6: a8, a7: a6, a8: a7); /*0x1003b314*/
}
return 1; /*0x1003b31f*/
}
