// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020C1D0
// address: 0x1020c1d0
// end: 0x1020c2ce
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1020C1D0@<eax>(_BYTE *a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // eax
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
unsigned __int8 v8; // cl
int v9; // eax

if ( (unsigned __int8)byte_1078F108 >= (unsigned __int8)byte_1078E46D ) /*0x1020c1db*/
return 0; /*0x1020c1df*/
v3 = (char *)&unk_1078E478 + 32 * (unsigned __int8)byte_1078F108++; /*0x1020c1e7*/
if ( v3 == nullptr || *(_DWORD *)v3 != 5 ) /*0x1020c1ff*/
return 0; /*0x1020c2ca*/
if ( a2 < 5 ) /*0x1020c20a*/
return -3; /*0x1020c212*/
v4 = *((_DWORD *)v3 + 2); /*0x1020c213*/
if ( v4 != 0 ) /*0x1020c219*/
{
v5 = v4 - dword_1078F118; /*0x1020c224*/
dword_1078F11C += dword_1078F118 - v4; /*0x1020c228*/
dword_1078F118 = *((_DWORD *)v3 + 2); /*0x1020c231*/
if ( dword_1078F120 > v5 ) /*0x1020c23d*/
{
dword_1078F120 -= v5; /*0x1020c241*/
goto LABEL_12; /*0x1020c246*/
}
}
else
{
v5 = dword_1078F11C; /*0x1020c248*/
dword_1078F11C = 0; /*0x1020c24e*/
}
dword_1078F120 = 0; /*0x1020c258*/
LABEL_12:
v6 = sub_1020AF70(a1: v5); /*0x1020c262*/
v7 = sub_10133610(a1: v6, a2: a1); /*0x1020c26b*/
a1[v7] = -64; /*0x1020c270*/
v8 = v3[5]; /*0x1020c274*/
v9 = v7 + 1; /*0x1020c277*/
if ( v8 >= 0x80u ) /*0x1020c27c*/
{
if ( v8 <= 0xE3u ) /*0x1020c2aa*/
{
if ( v8 < 0x80u ) /*0x1020c2bd*/
v8 = 0x80; /*0x1020c2bf*/
a1[v9] = v8; /*0x1020c2c4*/
return v9 + 1; /*0x1020c2c7*/
}
else
{
a1[v9] = -29; /*0x1020c2b1*/
return v9 + 1; /*0x1020c2b4*/
}
}
else
{
if ( v8 <= 0x63u ) /*0x1020c284*/
a1[v9] = v8; /*0x1020c29c*/
else
a1[v9] = 99; /*0x1020c28b*/
return v9 + 1; /*0x1020c28e*/
}
}
