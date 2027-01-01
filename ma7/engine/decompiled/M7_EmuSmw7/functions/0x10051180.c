// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10051180
// address: 0x10051180
// end: 0x100511a9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10051180@<eax>(int a1@<edi>, __int16 a2@<si>)
{
int result; // eax

sub_10068A00(); /*0x10051182*/
result = 472 * a2; /*0x1005118a*/
if ( *(_WORD *)(result + a1 + 1634) == 4 ) /*0x1005119c*/
return sub_100692B0(a1, a2); /*0x100511a0*/
return result; /*0x100511a8*/
}
