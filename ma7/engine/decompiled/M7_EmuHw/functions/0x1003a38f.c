// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?_GetRangeOfTrysToCheck@@YAPBU_s_TryBlockMapEntry@@PBU_s_FuncInfo@@HHPAI1@Z
// address: 0x1003a38f
// end: 0x1003a409
// pseudocode: provider-specific Hex-Rays C (not original source)

const _s_TryBlockMapEntry *__cdecl _GetRangeOfTrysToCheck(
const _s_FuncInfo *a1,
int a2,
int a3,
unsigned int *a4,
unsigned int *a5)
{
unsigned int nTryBlocks; // esi
TryBlockMapEntry *pTryBlockMap; // ebx
unsigned int v8; // eax
TryBlockMapEntry *v9; // eax
unsigned int v10; // esi
unsigned int v12; // [esp+Ch] [ebp-4h]
const _s_FuncInfo *v13; // [esp+18h] [ebp+8h]

nTryBlocks = a1->nTryBlocks; /*0x1003a39d*/
pTryBlockMap = a1->pTryBlockMap; /*0x1003a3a0*/
v8 = nTryBlocks; /*0x1003a3a3*/
v12 = nTryBlocks; /*0x1003a3a5*/
v13 = (const _s_FuncInfo *)nTryBlocks; /*0x1003a3a8*/
if ( a2 >= 0 ) /*0x1003a3ab*/
{
do /*0x1003a3e0*/
{
if ( nTryBlocks == -1 ) /*0x1003a3b0*/
sub_1003B667(); /*0x1003a3b2*/
v9 = &pTryBlockMap[--nTryBlocks]; /*0x1003a3be*/
if ( v9->tryHigh < a3 && a3 <= v9->catchHigh || nTryBlocks == -1 ) /*0x1003a3ce*/
{
--a2; /*0x1003a3d3*/
v12 = (unsigned int)v13; /*0x1003a3d6*/
v13 = (const _s_FuncInfo *)nTryBlocks; /*0x1003a3d9*/
}
}
while ( a2 >= 0 ); /*0x1003a3e0*/
v8 = v12; /*0x1003a3e2*/
}
v10 = nTryBlocks + 1; /*0x1003a3e8*/
*a4 = v10; /*0x1003a3e9*/
*a5 = v8; /*0x1003a3ee*/
if ( v8 > a1->nTryBlocks || v10 > v8 ) /*0x1003a3f7*/
sub_1003B667(); /*0x1003a3f9*/
return &pTryBlockMap[v10]; /*0x1003a3fe*/
}
