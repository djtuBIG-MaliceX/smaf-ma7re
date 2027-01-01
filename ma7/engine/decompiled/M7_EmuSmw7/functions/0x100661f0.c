// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100661F0
// address: 0x100661f0
// end: 0x100662c5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100661F0@<eax>(int a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // eax
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
unsigned int v8; // ecx
int v9; // eax

if ( (unsigned __int8)byte_1076E5A8 >= (unsigned __int8)byte_1076D90D ) /*0x100661fb*/
return 0; /*0x100661ff*/
v3 = (char *)&unk_1076D918 + 32 * (unsigned __int8)byte_1076E5A8++; /*0x10066207*/
if ( v3 == nullptr || *(_DWORD *)v3 != 4 ) /*0x10066221*/
return 0; /*0x100662c1*/
if ( a2 < 6 ) /*0x1006622c*/
return -3; /*0x10066234*/
v4 = *((_DWORD *)v3 + 2); /*0x10066235*/
if ( v4 == 0 ) /*0x1006623b*/
{
v5 = dword_1076E5BC; /*0x1006626a*/
dword_1076E5BC = 0; /*0x10066270*/
goto LABEL_11; /*0x10066270*/
}
v5 = v4 - dword_1076E5B8; /*0x10066246*/
dword_1076E5BC += dword_1076E5B8 - v4; /*0x1006624a*/
dword_1076E5B8 = *((_DWORD *)v3 + 2); /*0x10066253*/
if ( dword_1076E5C0 <= v5 ) /*0x1006625f*/
{
LABEL_11:
dword_1076E5C0 = 0; /*0x10066276*/
goto LABEL_12; /*0x10066276*/
}
dword_1076E5C0 -= v5; /*0x10066263*/
LABEL_12:
v6 = sub_10065090(a1: v5); /*0x1006627c*/
v7 = sub_10133610(a1: v6); /*0x10066285*/
*(_BYTE *)(v7 + a1) = -80; /*0x1006628a*/
*(_BYTE *)(++v7 + a1) = 20; /*0x1006628f*/
v8 = (unsigned __int8)v3[5]; /*0x10066293*/
v9 = v7 + 1; /*0x10066297*/
if ( v8 <= 5 ) /*0x1006629c*/
{
if ( v3[5] == 0 ) /*0x100662a8*/
LOBYTE(v8) = 1; /*0x100662aa*/
}
else
{
LOBYTE(v8) = 5; /*0x1006629e*/
}
*(_BYTE *)(v9 + a1) = byte_10340720[2 * (unsigned __int8)(v8 - 1)]; /*0x100662bb*/
return v9 + 1; /*0x100661ff*/
}
