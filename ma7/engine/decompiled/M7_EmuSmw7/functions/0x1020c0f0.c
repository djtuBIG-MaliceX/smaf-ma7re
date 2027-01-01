// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020C0F0
// address: 0x1020c0f0
// end: 0x1020c1c5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1020C0F0@<eax>(_BYTE *a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // eax
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
unsigned int v8; // ecx
int v9; // eax

if ( (unsigned __int8)byte_1078F108 >= (unsigned __int8)byte_1078E46D ) /*0x1020c0fb*/
return 0; /*0x1020c0ff*/
v3 = (char *)&unk_1078E478 + 32 * (unsigned __int8)byte_1078F108++; /*0x1020c107*/
if ( v3 == nullptr || *(_DWORD *)v3 != 4 ) /*0x1020c121*/
return 0; /*0x1020c1c1*/
if ( a2 < 6 ) /*0x1020c12c*/
return -3; /*0x1020c134*/
v4 = *((_DWORD *)v3 + 2); /*0x1020c135*/
if ( v4 == 0 ) /*0x1020c13b*/
{
v5 = dword_1078F11C; /*0x1020c16a*/
dword_1078F11C = 0; /*0x1020c170*/
goto LABEL_11; /*0x1020c170*/
}
v5 = v4 - dword_1078F118; /*0x1020c146*/
dword_1078F11C += dword_1078F118 - v4; /*0x1020c14a*/
dword_1078F118 = *((_DWORD *)v3 + 2); /*0x1020c153*/
if ( dword_1078F120 <= v5 ) /*0x1020c15f*/
{
LABEL_11:
dword_1078F120 = 0; /*0x1020c176*/
goto LABEL_12; /*0x1020c176*/
}
dword_1078F120 -= v5; /*0x1020c163*/
LABEL_12:
v6 = sub_1020AF70(a1: v5); /*0x1020c17c*/
v7 = sub_10133610(a1: v6, a2: a1); /*0x1020c185*/
a1[v7] = -80; /*0x1020c18a*/
a1[++v7] = 20; /*0x1020c18f*/
v8 = (unsigned __int8)v3[5]; /*0x1020c193*/
v9 = v7 + 1; /*0x1020c197*/
if ( v8 <= 5 ) /*0x1020c19c*/
{
if ( v3[5] == 0 ) /*0x1020c1a8*/
LOBYTE(v8) = 1; /*0x1020c1aa*/
}
else
{
LOBYTE(v8) = 5; /*0x1020c19e*/
}
a1[v9] = byte_10674AB0[2 * (unsigned __int8)(v8 - 1)]; /*0x1020c1bb*/
return v9 + 1; /*0x1020c0ff*/
}
