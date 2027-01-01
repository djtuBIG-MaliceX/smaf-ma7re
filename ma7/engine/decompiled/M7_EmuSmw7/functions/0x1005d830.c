// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005D830
// address: 0x1005d830
// end: 0x1005d908
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1005D830@<eax>(int a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // eax
unsigned int v5; // esi
int v6; // eax
int v7; // ecx
int v8; // eax
bool v9; // zf

if ( (unsigned __int8)byte_1076CEEC >= (unsigned __int8)byte_1076C3DC ) /*0x1005d83b*/
return 0; /*0x1005d83f*/
v3 = (char *)&unk_1076C3E4 + 28 * (unsigned __int8)byte_1076CEEC++; /*0x1005d847*/
if ( v3 != nullptr && *(_DWORD *)v3 == 4 ) /*0x1005d861*/
{
if ( a2 < 6 ) /*0x1005d86c*/
return -3; /*0x1005d874*/
v4 = *((_DWORD *)v3 + 2); /*0x1005d875*/
if ( v4 != 0 ) /*0x1005d87b*/
{
v5 = v4 - dword_1076CEF8; /*0x1005d886*/
dword_1076CEFC += dword_1076CEF8 - v4; /*0x1005d88a*/
dword_1076CEF8 = *((_DWORD *)v3 + 2); /*0x1005d893*/
if ( dword_1076CF00 > v5 ) /*0x1005d89f*/
{
dword_1076CF00 -= v5; /*0x1005d8a3*/
goto LABEL_12; /*0x1005d8a8*/
}
}
else
{
v5 = dword_1076CEFC; /*0x1005d8aa*/
dword_1076CEFC = 0; /*0x1005d8b0*/
}
dword_1076CF00 = 0; /*0x1005d8b6*/
LABEL_12:
sub_1005C810(a1: v5); /*0x1005d8bc*/
v6 = sub_102026D0(); /*0x1005d8c3*/
*(_BYTE *)(v6 + a1) = -80; /*0x1005d8c8*/
*(_BYTE *)(++v6 + a1) = 20; /*0x1005d8cd*/
v7 = (unsigned __int8)v3[5]; /*0x1005d8d1*/
v8 = v6 + 1; /*0x1005d8d5*/
if ( v3[5] != 0 ) /*0x1005d8da*/
{
if ( (unsigned __int8)v3[5] <= 5u ) /*0x1005d8df*/
goto LABEL_17; /*0x1005d8df*/
}
else
{
v9 = v7 == 5; /*0x1005d8e3*/
LOBYTE(v7) = 1; /*0x1005d8e6*/
if ( (unsigned __int8)v3[5] < 5u || v9 ) /*0x1005d8eb*/
{
LABEL_17:
*(_BYTE *)(v8 + a1) = byte_1033A560[2 * (unsigned __int8)(v7 - 1)]; /*0x1005d8f2*/
return v8 + 1; /*0x1005d903*/
}
}
LOBYTE(v7) = 5; /*0x1005d8ed*/
goto LABEL_17; /*0x1005d8ed*/
}
return 0; /*0x1005d83f*/
}
