// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101346D0
// address: 0x101346d0
// end: 0x1013478c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101346D0@<eax>(_BYTE *a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // ecx
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
int v8; // eax

if ( (unsigned __int8)byte_1077EB58 >= (unsigned __int8)byte_1077DEBD ) /*0x101346db*/
return 0; /*0x101346df*/
v3 = (char *)&unk_1077DEC8 + 32 * (unsigned __int8)byte_1077EB58++; /*0x101346e7*/
if ( v3 == nullptr || *(_DWORD *)v3 != 3 ) /*0x10134701*/
return 0; /*0x10134788*/
if ( a2 < 6 ) /*0x1013470c*/
return -3; /*0x10134714*/
v4 = *((_DWORD *)v3 + 2); /*0x10134715*/
if ( v4 == 0 ) /*0x1013471b*/
{
v5 = dword_1077EB6C; /*0x10134748*/
dword_1077EB6C = 0; /*0x1013474e*/
goto LABEL_11; /*0x1013474e*/
}
v5 = v4 - dword_1077EB68; /*0x10134724*/
dword_1077EB6C += dword_1077EB68 - v4; /*0x10134728*/
dword_1077EB68 = *((_DWORD *)v3 + 2); /*0x10134731*/
if ( dword_1077EB70 <= v5 ) /*0x1013473d*/
{
LABEL_11:
dword_1077EB70 = 0; /*0x10134754*/
goto LABEL_12; /*0x10134754*/
}
dword_1077EB70 -= v5; /*0x10134741*/
LABEL_12:
v6 = sub_101335B0(a1: v5); /*0x1013475a*/
v7 = sub_10133610(a1: v6, a2: a1); /*0x10134763*/
a1[v7] = -80; /*0x10134768*/
a1[++v7] = 22; /*0x1013476d*/
v8 = v7 + 1; /*0x10134776*/
if ( (unsigned __int8)v3[5] > 9u ) /*0x1013477a*/
v3[5] = 9; /*0x1013477c*/
a1[v8] = v3[5]; /*0x10134782*/
return v8 + 1; /*0x101346df*/
}
