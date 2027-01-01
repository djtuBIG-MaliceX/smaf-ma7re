// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10089A30
// address: 0x10089a30
// end: 0x10089a45
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10089A30@<eax>(int a1@<edi>)
{
unsigned int i; // esi
int result; // eax

for ( i = 0; i < 0x20; ++i ) /*0x10089a31*/
result = sub_100BED70(a1, a2: i); /*0x10089a35*/
return result; /*0x10089a43*/
}
