// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102026D0
// address: 0x102026d0
// end: 0x1020271f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102026D0@<eax>(unsigned int a1@<eax>, _BYTE *a2@<esi>)
{
int v2; // ecx
int v3; // edx

v2 = 0; /*0x102026d0*/
v3 = 0; /*0x102026d2*/
if ( a1 > 0x1FFFFF ) /*0x102026d9*/
{
a1 = 0x1FFFFF; /*0x102026db*/
LABEL_4:
*a2 = (a1 >> 14) | 0x80; /*0x102026e9*/
v2 = 1; /*0x102026f3*/
a1 &= 0x3FFFu; /*0x102026f8*/
v3 = 1; /*0x102026fd*/
goto LABEL_5; /*0x102026fd*/
}
if ( a1 > 0x3FFF ) /*0x102026e7*/
goto LABEL_4; /*0x102026e7*/
LABEL_5:
if ( a1 > 0x7F || v3 == 1 ) /*0x10202707*/
{
a2[v2++] = (a1 >> 7) | 0x80; /*0x10202711*/
LOBYTE(a1) = a1 & 0x7F; /*0x10202715*/
}
a2[v2] = a1; /*0x10202718*/
return v2 + 1; /*0x1020271e*/
}
