// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10187580
// address: 0x10187580
// end: 0x101875a9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10187580@<eax>(int a1@<edi>, __int16 a2@<si>)
{
int result; // eax
int v3; // [esp+0h] [ebp-8h]
__int16 v4; // [esp+4h] [ebp-4h]

sub_10068A00(a1: v3, a2: v4); /*0x10187582*/
result = 472 * a2; /*0x1018758a*/
if ( *(_WORD *)(result + a1 + 1634) == 4 ) /*0x1018759c*/
return sub_1019E7F0(a1, a2); /*0x101875a0*/
return result; /*0x101875a8*/
}
