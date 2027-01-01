// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027FA4E
// address: 0x1027fa4e
// end: 0x1027fa6e
// pseudocode: provider-specific Hex-Rays C (not original source)

char __thiscall sub_1027FA4E(ATL::CSimpleStringT<char, 0> *this, int a2)
{
char result; // al

result = 0; /*0x1027fa52*/
if ( a2 != 0 && (a2 & 0xFFFF0000) == 0 ) /*0x1027fa5e*/
{
sub_1027F9E2(this, (unsigned __int16)a2); /*0x1027fa64*/
return 1; /*0x1027fa69*/
}
return result; /*0x1027fa6b*/
}
