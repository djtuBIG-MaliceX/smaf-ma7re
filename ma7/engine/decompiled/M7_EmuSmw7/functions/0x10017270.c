// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10017270
// address: 0x10017270
// end: 0x10017285
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10017270@<eax>(int a1@<edi>)
{
unsigned int i; // esi
int result; // eax

for ( i = 0; i < 0x20; ++i ) /*0x10017271*/
result = sub_10057020(a1, a2: i); /*0x10017275*/
return result; /*0x10017283*/
}
