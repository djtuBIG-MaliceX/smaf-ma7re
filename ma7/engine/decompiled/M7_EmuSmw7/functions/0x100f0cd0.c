// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F0CD0
// address: 0x100f0cd0
// end: 0x100f0ce5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100F0CD0@<eax>(int a1@<edi>)
{
unsigned int i; // esi
int result; // eax

for ( i = 0; i < 0x20; ++i ) /*0x100f0cd1*/
result = sub_10126120(a1, a2: i); /*0x100f0cd5*/
return result; /*0x100f0ce3*/
}
