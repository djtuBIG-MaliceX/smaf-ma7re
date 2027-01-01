// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A5FE0
// address: 0x100a5fe0
// end: 0x100a6035
// pseudocode: provider-specific Hex-Rays C (not original source)

char __thiscall sub_100A5FE0(_BYTE *this)
{
char v1; // al
unsigned int v2; // esi
_BYTE *v4; // eax

v1 = *(this + 2064) - 1; /*0x100a5fe6*/
*(this + 2064) = v1; /*0x100a5fe9*/
if ( v1 < 0 ) /*0x100a5fef*/
{
v2 = *((_DWORD *)this + 2); /*0x100a5ff1*/
if ( v2 >= *(_DWORD *)this ) /*0x100a5ff6*/
return 0; /*0x100a5ffb*/
v4 = *((_BYTE **)this + 515); /*0x100a5ffc*/
*(this + 2064) = 7; /*0x100a6002*/
*(this + 2065) = *v4; /*0x100a600d*/
*((_DWORD *)this + 515) = v4 + 1; /*0x100a6013*/
*((_DWORD *)this + 2) = v2 + 1; /*0x100a6019*/
}
return *(this + 2065) & byte_103FD550[(char)*(this + 2064)]; /*0x100a5ffa*/
}
