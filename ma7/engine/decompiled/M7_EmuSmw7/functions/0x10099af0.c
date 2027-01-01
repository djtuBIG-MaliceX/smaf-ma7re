// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10099AF0
// address: 0x10099af0
// end: 0x10099b82
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10099AF0@<eax>(int a1@<eax>, int a2@<ebx>)
{
unsigned int *v2; // esi
int v3; // edi
int v4; // ecx
int result; // eax
unsigned int v6; // ecx

v2 = (unsigned int *)(a1 + 76); /*0x10099af9*/
if ( *(_DWORD *)(a1 + 80) >= *(_DWORD *)(a1 + 76) ) /*0x10099aff*/
return 0x7FFFFFFF; /*0x10099b7a*/
while ( 1 ) /*0x10099b07*/
{
sub_100996C0(a1: v2, a2: v2[1]); /*0x10099b07*/
if ( v2[651] != 0 && v2[2] < v2[648] ) /*0x10099b22*/
break; /*0x10099b22*/
LABEL_7:
v6 = v2[1] + 1; /*0x10099b61*/
v2[1] = v6; /*0x10099b65*/
v2[647] = 1; /*0x10099b68*/
if ( v6 >= *v2 ) /*0x10099b78*/
return 0x7FFFFFFF; /*0x10099b78*/
}
while ( 1 ) /*0x10099b24*/
{
v3 = v2[2]; /*0x10099b24*/
v2[2] = v3 + 1; /*0x10099b2a*/
sub_1023E610(a1: v2); /*0x10099b31*/
if ( v2[v3 + 916] != 0 ) /*0x10099b3f*/
{
sub_10026FB0(a1: v2, a2: v3); /*0x10099b42*/
result = sub_100998A0(a1: (int)v2, a2: v4, a3: a2); /*0x10099b4a*/
if ( result >= 0 ) /*0x10099b54*/
return result; /*0x10099b7f*/
}
if ( v2[2] >= v2[648] ) /*0x10099b5f*/
goto LABEL_7; /*0x10099b5f*/
}
}
