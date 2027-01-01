// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100662D0
// address: 0x100662d0
// end: 0x100663ce
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100662D0@<eax>(int a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // eax
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
unsigned __int8 v8; // cl
int v9; // eax

if ( (unsigned __int8)byte_1076E5A8 >= (unsigned __int8)byte_1076D90D ) /*0x100662db*/
return 0; /*0x100662df*/
v3 = (char *)&unk_1076D918 + 32 * (unsigned __int8)byte_1076E5A8++; /*0x100662e7*/
if ( v3 == nullptr || *(_DWORD *)v3 != 5 ) /*0x100662ff*/
return 0; /*0x100663ca*/
if ( a2 < 5 ) /*0x1006630a*/
return -3; /*0x10066312*/
v4 = *((_DWORD *)v3 + 2); /*0x10066313*/
if ( v4 != 0 ) /*0x10066319*/
{
v5 = v4 - dword_1076E5B8; /*0x10066324*/
dword_1076E5BC += dword_1076E5B8 - v4; /*0x10066328*/
dword_1076E5B8 = *((_DWORD *)v3 + 2); /*0x10066331*/
if ( dword_1076E5C0 > v5 ) /*0x1006633d*/
{
dword_1076E5C0 -= v5; /*0x10066341*/
goto LABEL_12; /*0x10066346*/
}
}
else
{
v5 = dword_1076E5BC; /*0x10066348*/
dword_1076E5BC = 0; /*0x1006634e*/
}
dword_1076E5C0 = 0; /*0x10066358*/
LABEL_12:
v6 = sub_10065090(a1: v5); /*0x10066362*/
v7 = sub_10133610(a1: v6); /*0x1006636b*/
*(_BYTE *)(v7 + a1) = -64; /*0x10066370*/
v8 = v3[5]; /*0x10066374*/
v9 = v7 + 1; /*0x10066377*/
if ( v8 >= 0x80u ) /*0x1006637c*/
{
if ( v8 <= 0xE3u ) /*0x100663aa*/
{
if ( v8 < 0x80u ) /*0x100663bd*/
v8 = 0x80; /*0x100663bf*/
*(_BYTE *)(v9 + a1) = v8; /*0x100663c4*/
return v9 + 1; /*0x100663c7*/
}
else
{
*(_BYTE *)(v9 + a1) = -29; /*0x100663b1*/
return v9 + 1; /*0x100663b4*/
}
}
else
{
if ( v8 <= 0x63u ) /*0x10066384*/
*(_BYTE *)(v9 + a1) = v8; /*0x1006639c*/
else
*(_BYTE *)(v9 + a1) = 99; /*0x1006638b*/
return v9 + 1; /*0x1006638e*/
}
}
