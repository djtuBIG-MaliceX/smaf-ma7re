// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C4810
// address: 0x100c4810
// end: 0x100c48c6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100C4810@<eax>(int a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // ecx
unsigned int v5; // esi
int v6; // eax
int v7; // eax

if ( (unsigned __int8)byte_107751C4 >= (unsigned __int8)byte_107746B4 ) /*0x100c481b*/
return 0; /*0x100c481f*/
v3 = (char *)&unk_107746BC + 28 * (unsigned __int8)byte_107751C4++; /*0x100c4827*/
if ( v3 == nullptr || *(_DWORD *)v3 != 3 ) /*0x100c4841*/
return 0; /*0x100c48c2*/
if ( a2 < 6 ) /*0x100c4848*/
return -3; /*0x100c4850*/
v4 = *((_DWORD *)v3 + 2); /*0x100c4851*/
if ( v4 == 0 ) /*0x100c4857*/
{
v5 = dword_107751D4; /*0x100c4884*/
dword_107751D4 = 0; /*0x100c488a*/
goto LABEL_11; /*0x100c488a*/
}
v5 = v4 - dword_107751D0; /*0x100c4860*/
dword_107751D4 += dword_107751D0 - v4; /*0x100c4864*/
dword_107751D0 = *((_DWORD *)v3 + 2); /*0x100c486d*/
if ( dword_107751D8 <= v5 ) /*0x100c4879*/
{
LABEL_11:
dword_107751D8 = 0; /*0x100c4890*/
goto LABEL_12; /*0x100c4890*/
}
dword_107751D8 -= v5; /*0x100c487d*/
LABEL_12:
sub_100C3890(a1: v5); /*0x100c4896*/
v6 = sub_102026D0(); /*0x100c489d*/
*(_BYTE *)(v6 + a1) = -80; /*0x100c48a2*/
*(_BYTE *)(++v6 + a1) = 22; /*0x100c48a7*/
v7 = v6 + 1; /*0x100c48b0*/
if ( (unsigned __int8)v3[5] > 9u ) /*0x100c48b4*/
v3[5] = 9; /*0x100c48b6*/
*(_BYTE *)(v7 + a1) = v3[5]; /*0x100c48bc*/
return v7 + 1; /*0x100c481f*/
}
