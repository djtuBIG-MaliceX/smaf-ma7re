// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10032EB8
// address: 0x10032eb8
// end: 0x10032f12
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_10032EB8(_DWORD *this, unsigned int a2)
{
unsigned int result; // eax

result = a2; /*0x10032eb8*/
switch ( a2 ) /*0x10032ebf*/
{
case 2u: /*0x10032ebf*/
if ( *(this + 2) <= 1u ) /*0x10032efb*/
*(this + 2) = 2; /*0x10032f01*/
*this = 0; /*0x10032f0a*/
*(this + 1) = 0; /*0x10032f0c*/
return 0; /*0x10032f08*/
case 1u: /*0x10032ebf*/
result = *((unsigned __int8 *)this + 49); /*0x10032ec6*/
if ( *((_BYTE *)this + 49) == 0 ) /*0x10032ecc*/
{
result = *(this + 2); /*0x10032ece*/
if ( result >= 2 ) /*0x10032ed4*/
*(this + 2) = 1; /*0x10032eda*/
}
break;
case 0u: /*0x10032ebf*/
*this = 0; /*0x10032eea*/
*(this + 1) = 0; /*0x10032eec*/
*(this + 2) = 0; /*0x10032eef*/
return 0; /*0x10032ee8*/
default:
break; /*0x10032ee1*/
}
return result; /*0x10032ee1*/
}
