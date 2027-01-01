// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C1950
// address: 0x101c1950
// end: 0x101c1a22
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101C1950(int a1, int a2, int a3, unsigned int a4, int a5, int a6, int a7)
{
unsigned int v7; // edi
int v8; // edx
int v9; // ecx
int v10; // eax
char *v11; // ecx
int v12; // esi

if ( a4 > 0xBB80 || a4 < 0xFA0 ) /*0x101c1967*/
return -24; /*0x101c1a1b*/
v7 = *(unsigned __int8 *)(a1 + 1); /*0x101c197b*/
v8 = (unsigned __int8)*(_DWORD *)a1; /*0x101c197f*/
v9 = (unsigned __int8)byte_105CA0E8[4 * v7 + v8]; /*0x101c198d*/
v10 = 552 * v9; /*0x101c198f*/
v11 = (char *)dword_10A4C4E4 + 140 * v9; /*0x101c199b*/
v12 = *(_DWORD *)(v10 + dword_10A4C4E0 + 36); /*0x101c19a3*/
if ( v12 != 0 && (*(_BYTE *)(v12 + 44) < 4u || (a3 & 0x40) == 0) ) /*0x101c19b7*/
{
if ( v7 <= 1 ) /*0x101c19bc*/
return sub_101FDA10(a1: v8, a2, a3, a4, a5: a6, a6: a7); /*0x101c1a13*/
if ( v7 == 2 ) /*0x101c19c1*/
{
*(_DWORD *)(v12 + 8) = a3; /*0x101c19cd*/
return sub_101FE290( /*0x101c19f5*/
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
return -1; /*0x101c19f4*/
}
