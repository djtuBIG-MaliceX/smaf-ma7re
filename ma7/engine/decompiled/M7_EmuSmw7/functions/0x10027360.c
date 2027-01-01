// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10027360
// address: 0x10027360
// end: 0x100273f2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10027360@<eax>(int a1@<eax>, int a2@<ebx>)
{
unsigned int *v2; // esi
int v3; // edi
int v4; // ecx
int result; // eax
unsigned int v6; // ecx

v2 = (unsigned int *)(a1 + 76); /*0x10027369*/
if ( *(_DWORD *)(a1 + 80) >= *(_DWORD *)(a1 + 76) ) /*0x1002736f*/
return 0x7FFFFFFF; /*0x100273ea*/
while ( 1 ) /*0x10027377*/
{
sub_10026E60(a1: v2, a2: v2[1]); /*0x10027377*/
if ( v2[651] != 0 && v2[2] < v2[648] ) /*0x10027392*/
break; /*0x10027392*/
LABEL_7:
v6 = v2[1] + 1; /*0x100273d1*/
v2[1] = v6; /*0x100273d5*/
v2[647] = 1; /*0x100273d8*/
if ( v6 >= *v2 ) /*0x100273e8*/
return 0x7FFFFFFF; /*0x100273e8*/
}
while ( 1 ) /*0x10027394*/
{
v3 = v2[2]; /*0x10027394*/
v2[2] = v3 + 1; /*0x1002739a*/
sub_1023E610(a1: v2); /*0x100273a1*/
if ( v2[v3 + 916] != 0 ) /*0x100273af*/
{
sub_10026FB0(a1: v2, a2: v3); /*0x100273b2*/
result = sub_10027110(a1: v2, a2: v4, a3: a2); /*0x100273ba*/
if ( result >= 0 ) /*0x100273c4*/
return result; /*0x100273ef*/
}
if ( v2[2] >= v2[648] ) /*0x100273cf*/
goto LABEL_7; /*0x100273cf*/
}
}
