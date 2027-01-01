// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F79A0
// address: 0x101f79a0
// end: 0x101f79c9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F79A0@<eax>(int a1@<edi>, __int16 a2@<si>)
{
int result; // eax
int v3; // [esp+0h] [ebp-8h]
__int16 v4; // [esp+4h] [ebp-4h]

sub_10068A00(a1: v3, a2: v4); /*0x101f79a2*/
result = 472 * a2; /*0x101f79aa*/
if ( *(_WORD *)(result + a1 + 1634) == 4 ) /*0x101f79bc*/
return sub_1020F230(a1, a2); /*0x101f79c0*/
return result; /*0x101f79c8*/
}
