// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000EE74
// address: 0x1000ee74
// end: 0x1000ee98
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall sub_1000EE74(_DWORD *this, unsigned int a2)
{
int v2; // eax

if ( a2 < 0x300 ) /*0x1000ee7e*/
{
v2 = *(this + 4); /*0x1000ee80*/
if ( v2 != 0 ) /*0x1000ee85*/
{
if ( v2 == 1 ) /*0x1000ee90*/
*(this + 6) = a2; /*0x1000ee92*/
}
else
{
*(this + 7) = a2; /*0x1000ee87*/
}
}
}
