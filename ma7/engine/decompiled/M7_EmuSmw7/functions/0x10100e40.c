// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10100E40
// address: 0x10100e40
// end: 0x10100ed2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10100E40@<eax>(int a1@<eax>, int a2@<ebx>)
{
unsigned int *v2; // esi
int v3; // edi
int v4; // ecx
int result; // eax
unsigned int v6; // ecx

v2 = (unsigned int *)(a1 + 76); /*0x10100e49*/
if ( *(_DWORD *)(a1 + 80) >= *(_DWORD *)(a1 + 76) ) /*0x10100e4f*/
return 0x7FFFFFFF; /*0x10100eca*/
while ( 1 ) /*0x10100e57*/
{
sub_101009D0(a1: v2, a2: v2[1]); /*0x10100e57*/
if ( v2[651] != 0 && v2[2] < v2[648] ) /*0x10100e72*/
break; /*0x10100e72*/
LABEL_7:
v6 = v2[1] + 1; /*0x10100eb1*/
v2[1] = v6; /*0x10100eb5*/
v2[647] = 1; /*0x10100eb8*/
if ( v6 >= *v2 ) /*0x10100ec8*/
return 0x7FFFFFFF; /*0x10100ec8*/
}
while ( 1 ) /*0x10100e74*/
{
v3 = v2[2]; /*0x10100e74*/
v2[2] = v3 + 1; /*0x10100e7a*/
sub_1023E610(a1: v2); /*0x10100e81*/
if ( v2[v3 + 916] != 0 ) /*0x10100e8f*/
{
sub_10026FB0(a1: v2, a2: v3); /*0x10100e92*/
result = sub_10100BF0(a1: (int)v2, a2: v4, a3: a2); /*0x10100e9a*/
if ( result >= 0 ) /*0x10100ea4*/
return result; /*0x10100ecf*/
}
if ( v2[2] >= v2[648] ) /*0x10100eaf*/
goto LABEL_7; /*0x10100eaf*/
}
}
