// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B8CA0
// address: 0x100b8ca0
// end: 0x100b8cc9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B8CA0@<eax>(int a1@<edi>, __int16 a2@<si>)
{
int result; // eax
int v3; // [esp+0h] [ebp-8h]
__int16 v4; // [esp+4h] [ebp-4h]

sub_10068A00(a1: v3, a2: v4); /*0x100b8ca2*/
result = 472 * a2; /*0x100b8caa*/
if ( *(_WORD *)(result + a1 + 1634) == 4 ) /*0x100b8cbc*/
return sub_100CFF40(a1, a2); /*0x100b8cc0*/
return result; /*0x100b8cc8*/
}
