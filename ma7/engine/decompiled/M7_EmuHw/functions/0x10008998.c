// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10008998
// address: 0x10008998
// end: 0x100089f0
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10008998()
{
int v0; // ecx

if ( dword_10221EC8 == dword_10221EC4 ) /*0x100089a4*/
{
LOBYTE(v0) = 0; /*0x100089a6*/
}
else
{
v0 = (unsigned __int16)word_10221E40[dword_10221EC8]; /*0x100089aa*/
if ( byte_10221ECC != 0 ) /*0x100089bb*/
{
if ( (unsigned int)(dword_10221EC8 + 1) <= 0x40 ) /*0x100089c3*/
++dword_10221EC8; /*0x100089d1*/
else
dword_10221EC8 = 0; /*0x100089c5*/
byte_10221ECC = 0; /*0x100089d7*/
}
else
{
byte_10221ECC = 1; /*0x100089e0*/
v0 >>= 8; /*0x100089e7*/
}
}
return (unsigned __int8)v0; /*0x100089ef*/
}
