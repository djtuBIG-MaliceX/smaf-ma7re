// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012E000
// address: 0x1012e000
// end: 0x1012e0bf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1012E000@<eax>(int a1@<ebx>, unsigned int a2)
{
int *v3; // edi
int v4; // ecx
unsigned int v5; // esi
int v6; // eax
int v7; // eax
int v8; // eax

if ( (unsigned __int8)byte_1077DE58 >= (unsigned __int8)byte_1077D4DD ) /*0x1012e00c*/
return 0; /*0x1012e010*/
v3 = &dword_1077D4E8[6 * (unsigned __int8)byte_1077DE58++]; /*0x1012e018*/
if ( v3 == nullptr || *v3 != 3 ) /*0x1012e034*/
return 0; /*0x1012e0bb*/
if ( a2 < 6 ) /*0x1012e03f*/
return -3; /*0x1012e047*/
v4 = v3[2]; /*0x1012e048*/
if ( v4 == 0 ) /*0x1012e04e*/
{
v5 = dword_1077DE6C; /*0x1012e07b*/
dword_1077DE6C = 0; /*0x1012e081*/
goto LABEL_11; /*0x1012e081*/
}
v5 = v4 - dword_1077DE68; /*0x1012e057*/
dword_1077DE6C += dword_1077DE68 - v4; /*0x1012e05b*/
dword_1077DE68 = v3[2]; /*0x1012e064*/
if ( dword_1077DE70 <= v5 ) /*0x1012e070*/
{
LABEL_11:
dword_1077DE70 = 0; /*0x1012e087*/
goto LABEL_12; /*0x1012e087*/
}
dword_1077DE70 -= v5; /*0x1012e074*/
LABEL_12:
v6 = sub_1012D140(a1: v5); /*0x1012e08d*/
v7 = sub_10133610(a1: v6); /*0x1012e096*/
*(_BYTE *)(v7 + a1) = -80; /*0x1012e09b*/
*(_BYTE *)(++v7 + a1) = 22; /*0x1012e0a0*/
v8 = v7 + 1; /*0x1012e0a9*/
if ( *((_BYTE *)v3 + 5) > 9u ) /*0x1012e0ad*/
*((_BYTE *)v3 + 5) = 9; /*0x1012e0af*/
*(_BYTE *)(v8 + a1) = *((_BYTE *)v3 + 5); /*0x1012e0b5*/
return v8 + 1; /*0x1012e010*/
}
