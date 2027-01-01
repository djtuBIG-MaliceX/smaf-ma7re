// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F8560
// address: 0x101f8560
// end: 0x101f85c7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F8560@<eax>(int a1@<eax>, int a2@<ecx>)
{
int result; // eax
int v3; // [esp+0h] [ebp-4h] BYREF

v3 = a2; /*0x101f8560*/
if ( a1 != 0 ) /*0x101f8563*/
{
result = sub_101CD700(a1: 0x2FBu, a2: 0x2FBu); /*0x101f856f*/
if ( result >= 0 ) /*0x101f8579*/
return sub_101CD700(a1: 0x2FEu, a2: 0x2FEu); /*0x101f8585*/
}
else
{
LOWORD(v3) = -129; /*0x101f859b*/
result = sub_101CD4C0(a1: 763, a2: (int)&v3, a3: 2u); /*0x101f85a5*/
if ( result >= 0 ) /*0x101f85af*/
return sub_101CD4C0(a1: 766, a2: (int)&v3, a3: 2u); /*0x101f85bd*/
}
return result; /*0x101f858e*/
}
