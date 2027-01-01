// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10270AD0
// address: 0x10270ad0
// end: 0x10270ba5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10270AD0@<eax>(_BYTE *a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // eax
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
unsigned int v8; // ecx
int v9; // eax

if ( (unsigned __int8)byte_107973D8 >= (unsigned __int8)byte_1079673D ) /*0x10270adb*/
return 0; /*0x10270adf*/
v3 = (char *)&unk_10796748 + 32 * (unsigned __int8)byte_107973D8++; /*0x10270ae7*/
if ( v3 == nullptr || *(_DWORD *)v3 != 4 ) /*0x10270b01*/
return 0; /*0x10270ba1*/
if ( a2 < 6 ) /*0x10270b0c*/
return -3; /*0x10270b14*/
v4 = *((_DWORD *)v3 + 2); /*0x10270b15*/
if ( v4 == 0 ) /*0x10270b1b*/
{
v5 = dword_107973EC; /*0x10270b4a*/
dword_107973EC = 0; /*0x10270b50*/
goto LABEL_11; /*0x10270b50*/
}
v5 = v4 - dword_107973E8; /*0x10270b26*/
dword_107973EC += dword_107973E8 - v4; /*0x10270b2a*/
dword_107973E8 = *((_DWORD *)v3 + 2); /*0x10270b33*/
if ( dword_107973F0 <= v5 ) /*0x10270b3f*/
{
LABEL_11:
dword_107973F0 = 0; /*0x10270b56*/
goto LABEL_12; /*0x10270b56*/
}
dword_107973F0 -= v5; /*0x10270b43*/
LABEL_12:
v6 = sub_1026F950(a1: v5); /*0x10270b5c*/
v7 = sub_10133610(a1: v6, a2: a1); /*0x10270b65*/
a1[v7] = -80; /*0x10270b6a*/
a1[++v7] = 20; /*0x10270b6f*/
v8 = (unsigned __int8)v3[5]; /*0x10270b73*/
v9 = v7 + 1; /*0x10270b77*/
if ( v8 <= 5 ) /*0x10270b7c*/
{
if ( v3[5] == 0 ) /*0x10270b88*/
LOBYTE(v8) = 1; /*0x10270b8a*/
}
else
{
LOBYTE(v8) = 5; /*0x10270b7e*/
}
a1[v9] = byte_1073D678[2 * (unsigned __int8)(v8 - 1)]; /*0x10270b9b*/
return v9 + 1; /*0x10270adf*/
}
