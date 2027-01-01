// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10007AE0
// address: 0x10007ae0
// end: 0x10007b5d
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__thiscall sub_10007AE0(_DWORD *this, int a2)
{
_DWORD *result; // eax

result = this; /*0x10007ae0*/
switch ( a2 ) /*0x10007aec*/
{
case 22050: /*0x10007aec*/
*(this + 1) = 9; /*0x10007b52*/
*this = 22050; /*0x10007b59*/
break;
case 24000: /*0x10007aec*/
*(this + 1) = 9; /*0x10007b27*/
*this = 24000; /*0x10007b2e*/
break;
case 32000: /*0x10007aec*/
*(this + 1) = 10; /*0x10007afe*/
*this = 32000; /*0x10007b05*/
break;
default:
*(this + 1) = 10; /*0x10007b11*/
if ( a2 == 44100 ) /*0x10007b0f*/
*this = 44100; /*0x10007b18*/
else
*this = a2; /*0x10007b23*/
break;
}
*(this + 4) = 0x8000; /*0x10007b35*/
*(this + 5) = 0x8000; /*0x10007b38*/
*(this + 6) = 0x8000; /*0x10007b3b*/
*(this + 7) = 0x8000; /*0x10007b3e*/
*(this + 8) = 0; /*0x10007b43*/
*(this + 9) = 0; /*0x10007b46*/
*(this + 2) = 0; /*0x10007b49*/
*(this + 3) = 0; /*0x10007b4c*/
return result; /*0x10007b4f*/
}
