// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CD200
// address: 0x100cd200
// end: 0x100cd2bc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100CD200@<eax>(int a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // ecx
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
int v8; // eax

if ( (unsigned __int8)byte_10776880 >= (unsigned __int8)byte_10775BE5 ) /*0x100cd20b*/
return 0; /*0x100cd20f*/
v3 = (char *)&unk_10775BF0 + 32 * (unsigned __int8)byte_10776880++; /*0x100cd217*/
if ( v3 == nullptr || *(_DWORD *)v3 != 3 ) /*0x100cd231*/
return 0; /*0x100cd2b8*/
if ( a2 < 6 ) /*0x100cd23c*/
return -3; /*0x100cd244*/
v4 = *((_DWORD *)v3 + 2); /*0x100cd245*/
if ( v4 == 0 ) /*0x100cd24b*/
{
v5 = dword_10776894; /*0x100cd278*/
dword_10776894 = 0; /*0x100cd27e*/
goto LABEL_11; /*0x100cd27e*/
}
v5 = v4 - dword_10776890; /*0x100cd254*/
dword_10776894 += dword_10776890 - v4; /*0x100cd258*/
dword_10776890 = *((_DWORD *)v3 + 2); /*0x100cd261*/
if ( dword_10776898 <= v5 ) /*0x100cd26d*/
{
LABEL_11:
dword_10776898 = 0; /*0x100cd284*/
goto LABEL_12; /*0x100cd284*/
}
dword_10776898 -= v5; /*0x100cd271*/
LABEL_12:
v6 = sub_100CC140(a1: v5); /*0x100cd28a*/
v7 = sub_10133610(a1: v6); /*0x100cd293*/
*(_BYTE *)(v7 + a1) = -80; /*0x100cd298*/
*(_BYTE *)(++v7 + a1) = 22; /*0x100cd29d*/
v8 = v7 + 1; /*0x100cd2a6*/
if ( (unsigned __int8)v3[5] > 9u ) /*0x100cd2aa*/
v3[5] = 9; /*0x100cd2ac*/
*(_BYTE *)(v8 + a1) = v3[5]; /*0x100cd2b2*/
return v8 + 1; /*0x100cd20f*/
}
