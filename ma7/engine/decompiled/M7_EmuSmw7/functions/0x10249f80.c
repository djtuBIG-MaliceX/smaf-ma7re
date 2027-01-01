// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10249F80
// address: 0x10249f80
// end: 0x10249fd5
// pseudocode: provider-specific Hex-Rays C (not original source)

char __thiscall sub_10249F80(_BYTE *this)
{
char v1; // al
unsigned int v2; // esi
_BYTE *v4; // eax

v1 = *(this + 2064) - 1; /*0x10249f86*/
*(this + 2064) = v1; /*0x10249f89*/
if ( v1 < 0 ) /*0x10249f8f*/
{
v2 = *((_DWORD *)this + 2); /*0x10249f91*/
if ( v2 >= *(_DWORD *)this ) /*0x10249f96*/
return 0; /*0x10249f9b*/
v4 = *((_BYTE **)this + 515); /*0x10249f9c*/
*(this + 2064) = 7; /*0x10249fa2*/
*(this + 2065) = *v4; /*0x10249fad*/
*((_DWORD *)this + 515) = v4 + 1; /*0x10249fb3*/
*((_DWORD *)this + 2) = v2 + 1; /*0x10249fb9*/
}
return *(this + 2065) & byte_107318E0[(char)*(this + 2064)]; /*0x10249f9a*/
}
