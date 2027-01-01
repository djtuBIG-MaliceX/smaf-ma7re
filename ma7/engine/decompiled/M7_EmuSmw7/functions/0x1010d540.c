// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010D540
// address: 0x1010d540
// end: 0x1010d595
// pseudocode: provider-specific Hex-Rays C (not original source)

char __thiscall sub_1010D540(_BYTE *this)
{
char v1; // al
unsigned int v2; // esi
_BYTE *v4; // eax

v1 = *(this + 2064) - 1; /*0x1010d546*/
*(this + 2064) = v1; /*0x1010d549*/
if ( v1 < 0 ) /*0x1010d54f*/
{
v2 = *((_DWORD *)this + 2); /*0x1010d551*/
if ( v2 >= *(_DWORD *)this ) /*0x1010d556*/
return 0; /*0x1010d55b*/
v4 = *((_BYTE **)this + 515); /*0x1010d55c*/
*(this + 2064) = 7; /*0x1010d562*/
*(this + 2065) = *v4; /*0x1010d56d*/
*((_DWORD *)this + 515) = v4 + 1; /*0x1010d573*/
*((_DWORD *)this + 2) = v2 + 1; /*0x1010d579*/
}
return *(this + 2065) & byte_104CA118[(char)*(this + 2064)]; /*0x1010d55a*/
}
