// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E4040
// address: 0x101e4040
// end: 0x101e4095
// pseudocode: provider-specific Hex-Rays C (not original source)

char __thiscall sub_101E4040(_BYTE *this)
{
char v1; // al
unsigned int v2; // esi
_BYTE *v4; // eax

v1 = *(this + 2064) - 1; /*0x101e4046*/
*(this + 2064) = v1; /*0x101e4049*/
if ( v1 < 0 ) /*0x101e404f*/
{
v2 = *((_DWORD *)this + 2); /*0x101e4051*/
if ( v2 >= *(_DWORD *)this ) /*0x101e4056*/
return 0; /*0x101e405b*/
v4 = *((_BYTE **)this + 515); /*0x101e405c*/
*(this + 2064) = 7; /*0x101e4062*/
*(this + 2065) = *v4; /*0x101e406d*/
*((_DWORD *)this + 515) = v4 + 1; /*0x101e4073*/
*((_DWORD *)this + 2) = v2 + 1; /*0x101e4079*/
}
return *(this + 2065) & byte_10664D18[(char)*(this + 2064)]; /*0x101e405a*/
}
