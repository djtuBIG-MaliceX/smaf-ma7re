// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10270A10
// address: 0x10270a10
// end: 0x10270acc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10270A10@<eax>(_BYTE *a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // ecx
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
int v8; // eax

if ( (unsigned __int8)byte_107973D8 >= (unsigned __int8)byte_1079673D ) /*0x10270a1b*/
return 0; /*0x10270a1f*/
v3 = (char *)&unk_10796748 + 32 * (unsigned __int8)byte_107973D8++; /*0x10270a27*/
if ( v3 == nullptr || *(_DWORD *)v3 != 3 ) /*0x10270a41*/
return 0; /*0x10270ac8*/
if ( a2 < 6 ) /*0x10270a4c*/
return -3; /*0x10270a54*/
v4 = *((_DWORD *)v3 + 2); /*0x10270a55*/
if ( v4 == 0 ) /*0x10270a5b*/
{
v5 = dword_107973EC; /*0x10270a88*/
dword_107973EC = 0; /*0x10270a8e*/
goto LABEL_11; /*0x10270a8e*/
}
v5 = v4 - dword_107973E8; /*0x10270a64*/
dword_107973EC += dword_107973E8 - v4; /*0x10270a68*/
dword_107973E8 = *((_DWORD *)v3 + 2); /*0x10270a71*/
if ( dword_107973F0 <= v5 ) /*0x10270a7d*/
{
LABEL_11:
dword_107973F0 = 0; /*0x10270a94*/
goto LABEL_12; /*0x10270a94*/
}
dword_107973F0 -= v5; /*0x10270a81*/
LABEL_12:
v6 = sub_1026F950(a1: v5); /*0x10270a9a*/
v7 = sub_10133610(a1: v6, a2: a1); /*0x10270aa3*/
a1[v7] = -80; /*0x10270aa8*/
a1[++v7] = 22; /*0x10270aad*/
v8 = v7 + 1; /*0x10270ab6*/
if ( (unsigned __int8)v3[5] > 9u ) /*0x10270aba*/
v3[5] = 9; /*0x10270abc*/
a1[v8] = v3[5]; /*0x10270ac2*/
return v8 + 1; /*0x10270a1f*/
}
