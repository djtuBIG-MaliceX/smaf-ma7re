// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012BC80
// address: 0x1012bc80
// end: 0x1012bd36
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1012BC80@<eax>(int a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // ecx
unsigned int v5; // esi
int v6; // eax
int v7; // eax

if ( (unsigned __int8)byte_1077D49C >= (unsigned __int8)byte_1077C98C ) /*0x1012bc8b*/
return 0; /*0x1012bc8f*/
v3 = (char *)&unk_1077C994 + 28 * (unsigned __int8)byte_1077D49C++; /*0x1012bc97*/
if ( v3 == nullptr || *(_DWORD *)v3 != 3 ) /*0x1012bcb1*/
return 0; /*0x1012bd32*/
if ( a2 < 6 ) /*0x1012bcb8*/
return -3; /*0x1012bcc0*/
v4 = *((_DWORD *)v3 + 2); /*0x1012bcc1*/
if ( v4 == 0 ) /*0x1012bcc7*/
{
v5 = dword_1077D4AC; /*0x1012bcf4*/
dword_1077D4AC = 0; /*0x1012bcfa*/
goto LABEL_11; /*0x1012bcfa*/
}
v5 = v4 - dword_1077D4A8; /*0x1012bcd0*/
dword_1077D4AC += dword_1077D4A8 - v4; /*0x1012bcd4*/
dword_1077D4A8 = *((_DWORD *)v3 + 2); /*0x1012bcdd*/
if ( dword_1077D4B0 <= v5 ) /*0x1012bce9*/
{
LABEL_11:
dword_1077D4B0 = 0; /*0x1012bd00*/
goto LABEL_12; /*0x1012bd00*/
}
dword_1077D4B0 -= v5; /*0x1012bced*/
LABEL_12:
sub_1012AD00(a1: v5); /*0x1012bd06*/
v6 = sub_102026D0(); /*0x1012bd0d*/
*(_BYTE *)(v6 + a1) = -80; /*0x1012bd12*/
*(_BYTE *)(++v6 + a1) = 22; /*0x1012bd17*/
v7 = v6 + 1; /*0x1012bd20*/
if ( (unsigned __int8)v3[5] > 9u ) /*0x1012bd24*/
v3[5] = 9; /*0x1012bd26*/
*(_BYTE *)(v7 + a1) = v3[5]; /*0x1012bd2c*/
return v7 + 1; /*0x1012bc8f*/
}
