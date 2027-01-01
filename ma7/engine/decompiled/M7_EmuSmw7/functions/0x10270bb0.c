// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10270BB0
// address: 0x10270bb0
// end: 0x10270cae
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10270BB0@<eax>(_BYTE *a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // eax
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
unsigned __int8 v8; // cl
int v9; // eax

if ( (unsigned __int8)byte_107973D8 >= (unsigned __int8)byte_1079673D ) /*0x10270bbb*/
return 0; /*0x10270bbf*/
v3 = (char *)&unk_10796748 + 32 * (unsigned __int8)byte_107973D8++; /*0x10270bc7*/
if ( v3 == nullptr || *(_DWORD *)v3 != 5 ) /*0x10270bdf*/
return 0; /*0x10270caa*/
if ( a2 < 5 ) /*0x10270bea*/
return -3; /*0x10270bf2*/
v4 = *((_DWORD *)v3 + 2); /*0x10270bf3*/
if ( v4 != 0 ) /*0x10270bf9*/
{
v5 = v4 - dword_107973E8; /*0x10270c04*/
dword_107973EC += dword_107973E8 - v4; /*0x10270c08*/
dword_107973E8 = *((_DWORD *)v3 + 2); /*0x10270c11*/
if ( dword_107973F0 > v5 ) /*0x10270c1d*/
{
dword_107973F0 -= v5; /*0x10270c21*/
goto LABEL_12; /*0x10270c26*/
}
}
else
{
v5 = dword_107973EC; /*0x10270c28*/
dword_107973EC = 0; /*0x10270c2e*/
}
dword_107973F0 = 0; /*0x10270c38*/
LABEL_12:
v6 = sub_1026F950(a1: v5); /*0x10270c42*/
v7 = sub_10133610(a1: v6, a2: a1); /*0x10270c4b*/
a1[v7] = -64; /*0x10270c50*/
v8 = v3[5]; /*0x10270c54*/
v9 = v7 + 1; /*0x10270c57*/
if ( v8 >= 0x80u ) /*0x10270c5c*/
{
if ( v8 <= 0xE3u ) /*0x10270c8a*/
{
if ( v8 < 0x80u ) /*0x10270c9d*/
v8 = 0x80; /*0x10270c9f*/
a1[v9] = v8; /*0x10270ca4*/
return v9 + 1; /*0x10270ca7*/
}
else
{
a1[v9] = -29; /*0x10270c91*/
return v9 + 1; /*0x10270c94*/
}
}
else
{
if ( v8 <= 0x63u ) /*0x10270c64*/
a1[v9] = v8; /*0x10270c7c*/
else
a1[v9] = 99; /*0x10270c6b*/
return v9 + 1; /*0x10270c6e*/
}
}
