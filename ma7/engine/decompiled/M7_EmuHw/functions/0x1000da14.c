// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000DA14
// address: 0x1000da14
// end: 0x1000da6f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1000DA14(unsigned __int8 *this, int a2, unsigned __int8 a3)
{
int result; // eax

*(this + 6448) = a3; /*0x1000da26*/
sub_10032B10(a1: this + 6444); /*0x1000da33*/
result = *(this + 6440); /*0x1000da38*/
if ( result != a2 ) /*0x1000da41*/
{
if ( a2 == 1 ) /*0x1000da46*/
result = sub_10032EB8(a1: 2); /*0x1000da50*/
else
result = sub_10032EB8(a1: 0); /*0x1000da5f*/
*(this + 6440) = a2; /*0x1000da64*/
}
return result; /*0x1000da6a*/
}
