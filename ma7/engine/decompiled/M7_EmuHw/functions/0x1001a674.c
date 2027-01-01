// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001A674
// address: 0x1001a674
// end: 0x1001a6a8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1001A674(_DWORD *this, int a2)
{
int result; // eax

if ( a2 == 1 ) /*0x1001a67b*/
{
result = *(this + 12); /*0x1001a67d*/
if ( result == 0 ) /*0x1001a682*/
{
*(this + 12) = 1; /*0x1001a684*/
*(this + 1) |= 2u; /*0x1001a68b*/
}
}
else
{
result = *(this + 12); /*0x1001a692*/
if ( result == 1 ) /*0x1001a698*/
{
*(this + 12) = 0; /*0x1001a69a*/
*(this + 1) |= 4u; /*0x1001a6a1*/
}
}
return result; /*0x1001a68f*/
}
