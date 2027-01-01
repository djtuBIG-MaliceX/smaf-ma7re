// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10038020
// address: 0x10038020
// end: 0x100380a5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10038020(_BYTE *this, unsigned int a2, int a3, unsigned __int8 a4, char a5)
{
int result; // eax

result = a2; /*0x10038021*/
if ( a2 < 0x20 ) /*0x10038028*/
{
result = 33088 * a2; /*0x1003802a*/
*(this + 33088 * a2 + 32996) = a5; /*0x10038034*/
if ( *(this + 33088 * a2 + 32997) == 0 && (unsigned __int8)*(this + 33088 * a2 + 32997) != a4 ) /*0x1003804e*/
{
*(this + result + 32997) = a4; /*0x10038055*/
*(_DWORD *)(this + result + 8) |= 4u; /*0x1003805c*/
}
if ( a3 == 1 ) /*0x10038068*/
{
if ( *(this + result + 32920) == 0 ) /*0x10038074*/
{
*(this + result + 32920) = 1; /*0x10038076*/
*(_DWORD *)(this + result + 8) |= 2u; /*0x1003807e*/
}
}
else if ( *(this + result + 32920) == 1 ) /*0x10038092*/
{
*(this + result + 32920) = 0; /*0x10038094*/
*(_DWORD *)(this + result + 8) |= 4u; /*0x1003809c*/
}
}
return result; /*0x10038083*/
}
