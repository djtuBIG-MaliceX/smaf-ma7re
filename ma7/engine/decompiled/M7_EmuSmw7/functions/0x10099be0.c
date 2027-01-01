// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10099BE0
// address: 0x10099be0
// end: 0x10099c3b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10099BE0@<eax>(_DWORD *a1@<eax>, _DWORD *a2)
{
int v2; // ecx

if ( a1[22] >= a1[25] ) /*0x10099be7*/
return 0x7FFFFFFF; /*0x10099c0c*/
while ( 1 ) /*0x10099bf0*/
{
v2 = a1[22]; /*0x10099bf0*/
a1[22] = v2 + 1; /*0x10099bf6*/
if ( a1[5 * v2 + 28] != 0 ) /*0x10099c02*/
break; /*0x10099c02*/
if ( a1[22] >= a1[25] ) /*0x10099c0a*/
return 0x7FFFFFFF; /*0x10099c0a*/
}
*a2 = a1[5 * v2 + 28]; /*0x10099c1f*/
a1[5 * v2 + 30] = a1[23]++; /*0x10099c2b*/
return a1[5 * v2 + 29]; /*0x10099c11*/
}
