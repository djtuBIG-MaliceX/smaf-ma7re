// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10120050
// address: 0x10120050
// end: 0x10120079
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10120050@<eax>(int a1@<edi>, __int16 a2@<si>)
{
int result; // eax
int v3; // [esp+0h] [ebp-8h]
__int16 v4; // [esp+4h] [ebp-4h]

sub_10068A00(a1: v3, a2: v4); /*0x10120052*/
result = 472 * a2; /*0x1012005a*/
if ( *(_WORD *)(result + a1 + 1634) == 4 ) /*0x1012006c*/
return sub_10137750(a1, a2); /*0x10120070*/
return result; /*0x10120078*/
}
