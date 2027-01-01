// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10203700
// address: 0x10203700
// end: 0x102037d8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10203700@<eax>(_BYTE *a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // eax
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
int v8; // ecx
int v9; // eax
bool v10; // zf

if ( (unsigned __int8)byte_1078DA4C >= (unsigned __int8)byte_1078CF3C ) /*0x1020370b*/
return 0; /*0x1020370f*/
v3 = (char *)&unk_1078CF44 + 28 * (unsigned __int8)byte_1078DA4C++; /*0x10203717*/
if ( v3 != nullptr && *(_DWORD *)v3 == 4 ) /*0x10203731*/
{
if ( a2 < 6 ) /*0x1020373c*/
return -3; /*0x10203744*/
v4 = *((_DWORD *)v3 + 2); /*0x10203745*/
if ( v4 != 0 ) /*0x1020374b*/
{
v5 = v4 - dword_1078DA58; /*0x10203756*/
dword_1078DA5C += dword_1078DA58 - v4; /*0x1020375a*/
dword_1078DA58 = *((_DWORD *)v3 + 2); /*0x10203763*/
if ( dword_1078DA60 > v5 ) /*0x1020376f*/
{
dword_1078DA60 -= v5; /*0x10203773*/
goto LABEL_12; /*0x10203778*/
}
}
else
{
v5 = dword_1078DA5C; /*0x1020377a*/
dword_1078DA5C = 0; /*0x10203780*/
}
dword_1078DA60 = 0; /*0x10203786*/
LABEL_12:
v6 = sub_10202670(a1: v5); /*0x1020378c*/
v7 = sub_102026D0(a1: v6, a2: a1); /*0x10203793*/
a1[v7] = -80; /*0x10203798*/
a1[++v7] = 20; /*0x1020379d*/
v8 = (unsigned __int8)v3[5]; /*0x102037a1*/
v9 = v7 + 1; /*0x102037a5*/
if ( v3[5] != 0 ) /*0x102037aa*/
{
if ( (unsigned __int8)v3[5] <= 5u ) /*0x102037af*/
goto LABEL_17; /*0x102037af*/
}
else
{
v10 = v8 == 5; /*0x102037b3*/
LOBYTE(v8) = 1; /*0x102037b6*/
if ( (unsigned __int8)v3[5] < 5u || v10 ) /*0x102037bb*/
{
LABEL_17:
a1[v9] = byte_1066E8F0[2 * (unsigned __int8)(v8 - 1)]; /*0x102037c2*/
return v9 + 1; /*0x102037d3*/
}
}
LOBYTE(v8) = 5; /*0x102037bd*/
goto LABEL_17; /*0x102037bd*/
}
return 0; /*0x1020370f*/
}
