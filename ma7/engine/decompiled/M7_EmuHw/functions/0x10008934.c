// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10008934
// address: 0x10008934
// end: 0x10008997
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10008934(__int16 a1)
{
int v1; // edx
unsigned int v2; // edx

if ( sub_10008900() ) /*0x10008934*/
{
if ( dword_10221EC4 != 0 ) /*0x10008975*/
word_10221E3E[dword_10221EC4] = a1; /*0x1000897c*/
else
word_10221EC0 = a1; /*0x1000898b*/
return 64; /*0x10008991*/
}
else
{
v1 = dword_10221EC4; /*0x1000893d*/
word_10221E40[dword_10221EC4] = a1; /*0x10008948*/
v2 = v1 + 1; /*0x10008950*/
if ( v2 <= 0x40 ) /*0x10008956*/
dword_10221EC4 = v2; /*0x10008964*/
else
dword_10221EC4 = 0; /*0x10008958*/
return 0; /*0x1000896a*/
}
}
