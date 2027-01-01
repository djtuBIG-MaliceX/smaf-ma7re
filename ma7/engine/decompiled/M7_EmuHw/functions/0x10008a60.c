// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10008A60
// address: 0x10008a60
// end: 0x10008a8f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10008A60(unsigned __int8 a1, int a2, int a3)
{
int result; // eax

result = a1; /*0x10008a60*/
if ( a1 >= 0xA8u && a1 <= 0xABu ) /*0x10008a71*/
return sub_10034FC4(a1: a1 - 168, a2, a3); /*0x10008a89*/
return result; /*0x10008a73*/
}
