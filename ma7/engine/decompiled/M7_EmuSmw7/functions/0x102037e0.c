// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102037E0
// address: 0x102037e0
// end: 0x102038e2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102037E0@<eax>(_BYTE *a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // eax
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
unsigned __int8 v8; // cl
int v9; // eax
bool v10; // cc

if ( (unsigned __int8)byte_1078DA4C >= (unsigned __int8)byte_1078CF3C ) /*0x102037eb*/
return 0; /*0x102037ef*/
v3 = (char *)&unk_1078CF44 + 28 * (unsigned __int8)byte_1078DA4C++; /*0x102037f7*/
if ( v3 != nullptr && *(_DWORD *)v3 == 5 ) /*0x1020380f*/
{
if ( a2 < 5 ) /*0x1020381a*/
return -3; /*0x10203822*/
v4 = *((_DWORD *)v3 + 2); /*0x10203823*/
if ( v4 != 0 ) /*0x10203829*/
{
v5 = v4 - dword_1078DA58; /*0x10203834*/
dword_1078DA5C += dword_1078DA58 - v4; /*0x10203838*/
dword_1078DA58 = *((_DWORD *)v3 + 2); /*0x10203841*/
if ( dword_1078DA60 > v5 ) /*0x1020384d*/
{
dword_1078DA60 -= v5; /*0x10203851*/
goto LABEL_12; /*0x10203856*/
}
}
else
{
v5 = dword_1078DA5C; /*0x10203858*/
dword_1078DA5C = 0; /*0x1020385e*/
}
dword_1078DA60 = 0; /*0x10203868*/
LABEL_12:
v6 = sub_10202670(a1: v5); /*0x10203872*/
v7 = sub_102026D0(a1: v6, a2: a1); /*0x10203879*/
a1[v7] = -64; /*0x1020387e*/
v8 = v3[5]; /*0x10203882*/
v9 = v7 + 1; /*0x10203885*/
if ( v8 < 0x80u ) /*0x1020388d*/
{
if ( v8 > 0x63u ) /*0x10203896*/
{
a1[v9] = 99; /*0x1020389d*/
return v9 + 1; /*0x102038a2*/
}
goto LABEL_20; /*0x10203896*/
}
if ( v8 < 0x80u ) /*0x102038b6*/
{
v10 = v8 <= 0xE3u; /*0x102038c6*/
v8 = 0x80; /*0x102038cc*/
if ( v10 ) /*0x102038d1*/
{
LABEL_20:
a1[v9] = v8; /*0x102038d8*/
return v9 + 1; /*0x102038dd*/
}
}
else if ( v8 <= 0xE3u ) /*0x102038be*/
{
a1[v9] = v8; /*0x102038c0*/
return v9 + 1; /*0x102038c5*/
}
v8 = 0xE3u; /*0x102038d3*/
goto LABEL_20; /*0x102038d3*/
}
return 0; /*0x102037ef*/
}
