// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023E970
// address: 0x1023e970
// end: 0x1023ea02
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1023E970@<eax>(int a1@<eax>, int a2@<ebx>)
{
unsigned int *v2; // esi
int v3; // edi
int v4; // ecx
int result; // eax
unsigned int v6; // ecx

v2 = (unsigned int *)(a1 + 76); /*0x1023e979*/
if ( *(_DWORD *)(a1 + 80) >= *(_DWORD *)(a1 + 76) ) /*0x1023e97f*/
return 0x7FFFFFFF; /*0x1023e9fa*/
while ( 1 ) /*0x1023e987*/
{
sub_1023E4C0(a1: v2, a2: v2[1]); /*0x1023e987*/
if ( v2[651] != 0 && v2[2] < v2[648] ) /*0x1023e9a2*/
break; /*0x1023e9a2*/
LABEL_7:
v6 = v2[1] + 1; /*0x1023e9e1*/
v2[1] = v6; /*0x1023e9e5*/
v2[647] = 1; /*0x1023e9e8*/
if ( v6 >= *v2 ) /*0x1023e9f8*/
return 0x7FFFFFFF; /*0x1023e9f8*/
}
while ( 1 ) /*0x1023e9a4*/
{
v3 = v2[2]; /*0x1023e9a4*/
v2[2] = v3 + 1; /*0x1023e9aa*/
sub_1023E610(result: (_BYTE *)v3, a2: v2); /*0x1023e9b1*/
if ( v2[v3 + 916] != 0 ) /*0x1023e9bf*/
{
sub_10026FB0(a1: v2, a2: v3); /*0x1023e9c2*/
result = sub_1023E720(a1: (int)v2, a2: v4, a3: a2); /*0x1023e9ca*/
if ( result >= 0 ) /*0x1023e9d4*/
return result; /*0x1023e9ff*/
}
if ( v2[2] >= v2[648] ) /*0x1023e9df*/
goto LABEL_7; /*0x1023e9df*/
}
}
