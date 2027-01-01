// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10051D20
// address: 0x10051d20
// end: 0x10051d87
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10051D20@<eax>(int a1@<eax>, int a2@<ecx>)
{
int result; // eax
int v3; // [esp+0h] [ebp-4h] BYREF

v3 = a2; /*0x10051d20*/
if ( a1 != 0 ) /*0x10051d23*/
{
result = sub_10025250(a1: 0x2FBu, a2: 0x2FBu); /*0x10051d2f*/
if ( result >= 0 ) /*0x10051d39*/
return sub_10025250(a1: 0x2FEu, a2: 0x2FEu); /*0x10051d45*/
}
else
{
LOWORD(v3) = -129; /*0x10051d5b*/
result = sub_10025010(a1: 0x2FBu, a2: (int)&v3, a3: 2u); /*0x10051d65*/
if ( result >= 0 ) /*0x10051d6f*/
return sub_10025010(a1: 0x2FEu, a2: (int)&v3, a3: 2u); /*0x10051d7d*/
}
return result; /*0x10051d4e*/
}
