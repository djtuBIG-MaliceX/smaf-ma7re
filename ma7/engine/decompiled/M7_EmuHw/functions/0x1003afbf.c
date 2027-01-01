// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?FindHandlerForForeignException@@YAXPAUEHExceptionRecord@@PAUEHRegistrationNode@@PAU_CONTEXT@@PAXPBU_s_FuncInfo@@HH1@Z
// address: 0x1003afbf
// end: 0x1003b07d
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl FindHandlerForForeignException(
EHExceptionRecord *a1,
EHRegistrationNode *a2,
EHRegistrationNode *a3,
_CONTEXT *a4,
_s_FuncInfo *a5,
int a6,
_s_FuncInfo *a7,
EHRegistrationNode *a8)
{
int v8; // esi
_s_TryBlockMapEntry *i; // edi
int v10; // eax
int v11; // ecx
unsigned int v12; // [esp+4h] [ebp-8h] BYREF
unsigned int v13; // [esp+8h] [ebp-4h] BYREF

if ( a1->ExceptionCode != -2147483645 /*0x1003affc*/
&& (*(_DWORD *)(_getptd() + 116) == 0 || _CallSETranslator(a1, a2, a3, a4, a5, a6: (int)a7, a7: a8) == 0) )
{
v8 = a6; /*0x1003affe*/
for ( i = (_s_TryBlockMapEntry *)_GetRangeOfTrysToCheck(a1: a5, a2: (int)a7, a3: a6, a4: &v13, a5: &v12); v13 < v12; ++i ) /*0x1003b021*/
{
if ( v8 >= i->tryLow && v8 <= i->tryHigh ) /*0x1003b02b*/
{
v10 = (int)&i->pHandlerArray[i->nCatches]; /*0x1003b036*/
v11 = *(_DWORD *)(v10 - 12); /*0x1003b038*/
if ( v11 == 0 || *(_BYTE *)(v11 + 8) == 0 ) /*0x1003b043*/
{
CatchIt( /*0x1003b05f*/
a1: 0,
a2: (char *)(v10 - 16),
a3: &i->tryLow,
a4: (int)a2,
ExceptionRecord: a1,
a6: (_CONTEXT *)a3,
a7: a4,
a8: a5,
a9: a7,
TargetFrame: (_s_HandlerType *)a8);
v8 = a6; /*0x1003b064*/
}
}
++v13; /*0x1003b06a*/
}
}
}
