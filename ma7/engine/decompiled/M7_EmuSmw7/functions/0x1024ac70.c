// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024AC70
// address: 0x1024ac70
// end: 0x1024ad1e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1024AC70@<eax>(int a1@<edi>, int a2)
{
char v2; // al
unsigned __int8 v3; // cl
unsigned int v4; // edx
int v5; // ecx
unsigned int *v6; // esi
int result; // eax
char v8; // [esp+0h] [ebp-4h]

v2 = *(_BYTE *)(a1 + 12); /*0x1024ac71*/
v8 = v2; /*0x1024ac76*/
if ( v2 == 5 ) /*0x1024ac79*/
{
v3 = 6; /*0x1024ac7b*/
v4 = 20; /*0x1024ac7d*/
}
else
{
v3 = 7; /*0x1024ac84*/
v4 = 36; /*0x1024ac86*/
}
v5 = 9 * v3; /*0x1024ac8e*/
v6 = (unsigned int *)(a1 + 8 * v5 + 48); /*0x1024ac92*/
if ( *v6 == 0 ) /*0x1024ac99*/
return -22; /*0x1024aca2*/
if ( *(_DWORD *)(a1 + 8 * v5 + 52) <= v4 ) /*0x1024aca6*/
return -20; /*0x1024acaf*/
result = sub_10249AC0(a1: v2, a2: v6); /*0x1024acb0*/
if ( result == 0 ) /*0x1024acb7*/
{
*(_DWORD *)(a1 + 3052) = v6[6]; /*0x1024acbc*/
*(_DWORD *)(a1 + 992) = v6[7]; /*0x1024acc5*/
*(_DWORD *)(a1 + 996) = v6[7]; /*0x1024acd3*/
*(_DWORD *)(a1 + 1000) = 0; /*0x1024acd9*/
*(_BYTE *)(a1 + 28) = 0; /*0x1024ace3*/
if ( a2 == 2 ) /*0x1024ace7*/
{
v6[12] = v6[17] - v6[16]; /*0x1024acef*/
}
else
{
result = sub_1024A3D0(a1, a2: v8); /*0x1024acfb*/
if ( result != 0 ) /*0x1024ad05*/
return result; /*0x1024ad05*/
}
*(_DWORD *)(a1 + 16) = v6[12]; /*0x1024ad0a*/
*(_DWORD *)(a1 + 20) = v6[16]; /*0x1024ad10*/
*(_DWORD *)(a1 + 24) = v6[13]; /*0x1024ad16*/
return 0; /*0x1024ad19*/
}
return result; /*0x1024aca2*/
}
