// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020C030
// address: 0x1020c030
// end: 0x1020c0ec
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1020C030@<eax>(_BYTE *a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // ecx
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
int v8; // eax

if ( (unsigned __int8)byte_1078F108 >= (unsigned __int8)byte_1078E46D ) /*0x1020c03b*/
return 0; /*0x1020c03f*/
v3 = (char *)&unk_1078E478 + 32 * (unsigned __int8)byte_1078F108++; /*0x1020c047*/
if ( v3 == nullptr || *(_DWORD *)v3 != 3 ) /*0x1020c061*/
return 0; /*0x1020c0e8*/
if ( a2 < 6 ) /*0x1020c06c*/
return -3; /*0x1020c074*/
v4 = *((_DWORD *)v3 + 2); /*0x1020c075*/
if ( v4 == 0 ) /*0x1020c07b*/
{
v5 = dword_1078F11C; /*0x1020c0a8*/
dword_1078F11C = 0; /*0x1020c0ae*/
goto LABEL_11; /*0x1020c0ae*/
}
v5 = v4 - dword_1078F118; /*0x1020c084*/
dword_1078F11C += dword_1078F118 - v4; /*0x1020c088*/
dword_1078F118 = *((_DWORD *)v3 + 2); /*0x1020c091*/
if ( dword_1078F120 <= v5 ) /*0x1020c09d*/
{
LABEL_11:
dword_1078F120 = 0; /*0x1020c0b4*/
goto LABEL_12; /*0x1020c0b4*/
}
dword_1078F120 -= v5; /*0x1020c0a1*/
LABEL_12:
v6 = sub_1020AF70(a1: v5); /*0x1020c0ba*/
v7 = sub_10133610(a1: v6, a2: a1); /*0x1020c0c3*/
a1[v7] = -80; /*0x1020c0c8*/
a1[++v7] = 22; /*0x1020c0cd*/
v8 = v7 + 1; /*0x1020c0d6*/
if ( (unsigned __int8)v3[5] > 9u ) /*0x1020c0da*/
v3[5] = 9; /*0x1020c0dc*/
a1[v8] = v3[5]; /*0x1020c0e2*/
return v8 + 1; /*0x1020c03f*/
}
