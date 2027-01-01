// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013C3D0
// address: 0x1013c3d0
// end: 0x1013c50a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1013C3D0(unsigned __int8 *a1, unsigned int a2, _DWORD *a3)
{
unsigned __int8 *v3; // ecx
unsigned int v4; // esi
int v5; // eax
int v6; // eax
unsigned int v7; // eax
int result; // eax

v3 = a1; /*0x1013c3d0*/
v4 = a2; /*0x1013c3d8*/
dword_109DA89C = (int)&dword_109DA880; /*0x1013c3e2*/
dword_109DA880 = 0; /*0x1013c3ec*/
dword_109DA884 = 0; /*0x1013c3f2*/
dword_109DA888 = 0; /*0x1013c3f8*/
dword_109DA88C = 0; /*0x1013c3fe*/
dword_109DA890 = 0; /*0x1013c404*/
dword_109DA894 = 0; /*0x1013c40a*/
byte_109DA898 = 0; /*0x1013c410*/
if ( a2 >= 0x80 ) /*0x1013c416*/
{
BYTE2(v5) = 0; /*0x1013c41d*/
BYTE1(v5) = a1[a2 - 127]; /*0x1013c41f*/
LOBYTE(v5) = a1[a2 - 126]; /*0x1013c426*/
if ( ((a1[a2 - 128] << 16) | v5 & 0xFFFFFF) == 0x544147 ) /*0x1013c436*/
v4 = a2 - 128; /*0x1013c438*/
}
BYTE2(v6) = 0; /*0x1013c441*/
BYTE1(v6) = a1[1]; /*0x1013c443*/
LOBYTE(v6) = a1[2]; /*0x1013c449*/
if ( ((*a1 << 16) | v6 & 0xFFFFFF) == 0x494433 ) /*0x1013c458*/
{
v7 = (a1[9] & 0x7F | ((a1[8] & 0x7F | ((a1[7] & 0x7F | ((a1[6] & 0x7F) << 7)) << 7)) << 7)) + 10; /*0x1013c489*/
if ( v7 > v4 ) /*0x1013c48e*/
return -3; /*0x1013c497*/
v3 = &a1[v7]; /*0x1013c498*/
v4 -= v7; /*0x1013c49a*/
}
else
{
v7 = 0; /*0x1013c49e*/
}
dword_109DA880 = v7; /*0x1013c4a0*/
result = sub_1013C070(a1: v4, a2: v3); /*0x1013c4a7*/
if ( result == 0 ) /*0x1013c4ae*/
{
if ( (unsigned int)dword_109DA88C > 0x7A120 ) /*0x1013c4ba*/
{
return -4; /*0x1013c502*/
}
else
{
a3[2] = dword_109DA880; /*0x1013c4c6*/
a3[3] = dword_109DA884; /*0x1013c4cf*/
a3[4] = dword_109DA888; /*0x1013c4d8*/
a3[5] = dword_109DA888; /*0x1013c4e1*/
a3[6] = dword_109DA88C; /*0x1013c4ea*/
a3[7] = dword_109DA890; /*0x1013c4f3*/
a3[8] = dword_109DA894; /*0x1013c4fd*/
}
}
return result; /*0x1013c490*/
}
