// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10193510
// address: 0x10193510
// end: 0x10193536
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10193510()
{
int v0; // eax

v0 = sub_101932B0(a1: 1u); /*0x10193512*/
if ( v0 < 1 || v0 > 5 ) /*0x10193522*/
return -1; /*0x10193532*/
byte_10784C68 = byte_105A08AF[v0]; /*0x1019352a*/
return 0; /*0x10193531*/
}
