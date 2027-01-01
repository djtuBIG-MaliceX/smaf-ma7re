// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___InternalCxxFrameHandler
// address: 0x10284b7b
// end: 0x10284c1d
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

if ( a5->magicNumber != 0x19930520 ) /*0x10284b91*/
sub_10284F61(); /*0x10284b93*/
if ( (a1->ExceptionFlags & 0x66) != 0 ) /*0x10284b9f*/
{
if ( a5->maxState != 0 && a6 == nullptr ) /*0x10284bab*/
__FrameUnwindToState(a1: (int)a2, a2: (int)a4, a3: (int)a5, a4: -1); /*0x10284bb6*/
}
else if ( a5->nTryBlocks != 0 ) /*0x10284bc4*/
{
if ( a1->ExceptionCode == -529697949 && a1->params.magicNumber > 0x19930520 ) /*0x10284bd1*/
{
pForwardCompat = a1->params.pThrowInfo->pForwardCompat; /*0x10284bd6*/
if ( pForwardCompat != nullptr ) /*0x10284bdb*/
return ((int (__cdecl *)(EHExceptionRecord *, EHRegistrationNode *, EHRegistrationNode *, _CONTEXT *, _s_FuncInfo *, _s_FuncInfo *, EHRegistrationNode *, _DWORD))pForwardCompat)( /*0x10284bf8*/
a1,
a2,
a3,
a4,
a5,
a6,
a7,
a8);
}
FindHandler(a1, a2, a3, a4, a5, a6: a8, a7: a6, a8: a7); /*0x10284c0e*/
}
return 1; /*0x10284c19*/
}
