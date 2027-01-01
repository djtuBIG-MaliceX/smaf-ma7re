// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012E0C0
// address: 0x1012e0c0
// end: 0x1012e19f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1012E0C0@<eax>(int a1@<ebx>, unsigned int a2)
{
int *v3; // edi
int v4; // eax
unsigned int v5; // esi
int v6; // eax
int v7; // eax
unsigned int v8; // ecx
int v9; // eax

if ( (unsigned __int8)byte_1077DE58 >= (unsigned __int8)byte_1077D4DD ) /*0x1012e0cc*/
return 0; /*0x1012e0d0*/
v3 = &dword_1077D4E8[6 * (unsigned __int8)byte_1077DE58++]; /*0x1012e0d8*/
if ( v3 != nullptr && *v3 == 4 ) /*0x1012e0f4*/
{
if ( a2 < 6 ) /*0x1012e0ff*/
return -3; /*0x1012e107*/
v4 = v3[2]; /*0x1012e108*/
if ( v4 != 0 ) /*0x1012e10e*/
{
v5 = v4 - dword_1077DE68; /*0x1012e119*/
dword_1077DE6C += dword_1077DE68 - v4; /*0x1012e11d*/
dword_1077DE68 = v3[2]; /*0x1012e126*/
if ( dword_1077DE70 > v5 ) /*0x1012e132*/
{
dword_1077DE70 -= v5; /*0x1012e136*/
goto LABEL_12; /*0x1012e13b*/
}
}
else
{
v5 = dword_1077DE6C; /*0x1012e13d*/
dword_1077DE6C = 0; /*0x1012e143*/
}
dword_1077DE70 = 0; /*0x1012e149*/
LABEL_12:
v6 = sub_1012D140(a1: v5); /*0x1012e14f*/
v7 = sub_10133610(a1: v6); /*0x1012e158*/
*(_BYTE *)(v7 + a1) = -80; /*0x1012e15d*/
*(_BYTE *)(++v7 + a1) = 20; /*0x1012e162*/
v8 = *((unsigned __int8 *)v3 + 5); /*0x1012e166*/
v9 = v7 + 1; /*0x1012e16a*/
if ( v8 > 5 ) /*0x1012e16f*/
{
if ( *((_BYTE *)v3 + 5) != 0 ) /*0x1012e17b*/
{
LOBYTE(v8) = 5; /*0x1012e184*/
goto LABEL_18; /*0x1012e184*/
}
}
else if ( *((_BYTE *)v3 + 5) != 0 ) /*0x1012e174*/
{
goto LABEL_18; /*0x1012e174*/
}
LOBYTE(v8) = 1; /*0x1012e17d*/
LABEL_18:
*(_BYTE *)(v9 + a1) = byte_104D78E0[2 * (unsigned __int8)(v8 - 1)]; /*0x1012e189*/
return v9 + 1; /*0x1012e19a*/
}
return 0; /*0x1012e0d0*/
}
