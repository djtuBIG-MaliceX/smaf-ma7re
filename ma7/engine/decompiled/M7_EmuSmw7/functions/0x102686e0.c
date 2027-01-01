// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102686E0
// address: 0x102686e0
// end: 0x10268706
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_102686E0()
{
int v0; // eax

v0 = sub_10268480(a1: 1u); /*0x102686e2*/
if ( v0 < 1 || v0 > 5 ) /*0x102686f2*/
return -1; /*0x10268702*/
byte_10795210 = byte_107374AF[v0]; /*0x102686fa*/
return 0; /*0x10268701*/
}
