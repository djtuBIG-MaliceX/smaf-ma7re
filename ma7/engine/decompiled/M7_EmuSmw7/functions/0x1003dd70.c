// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003DD70
// address: 0x1003dd70
// end: 0x1003ddc5
// pseudocode: provider-specific Hex-Rays C (not original source)

char __thiscall sub_1003DD70(_BYTE *this)
{
char v1; // al
unsigned int v2; // esi
_BYTE *v4; // eax

v1 = *(this + 2064) - 1; /*0x1003dd76*/
*(this + 2064) = v1; /*0x1003dd79*/
if ( v1 < 0 ) /*0x1003dd7f*/
{
v2 = *((_DWORD *)this + 2); /*0x1003dd81*/
if ( v2 >= *(_DWORD *)this ) /*0x1003dd86*/
return 0; /*0x1003dd8b*/
v4 = *((_BYTE **)this + 515); /*0x1003dd8c*/
*(this + 2064) = 7; /*0x1003dd92*/
*(this + 2065) = *v4; /*0x1003dd9d*/
*((_DWORD *)this + 515) = v4 + 1; /*0x1003dda3*/
*((_DWORD *)this + 2) = v2 + 1; /*0x1003dda9*/
}
return *(this + 2065) & byte_10330980[(char)*(this + 2064)]; /*0x1003dd8a*/
}
