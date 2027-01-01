// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005DDA0
// address: 0x1005dda0
// end: 0x1005ddf6
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1005DDA0()
{
char *v1; // esi
unsigned int v2; // eax

if ( (unsigned __int8)byte_1076C3DC >= 0x64u ) /*0x1005dda7*/
return -1; /*0x1005dda9*/
v1 = (char *)&unk_1076C3E4 + 28 * (unsigned __int8)byte_1076C3DC; /*0x1005ddb6*/
*(_DWORD *)v1 = 3; /*0x1005ddbc*/
*((_DWORD *)v1 + 6) = dword_1076C3D0; /*0x1005ddc9*/
v2 = sub_1005DBD0(a1: 1u); /*0x1005ddcc*/
if ( v2 > 9 ) /*0x1005ddd6*/
return -1; /*0x1005ddf1*/
v1[5] = v2; /*0x1005dddd*/
++byte_1076C3DC; /*0x1005dde0*/
*((_DWORD *)v1 + 2) = 0; /*0x1005dde6*/
return 0; /*0x1005ddae*/
}
