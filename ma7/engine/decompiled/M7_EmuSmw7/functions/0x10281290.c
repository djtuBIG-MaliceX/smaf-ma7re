// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?_GetRangeOfTrysToCheck@@YAPBU_s_TryBlockMapEntry@@PBU_s_FuncInfo@@HHPAI1@Z
// address: 0x10281290
// end: 0x1028130a
// pseudocode: provider-specific Hex-Rays C (not original source)

TryBlockMapEntry *__cdecl _GetRangeOfTrysToCheck(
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

nTryBlocks = a1->nTryBlocks; /*0x1028129e*/
pTryBlockMap = a1->pTryBlockMap; /*0x102812a1*/
v8 = nTryBlocks; /*0x102812a4*/
v12 = nTryBlocks; /*0x102812a6*/
v13 = (const _s_FuncInfo *)nTryBlocks; /*0x102812a9*/
if ( a2 >= 0 ) /*0x102812ac*/
{
do /*0x102812e1*/
{
if ( nTryBlocks == -1 ) /*0x102812b1*/
sub_10284F61(); /*0x102812b3*/
v9 = &pTryBlockMap[--nTryBlocks]; /*0x102812bf*/
if ( v9->tryHigh < a3 && a3 <= v9->catchHigh || nTryBlocks == -1 ) /*0x102812cf*/
{
--a2; /*0x102812d4*/
v12 = (unsigned int)v13; /*0x102812d7*/
v13 = (const _s_FuncInfo *)nTryBlocks; /*0x102812da*/
}
}
while ( a2 >= 0 ); /*0x102812e1*/
v8 = v12; /*0x102812e3*/
}
v10 = nTryBlocks + 1; /*0x102812e9*/
*a4 = v10; /*0x102812ea*/
*a5 = v8; /*0x102812ef*/
if ( v8 > a1->nTryBlocks || v10 > v8 ) /*0x102812f8*/
sub_10284F61(); /*0x102812fa*/
return &pTryBlockMap[v10]; /*0x102812ff*/
}
