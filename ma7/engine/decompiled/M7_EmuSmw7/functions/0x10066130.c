// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10066130
// address: 0x10066130
// end: 0x100661ec
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10066130@<eax>(int a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // ecx
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
int v8; // eax

if ( (unsigned __int8)byte_1076E5A8 >= (unsigned __int8)byte_1076D90D ) /*0x1006613b*/
return 0; /*0x1006613f*/
v3 = (char *)&unk_1076D918 + 32 * (unsigned __int8)byte_1076E5A8++; /*0x10066147*/
if ( v3 == nullptr || *(_DWORD *)v3 != 3 ) /*0x10066161*/
return 0; /*0x100661e8*/
if ( a2 < 6 ) /*0x1006616c*/
return -3; /*0x10066174*/
v4 = *((_DWORD *)v3 + 2); /*0x10066175*/
if ( v4 == 0 ) /*0x1006617b*/
{
v5 = dword_1076E5BC; /*0x100661a8*/
dword_1076E5BC = 0; /*0x100661ae*/
goto LABEL_11; /*0x100661ae*/
}
v5 = v4 - dword_1076E5B8; /*0x10066184*/
dword_1076E5BC += dword_1076E5B8 - v4; /*0x10066188*/
dword_1076E5B8 = *((_DWORD *)v3 + 2); /*0x10066191*/
if ( dword_1076E5C0 <= v5 ) /*0x1006619d*/
{
LABEL_11:
dword_1076E5C0 = 0; /*0x100661b4*/
goto LABEL_12; /*0x100661b4*/
}
dword_1076E5C0 -= v5; /*0x100661a1*/
LABEL_12:
v6 = sub_10065090(a1: v5); /*0x100661ba*/
v7 = sub_10133610(a1: v6); /*0x100661c3*/
*(_BYTE *)(v7 + a1) = -80; /*0x100661c8*/
*(_BYTE *)(++v7 + a1) = 22; /*0x100661cd*/
v8 = v7 + 1; /*0x100661d6*/
if ( (unsigned __int8)v3[5] > 9u ) /*0x100661da*/
v3[5] = 9; /*0x100661dc*/
*(_BYTE *)(v8 + a1) = v3[5]; /*0x100661e2*/
return v8 + 1; /*0x1006613f*/
}
