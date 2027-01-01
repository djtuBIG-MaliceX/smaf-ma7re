// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10120C10
// address: 0x10120c10
// end: 0x10120c77
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10120C10@<eax>(int a1@<eax>, int a2@<ecx>)
{
int result; // eax
int v3; // [esp+0h] [ebp-4h] BYREF

v3 = a2; /*0x10120c10*/
if ( a1 != 0 ) /*0x10120c13*/
{
result = sub_100FEDD0(a1: 0x2FBu, a2: 0x2FBu); /*0x10120c1f*/
if ( result >= 0 ) /*0x10120c29*/
return sub_100FEDD0(a1: 0x2FEu, a2: 0x2FEu); /*0x10120c35*/
}
else
{
LOWORD(v3) = -129; /*0x10120c4b*/
result = sub_100FEB90(a1: 763, a2: (int)&v3, a3: 2u); /*0x10120c55*/
if ( result >= 0 ) /*0x10120c5f*/
return sub_100FEB90(a1: 766, a2: (int)&v3, a3: 2u); /*0x10120c6d*/
}
return result; /*0x10120c3e*/
}
