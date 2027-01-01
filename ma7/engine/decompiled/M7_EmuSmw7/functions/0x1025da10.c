// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025DA10
// address: 0x1025da10
// end: 0x1025da77
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1025DA10@<eax>(int a1@<eax>, int a2@<ecx>)
{
int result; // eax
int v3; // [esp+0h] [ebp-4h] BYREF

v3 = a2; /*0x1025da10*/
if ( a1 != 0 ) /*0x1025da13*/
{
result = sub_1023C730(a1: 0x2FBu, a2: 0x2FBu); /*0x1025da1f*/
if ( result >= 0 ) /*0x1025da29*/
return sub_1023C730(a1: 0x2FEu, a2: 0x2FEu); /*0x1025da35*/
}
else
{
LOWORD(v3) = -129; /*0x1025da4b*/
result = sub_1023C4F0(a1: 763, a2: (int)&v3, a3: 2u); /*0x1025da55*/
if ( result >= 0 ) /*0x1025da5f*/
return sub_1023C4F0(a1: 766, a2: (int)&v3, a3: 2u); /*0x1025da6d*/
}
return result; /*0x1025da3e*/
}
