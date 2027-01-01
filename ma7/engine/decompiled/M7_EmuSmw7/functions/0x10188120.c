// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10188120
// address: 0x10188120
// end: 0x10188187
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10188120@<eax>(int a1@<eax>, int a2@<ecx>)
{
int result; // eax
int v3; // [esp+0h] [ebp-4h] BYREF

v3 = a2; /*0x10188120*/
if ( a1 != 0 ) /*0x10188123*/
{
result = sub_10165EA0(a1: 0x2FBu, a2: 0x2FBu); /*0x1018812f*/
if ( result >= 0 ) /*0x10188139*/
return sub_10165EA0(a1: 0x2FEu, a2: 0x2FEu); /*0x10188145*/
}
else
{
LOWORD(v3) = -129; /*0x1018815b*/
result = sub_10165C60(a1: 763, a2: (int)&v3, a3: 2u); /*0x10188165*/
if ( result >= 0 ) /*0x1018816f*/
return sub_10165C60(a1: 766, a2: (int)&v3, a3: 2u); /*0x1018817d*/
}
return result; /*0x1018814e*/
}
