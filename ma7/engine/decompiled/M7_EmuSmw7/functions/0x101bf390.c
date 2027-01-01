// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BF390
// address: 0x101bf390
// end: 0x101bf3a5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101BF390@<eax>(int a1@<edi>)
{
unsigned int i; // esi
int result; // eax

for ( i = 0; i < 0x20; ++i ) /*0x101bf391*/
result = sub_101FDA70(a1, a2: i); /*0x101bf395*/
return result; /*0x101bf3a3*/
}
