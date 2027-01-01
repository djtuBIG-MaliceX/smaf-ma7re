// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10032310
// address: 0x10032310
// end: 0x100324d5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10032310(void *this, int a2)
{
int v2; // ecx
int v3; // ecx
int v4; // ebx
int v5; // ecx
int v6; // eax
int v7; // eax
unsigned int v8; // ecx
int v9; // eax
int v10; // edx
int v11; // eax
int v12; // eax
unsigned int v13; // edx
int result; // eax
int v15; // eax
int v16; // [esp-4h] [ebp-420h]
_WORD v17[512]; // [esp+0h] [ebp-41Ch]
int v18; // [esp+400h] [ebp-1Ch]
int v19; // [esp+404h] [ebp-18h]
void *v20; // [esp+408h] [ebp-14h]

v20 = this; /*0x1003231a*/
v2 = *(_DWORD *)(a2 + 440); /*0x10032338*/
v19 = *(_DWORD *)(a2 + 20); /*0x1003233e*/
v3 = v19 + v2; /*0x10032345*/
if ( v3 > 7 ) /*0x1003234f*/
v3 = 7; /*0x10032351*/
if ( v3 <= 0 ) /*0x10032355*/
v3 = 0; /*0x10032357*/
v4 = v3 | (8 * (*(_DWORD *)(a2 + 444) >> 6)); /*0x1003236a*/
v5 = (*(_DWORD *)(a2 + 444) >> 9) | (2 * v3); /*0x10032371*/
v18 = v5; /*0x10032373*/
*(_DWORD *)(a2 + 48) = v5; /*0x1003237a*/
*(_DWORD *)(a2 + 140) = v5; /*0x1003237d*/
qmemcpy(v17, unk_100F44C0, sizeof(v17)); /*0x1003238d*/
if ( *(_BYTE *)(a2 + 25) != 0 ) /*0x1003239c*/
{
v9 = *(unsigned __int8 *)(a2 + 43) + v19; /*0x100323ed*/
if ( v9 > 7 ) /*0x100323fe*/
v9 = 7; /*0x10032400*/
if ( v9 <= 0 ) /*0x10032404*/
v9 = 0; /*0x10032406*/
v10 = v9 | (8 * (*(_DWORD *)(a2 + 44) >> 6)); /*0x10032411*/
*(_DWORD *)(a2 + 48) = (unsigned __int8)((*(_DWORD *)(a2 + 44) >> 9) | (2 * v9)); /*0x1003241d*/
if ( *(_BYTE *)(a2 + 34) != 0 ) /*0x10032426*/
{
v12 = (unsigned __int16)v17[128 * ((*(_BYTE *)(a2 + 34) - 1) & 3) + (v10 & 0x7F)]; /*0x10032447*/
v13 = v12 * *(_DWORD *)(a2 + 68); /*0x1003244e*/
*(_DWORD *)(a2 + 72) = v12; /*0x10032451*/
*(_DWORD *)(a2 + 76) = v13 >> 15; /*0x10032457*/
}
else
{
v11 = *(_DWORD *)(a2 + 68); /*0x10032428*/
*(_DWORD *)(a2 + 72) = 0x8000; /*0x1003242b*/
*(_DWORD *)(a2 + 76) = v11; /*0x10032432*/
}
}
else if ( *(_BYTE *)(a2 + 34) != 0 ) /*0x100323a4*/
{
v7 = (unsigned __int16)v17[128 * ((*(_BYTE *)(a2 + 34) - 1) & 3) + (v4 & 0x7F)]; /*0x100323cd*/
v8 = v7 * *(_DWORD *)(a2 + 68); /*0x100323d1*/
*(_DWORD *)(a2 + 72) = v7; /*0x100323d4*/
*(_DWORD *)(a2 + 76) = v8 >> 15; /*0x100323da*/
}
else
{
v6 = *(_DWORD *)(a2 + 68); /*0x100323a6*/
*(_DWORD *)(a2 + 72) = 0x8000; /*0x100323a9*/
*(_DWORD *)(a2 + 76) = v6; /*0x100323b0*/
}
sub_100324D8(a1: a2 + 116, a2: v4, a3: *(_DWORD *)(a2 + 20)); /*0x10032469*/
result = *(unsigned __int8 *)(a2 + 428); /*0x1003246e*/
if ( result == 4 ) /*0x10032478*/
{
v15 = v18; /*0x10032487*/
v16 = *(_DWORD *)(a2 + 20); /*0x1003248e*/
*(_DWORD *)(a2 + 232) = v18; /*0x10032492*/
*(_DWORD *)(a2 + 324) = v15; /*0x10032498*/
sub_100324D8(a1: a2 + 208, a2: v4, a3: v16); /*0x100324ac*/
return sub_100324D8(a1: a2 + 300, a2: v4, a3: *(_DWORD *)(a2 + 20)); /*0x100324c3*/
}
return result; /*0x1003247a*/
}
