// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B9860
// address: 0x100b9860
// end: 0x100b98c7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B9860@<eax>(int a1@<eax>, int a2@<ecx>)
{
int result; // eax
int v3; // [esp+0h] [ebp-4h] BYREF

v3 = a2; /*0x100b9860*/
if ( a1 != 0 ) /*0x100b9863*/
{
result = sub_10097B30(a1: 0x2FBu, a2: 0x2FBu); /*0x100b986f*/
if ( result >= 0 ) /*0x100b9879*/
return sub_10097B30(a1: 0x2FEu, a2: 0x2FEu); /*0x100b9885*/
}
else
{
LOWORD(v3) = -129; /*0x100b989b*/
result = sub_100978F0(a1: 0x2FBu, a2: (int)&v3, a3: 2u); /*0x100b98a5*/
if ( result >= 0 ) /*0x100b98af*/
return sub_100978F0(a1: 0x2FEu, a2: (int)&v3, a3: 2u); /*0x100b98bd*/
}
return result; /*0x100b988e*/
}
