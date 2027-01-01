// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101721F0
// address: 0x101721f0
// end: 0x10172234
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101721F0@<eax>(_BYTE *a1@<eax>, unsigned int a2@<edx>)
{
unsigned __int16 v2; // cx
int v3; // ecx

if ( a2 < 8 ) /*0x101721f4*/
return 0; /*0x10172229*/
while ( 1 ) /*0x101721fc*/
{
HIBYTE(v2) = a1[4]; /*0x101721fc*/
LOBYTE(v2) = a1[5]; /*0x101721ff*/
v3 = (unsigned __int8)a1[7] | (((unsigned __int8)a1[6] | (v2 << 8)) << 8); /*0x1017220e*/
if ( a2 < v3 + 8 ) /*0x10172215*/
break; /*0x10172215*/
a2 += -8 - v3; /*0x1017221e*/
a1 += v3 + 8; /*0x10172223*/
if ( a2 < 8 ) /*0x10172227*/
return 0; /*0x10172227*/
}
return -19; /*0x1017222b*/
}
