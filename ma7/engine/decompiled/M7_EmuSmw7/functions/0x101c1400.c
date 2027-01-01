// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C1400
// address: 0x101c1400
// end: 0x101c1499
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101C1400(int a1)
{
int v1; // eax
int v2; // ebx
int v4; // esi
int v5; // eax
int v6; // esi
unsigned int i; // edi

v1 = *(unsigned __int8 *)(a1 + 1); /*0x101c1407*/
v2 = (unsigned __int8)*(_DWORD *)a1; /*0x101c140b*/
if ( *(_BYTE *)(a1 + 1) != 0 && v1 != 1 ) /*0x101c1418*/
return -2; /*0x101c141a*/
v4 = 552 * (unsigned __int8)byte_105CA0E8[4 * v1 + v2]; /*0x101c142a*/
v5 = *(_DWORD *)(v4 + dword_10A4C4E0 + 8); /*0x101c1437*/
v6 = dword_10A4C4E0 + v4; /*0x101c143b*/
if ( (unsigned int)(v5 + 32) >= 0x400 ) /*0x101c1445*/
return -3; /*0x101c1449*/
for ( i = 0; i < 0x20; ++i ) /*0x101c1450*/
{
sub_101F49A0(a1: v2, a2: 15, a3: i, a4: *(_WORD *)(v6 + 8) | 0x8000); /*0x101c1460*/
sub_101F4A30(a1: v2, a2: *(_DWORD *)(v6 + 8), a3: (unsigned __int16)word_105CB7E0[i], a4: word_105CB820[i], a5: 0); /*0x101c147e*/
++*(_DWORD *)(v6 + 8); /*0x101c148e*/
}
return 0; /*0x101c141f*/
}
