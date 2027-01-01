// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1015A6A0
// address: 0x1015a6a0
// end: 0x1015a772
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1015A6A0(int a1, int a2, int a3, unsigned int a4, int a5, int a6, int a7)
{
unsigned int v7; // edi
int v8; // edx
int v9; // ecx
int v10; // eax
char *v11; // ecx
int v12; // esi

if ( a4 > 0xBB80 || a4 < 0xFA0 ) /*0x1015a6b7*/
return -24; /*0x1015a76b*/
v7 = *(unsigned __int8 *)(a1 + 1); /*0x1015a6cb*/
v8 = (unsigned __int8)*(_DWORD *)a1; /*0x1015a6cf*/
v9 = (unsigned __int8)byte_104FD520[4 * v7 + v8]; /*0x1015a6dd*/
v10 = 552 * v9; /*0x1015a6df*/
v11 = (char *)dword_109F20EC + 140 * v9; /*0x1015a6eb*/
v12 = *(_DWORD *)(v10 + dword_109F20E8 + 36); /*0x1015a6f3*/
if ( v12 != 0 && (*(_BYTE *)(v12 + 44) < 4u || (a3 & 0x40) == 0) ) /*0x1015a707*/
{
if ( v7 <= 1 ) /*0x1015a70c*/
return sub_1018D3C0(a1: v8, a2, a3, a4, a5: a6, a6: a7); /*0x1015a763*/
if ( v7 == 2 ) /*0x1015a711*/
{
*(_DWORD *)(v12 + 8) = a3; /*0x1015a71d*/
return sub_1018DB10( /*0x1015a745*/
a1: v8,
a2: *(unsigned __int8 *)(v12 + 24),
a3: a4,
a4: a3 & 0xFFFFFF7F,
a5: 100,
a6: 64,
a7: a5,
a8: *((_DWORD *)v11 + 16),
a9: a6,
a10: a7);
}
}
return -1; /*0x1015a744*/
}
