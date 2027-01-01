// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005D770
// address: 0x1005d770
// end: 0x1005d826
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1005D770@<eax>(int a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // ecx
unsigned int v5; // esi
int v6; // eax
int v7; // eax

if ( (unsigned __int8)byte_1076CEEC >= (unsigned __int8)byte_1076C3DC ) /*0x1005d77b*/
return 0; /*0x1005d77f*/
v3 = (char *)&unk_1076C3E4 + 28 * (unsigned __int8)byte_1076CEEC++; /*0x1005d787*/
if ( v3 == nullptr || *(_DWORD *)v3 != 3 ) /*0x1005d7a1*/
return 0; /*0x1005d822*/
if ( a2 < 6 ) /*0x1005d7a8*/
return -3; /*0x1005d7b0*/
v4 = *((_DWORD *)v3 + 2); /*0x1005d7b1*/
if ( v4 == 0 ) /*0x1005d7b7*/
{
v5 = dword_1076CEFC; /*0x1005d7e4*/
dword_1076CEFC = 0; /*0x1005d7ea*/
goto LABEL_11; /*0x1005d7ea*/
}
v5 = v4 - dword_1076CEF8; /*0x1005d7c0*/
dword_1076CEFC += dword_1076CEF8 - v4; /*0x1005d7c4*/
dword_1076CEF8 = *((_DWORD *)v3 + 2); /*0x1005d7cd*/
if ( dword_1076CF00 <= v5 ) /*0x1005d7d9*/
{
LABEL_11:
dword_1076CF00 = 0; /*0x1005d7f0*/
goto LABEL_12; /*0x1005d7f0*/
}
dword_1076CF00 -= v5; /*0x1005d7dd*/
LABEL_12:
sub_1005C810(a1: v5); /*0x1005d7f6*/
v6 = sub_102026D0(); /*0x1005d7fd*/
*(_BYTE *)(v6 + a1) = -80; /*0x1005d802*/
*(_BYTE *)(++v6 + a1) = 22; /*0x1005d807*/
v7 = v6 + 1; /*0x1005d810*/
if ( (unsigned __int8)v3[5] > 9u ) /*0x1005d814*/
v3[5] = 9; /*0x1005d816*/
*(_BYTE *)(v7 + a1) = v3[5]; /*0x1005d81c*/
return v7 + 1; /*0x1005d77f*/
}
