// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10203640
// address: 0x10203640
// end: 0x102036f6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10203640@<eax>(_BYTE *a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // ecx
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
int v8; // eax

if ( (unsigned __int8)byte_1078DA4C >= (unsigned __int8)byte_1078CF3C ) /*0x1020364b*/
return 0; /*0x1020364f*/
v3 = (char *)&unk_1078CF44 + 28 * (unsigned __int8)byte_1078DA4C++; /*0x10203657*/
if ( v3 == nullptr || *(_DWORD *)v3 != 3 ) /*0x10203671*/
return 0; /*0x102036f2*/
if ( a2 < 6 ) /*0x10203678*/
return -3; /*0x10203680*/
v4 = *((_DWORD *)v3 + 2); /*0x10203681*/
if ( v4 == 0 ) /*0x10203687*/
{
v5 = dword_1078DA5C; /*0x102036b4*/
dword_1078DA5C = 0; /*0x102036ba*/
goto LABEL_11; /*0x102036ba*/
}
v5 = v4 - dword_1078DA58; /*0x10203690*/
dword_1078DA5C += dword_1078DA58 - v4; /*0x10203694*/
dword_1078DA58 = *((_DWORD *)v3 + 2); /*0x1020369d*/
if ( dword_1078DA60 <= v5 ) /*0x102036a9*/
{
LABEL_11:
dword_1078DA60 = 0; /*0x102036c0*/
goto LABEL_12; /*0x102036c0*/
}
dword_1078DA60 -= v5; /*0x102036ad*/
LABEL_12:
v6 = sub_10202670(a1: v5); /*0x102036c6*/
v7 = sub_102026D0(a1: v6, a2: a1); /*0x102036cd*/
a1[v7] = -80; /*0x102036d2*/
a1[++v7] = 22; /*0x102036d7*/
v8 = v7 + 1; /*0x102036e0*/
if ( (unsigned __int8)v3[5] > 9u ) /*0x102036e4*/
v3[5] = 9; /*0x102036e6*/
a1[v8] = v3[5]; /*0x102036ec*/
return v8 + 1; /*0x1020364f*/
}
