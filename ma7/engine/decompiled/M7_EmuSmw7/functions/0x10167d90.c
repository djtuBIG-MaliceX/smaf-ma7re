// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10167D90
// address: 0x10167d90
// end: 0x10167e22
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10167D90@<eax>(int a1@<eax>, int a2@<ebx>)
{
unsigned int *v2; // esi
int v3; // edi
int v4; // ecx
int result; // eax
unsigned int v6; // ecx

v2 = (unsigned int *)(a1 + 76); /*0x10167d99*/
if ( *(_DWORD *)(a1 + 80) >= *(_DWORD *)(a1 + 76) ) /*0x10167d9f*/
return 0x7FFFFFFF; /*0x10167e1a*/
while ( 1 ) /*0x10167da7*/
{
sub_101679F0(a1: v2, a2: v2[1]); /*0x10167da7*/
if ( v2[651] != 0 && v2[2] < v2[648] ) /*0x10167dc2*/
break; /*0x10167dc2*/
LABEL_7:
v6 = v2[1] + 1; /*0x10167e01*/
v2[1] = v6; /*0x10167e05*/
v2[647] = 1; /*0x10167e08*/
if ( v6 >= *v2 ) /*0x10167e18*/
return 0x7FFFFFFF; /*0x10167e18*/
}
while ( 1 ) /*0x10167dc4*/
{
v3 = v2[2]; /*0x10167dc4*/
v2[2] = v3 + 1; /*0x10167dca*/
sub_1023E610(a1: v2); /*0x10167dd1*/
if ( v2[v3 + 916] != 0 ) /*0x10167ddf*/
{
sub_10026FB0(a1: v2, a2: v3); /*0x10167de2*/
result = sub_10167B40(a1: (int)v2, a2: v4, a3: a2); /*0x10167dea*/
if ( result >= 0 ) /*0x10167df4*/
return result; /*0x10167e1f*/
}
if ( v2[2] >= v2[648] ) /*0x10167dff*/
goto LABEL_7; /*0x10167dff*/
}
}
