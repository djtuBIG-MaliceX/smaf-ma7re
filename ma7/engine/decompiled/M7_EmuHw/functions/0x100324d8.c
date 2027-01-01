// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100324D8
// address: 0x100324d8
// end: 0x100325f4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall sub_100324D8(int a1, char a2, int a3)
{
int result; // eax
unsigned int v4; // ecx
int v5; // esi
unsigned int v6; // ecx
int v7; // eax
unsigned int v8; // edx
_WORD v9[518]; // [esp+0h] [ebp-40Ch]

qmemcpy(v9, unk_100F44C0, 1024); /*0x100324fa*/
if ( *(_BYTE *)(a1 + 1) != 0 ) /*0x10032509*/
{
v5 = a3 + *(unsigned __int8 *)(a1 + 19); /*0x10032566*/
v6 = *(_DWORD *)(a1 + 20); /*0x1003256d*/
if ( v5 > 7 ) /*0x1003257d*/
v5 = 7; /*0x1003257f*/
v7 = *(unsigned __int8 *)(a1 + 10); /*0x10032581*/
if ( v5 <= 0 ) /*0x10032587*/
v5 = 0; /*0x10032589*/
*(_DWORD *)(a1 + 24) = (unsigned __int8)((v6 >> 9) | (2 * v5)); /*0x100325a5*/
if ( v7 != 0 ) /*0x100325aa*/
{
result = (unsigned __int16)v9[128 * (((_BYTE)v7 - 1) & 3) + ((v5 | (8 * (v6 >> 6))) & 0x7F)]; /*0x100325d5*/
v8 = result * *(_DWORD *)(a1 + 44); /*0x100325dc*/
*(_DWORD *)(a1 + 48) = result; /*0x100325df*/
*(_DWORD *)(a1 + 52) = v8 >> 15; /*0x100325e5*/
}
else
{
result = *(_DWORD *)(a1 + 44); /*0x100325ac*/
*(_DWORD *)(a1 + 48) = 0x8000; /*0x100325af*/
*(_DWORD *)(a1 + 52) = result; /*0x100325b6*/
}
}
else if ( *(_BYTE *)(a1 + 10) != 0 ) /*0x10032511*/
{
result = (unsigned __int16)v9[128 * ((*(_BYTE *)(a1 + 10) - 1) & 3) + (a2 & 0x7F)]; /*0x10032546*/
v4 = result * *(_DWORD *)(a1 + 44); /*0x1003254a*/
*(_DWORD *)(a1 + 48) = result; /*0x1003254d*/
*(_DWORD *)(a1 + 52) = v4 >> 15; /*0x10032553*/
}
else
{
result = *(_DWORD *)(a1 + 44); /*0x10032513*/
*(_DWORD *)(a1 + 48) = 0x8000; /*0x10032516*/
*(_DWORD *)(a1 + 52) = result; /*0x1003251d*/
}
return result; /*0x10032520*/
}
