// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10034BB4
// address: 0x10034bb4
// end: 0x10034c8b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10034BB4(_DWORD *this, unsigned int a2, int a3, int a4, int a5)
{
int result; // eax
int v6; // eax

result = a4; /*0x10034bc2*/
if ( a2 < 4 ) /*0x10034bcd*/
{
*(this + 572 * a2 + 25) = a4; /*0x10034be2*/
if ( a4 != 0 ) /*0x10034be8*/
*(this + 572 * a2 + 3) = a2 + 132; /*0x10034bfa*/
else
*(this + 572 * a2 + 3) = *(this + 572 * a2 + 23); /*0x10034bee*/
if ( *(this + 572 * a2 + 26) == 0 && a5 == 1 ) /*0x10034c0b*/
{
v6 = *((unsigned __int8 *)this + 2288 * a2 + 68); /*0x10034c15*/
*(this + 572 * a2 + 2) |= 4u; /*0x10034c1a*/
if ( v6 == 1 ) /*0x10034c22*/
{
if ( a2 != 0 ) /*0x10034c5e*/
{
if ( a2 == 2 ) /*0x10034c76*/
{
*(this + 1718) |= 4u; /*0x10034c78*/
*(this + 1740) = 0; /*0x10034c7f*/
}
}
else
{
*(this + 574) |= 4u; /*0x10034c60*/
*(this + 596) = 0; /*0x10034c67*/
}
}
}
*(this + 572 * a2 + 26) = a5; /*0x10034c24*/
if ( a3 == 1 ) /*0x10034c2b*/
{
result = *(this + 572 * a2 + 24); /*0x10034c2d*/
if ( result == 0 ) /*0x10034c33*/
*(this + 572 * a2 + 2) |= 2u; /*0x10034c35*/
}
else
{
result = *(this + 572 * a2 + 24); /*0x10034c3c*/
if ( result == 1 ) /*0x10034c43*/
*(this + 572 * a2 + 2) |= 4u; /*0x10034c45*/
}
*(this + 572 * a2 + 24) = a3; /*0x10034c4a*/
}
return result; /*0x10034c4e*/
}
