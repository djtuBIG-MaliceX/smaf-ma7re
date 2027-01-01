// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10158330
// address: 0x10158330
// end: 0x10158345
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10158330@<eax>(int a1@<edi>)
{
unsigned int i; // esi
int result; // eax

for ( i = 0; i < 0x20; ++i ) /*0x10158331*/
result = sub_1018D420(a1, a2: i); /*0x10158335*/
return result; /*0x10158343*/
}
