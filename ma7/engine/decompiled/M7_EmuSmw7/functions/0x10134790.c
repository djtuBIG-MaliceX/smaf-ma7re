// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10134790
// address: 0x10134790
// end: 0x10134865
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10134790@<eax>(_BYTE *a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // eax
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
unsigned int v8; // ecx
int v9; // eax

if ( (unsigned __int8)byte_1077EB58 >= (unsigned __int8)byte_1077DEBD ) /*0x1013479b*/
return 0; /*0x1013479f*/
v3 = (char *)&unk_1077DEC8 + 32 * (unsigned __int8)byte_1077EB58++; /*0x101347a7*/
if ( v3 == nullptr || *(_DWORD *)v3 != 4 ) /*0x101347c1*/
return 0; /*0x10134861*/
if ( a2 < 6 ) /*0x101347cc*/
return -3; /*0x101347d4*/
v4 = *((_DWORD *)v3 + 2); /*0x101347d5*/
if ( v4 == 0 ) /*0x101347db*/
{
v5 = dword_1077EB6C; /*0x1013480a*/
dword_1077EB6C = 0; /*0x10134810*/
goto LABEL_11; /*0x10134810*/
}
v5 = v4 - dword_1077EB68; /*0x101347e6*/
dword_1077EB6C += dword_1077EB68 - v4; /*0x101347ea*/
dword_1077EB68 = *((_DWORD *)v3 + 2); /*0x101347f3*/
if ( dword_1077EB70 <= v5 ) /*0x101347ff*/
{
LABEL_11:
dword_1077EB70 = 0; /*0x10134816*/
goto LABEL_12; /*0x10134816*/
}
dword_1077EB70 -= v5; /*0x10134803*/
LABEL_12:
v6 = sub_101335B0(a1: v5); /*0x1013481c*/
v7 = sub_10133610(a1: v6, a2: a1); /*0x10134825*/
a1[v7] = -80; /*0x1013482a*/
a1[++v7] = 20; /*0x1013482f*/
v8 = (unsigned __int8)v3[5]; /*0x10134833*/
v9 = v7 + 1; /*0x10134837*/
if ( v8 <= 5 ) /*0x1013483c*/
{
if ( v3[5] == 0 ) /*0x10134848*/
LOBYTE(v8) = 1; /*0x1013484a*/
}
else
{
LOBYTE(v8) = 5; /*0x1013483e*/
}
a1[v9] = byte_104D9EB0[2 * (unsigned __int8)(v8 - 1)]; /*0x1013485b*/
return v9 + 1; /*0x1013479f*/
}
