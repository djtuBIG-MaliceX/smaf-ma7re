// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10174650
// address: 0x10174650
// end: 0x101746a5
// pseudocode: provider-specific Hex-Rays C (not original source)

char __thiscall sub_10174650(_BYTE *this)
{
char v1; // al
unsigned int v2; // esi
_BYTE *v4; // eax

v1 = *(this + 2064) - 1; /*0x10174656*/
*(this + 2064) = v1; /*0x10174659*/
if ( v1 < 0 ) /*0x1017465f*/
{
v2 = *((_DWORD *)this + 2); /*0x10174661*/
if ( v2 >= *(_DWORD *)this ) /*0x10174666*/
return 0; /*0x1017466b*/
v4 = *((_BYTE **)this + 515); /*0x1017466c*/
*(this + 2064) = 7; /*0x10174672*/
*(this + 2065) = *v4; /*0x1017467d*/
*((_DWORD *)this + 515) = v4 + 1; /*0x10174683*/
*((_DWORD *)this + 2) = v2 + 1; /*0x10174689*/
}
return *(this + 2065) & byte_10596CE0[(char)*(this + 2064)]; /*0x1017466a*/
}
