// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10019290
// address: 0x10019290
// end: 0x10019329
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10019290(int a1)
{
int v1; // eax
int v2; // ebx
int v4; // esi
int v5; // eax
int v6; // esi
unsigned int i; // edi

v1 = *(unsigned __int8 *)(a1 + 1); /*0x10019297*/
v2 = (unsigned __int8)*(_DWORD *)a1; /*0x1001929b*/
if ( *(_BYTE *)(a1 + 1) != 0 && v1 != 1 ) /*0x100192a8*/
return -2; /*0x100192aa*/
v4 = 552 * (unsigned __int8)byte_10295B20[4 * v1 + v2]; /*0x100192ba*/
v5 = *(_DWORD *)(v4 + dword_107CBBA0 + 8); /*0x100192c7*/
v6 = dword_107CBBA0 + v4; /*0x100192cb*/
if ( (unsigned int)(v5 + 32) >= 0x400 ) /*0x100192d5*/
return -3; /*0x100192d9*/
for ( i = 0; i < 0x20; ++i ) /*0x100192e0*/
{
sub_1004E180(a1: v2, a2: 15, a3: i, a4: *(_WORD *)(v6 + 8) | 0x8000); /*0x100192f0*/
sub_1004E210(a1: v2, a2: *(_DWORD *)(v6 + 8), a3: (unsigned __int16)word_10297218[i], a4: word_10297258[i], a5: 0); /*0x1001930e*/
++*(_DWORD *)(v6 + 8); /*0x1001931e*/
}
return 0; /*0x100192af*/
}
