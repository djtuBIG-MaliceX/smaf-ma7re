// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10033214
// address: 0x10033214
// end: 0x10033283
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__thiscall sub_10033214(_DWORD *this, int a2)
{
switch ( a2 ) /*0x1003321e*/
{
case 22050: /*0x1003321e*/
*(this + 1) = 9; /*0x10033278*/
*this = 22050; /*0x1003327f*/
break;
case 24000: /*0x1003321e*/
*(this + 1) = 9; /*0x10033259*/
*this = 24000; /*0x10033260*/
break;
case 32000: /*0x1003321e*/
*(this + 1) = 10; /*0x10033230*/
*this = 32000; /*0x10033237*/
break;
default:
*(this + 1) = 10; /*0x10033243*/
if ( a2 == 44100 ) /*0x10033241*/
*this = 44100; /*0x1003324a*/
else
*this = a2; /*0x10033255*/
break;
}
*(this + 4) = 0; /*0x10033264*/
*(this + 5) = 0; /*0x10033267*/
*(this + 6) = 0; /*0x1003326a*/
*(this + 2) = 0; /*0x1003326d*/
*(this + 3) = 0; /*0x10033270*/
return this; /*0x10033275*/
}
