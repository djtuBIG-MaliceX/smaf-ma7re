// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CF760
// address: 0x101cf760
// end: 0x101cf7f2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101CF760@<eax>(int a1@<eax>, int a2@<ebx>)
{
unsigned int *v2; // esi
int v3; // edi
int v4; // ecx
int result; // eax
unsigned int v6; // ecx

v2 = (unsigned int *)(a1 + 76); /*0x101cf769*/
if ( *(_DWORD *)(a1 + 80) >= *(_DWORD *)(a1 + 76) ) /*0x101cf76f*/
return 0x7FFFFFFF; /*0x101cf7ea*/
while ( 1 ) /*0x101cf777*/
{
sub_101CF3C0(a1: v2, a2: v2[1]); /*0x101cf777*/
if ( v2[651] != 0 && v2[2] < v2[648] ) /*0x101cf792*/
break; /*0x101cf792*/
LABEL_7:
v6 = v2[1] + 1; /*0x101cf7d1*/
v2[1] = v6; /*0x101cf7d5*/
v2[647] = 1; /*0x101cf7d8*/
if ( v6 >= *v2 ) /*0x101cf7e8*/
return 0x7FFFFFFF; /*0x101cf7e8*/
}
while ( 1 ) /*0x101cf794*/
{
v3 = v2[2]; /*0x101cf794*/
v2[2] = v3 + 1; /*0x101cf79a*/
sub_1023E610(a1: v2); /*0x101cf7a1*/
if ( v2[v3 + 916] != 0 ) /*0x101cf7af*/
{
sub_10026FB0(a1: v2, a2: v3); /*0x101cf7b2*/
result = sub_101CF510(a1: (int)v2, a2: v4, a3: a2); /*0x101cf7ba*/
if ( result >= 0 ) /*0x101cf7c4*/
return result; /*0x101cf7ef*/
}
if ( v2[2] >= v2[648] ) /*0x101cf7cf*/
goto LABEL_7; /*0x101cf7cf*/
}
}
