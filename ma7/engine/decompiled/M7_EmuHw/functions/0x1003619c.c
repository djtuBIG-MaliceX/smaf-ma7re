// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003619C
// address: 0x1003619c
// end: 0x10036243
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall sub_1003619C(_DWORD *this, unsigned int a2, int a3, int a4)
{
if ( a2 < 4 ) /*0x100361a3*/
{
if ( a2 != 0 ) /*0x100361ba*/
{
if ( a2 == 2 ) /*0x100361bf*/
{
*(this + 1149) = a4; /*0x1003620b*/
*(this + 1150) = a3; /*0x10036213*/
*(this + 579) = a4; /*0x1003621b*/
*(this + 580) = a3; /*0x10036226*/
}
else if ( a2 == 1 ) /*0x100361c4*/
{
*(this + 577) = a4; /*0x100361ca*/
*(this + 578) = a3; /*0x100361d2*/
}
else
{
*(this + 1721) = a4; /*0x100361e2*/
*(this + 1722) = a3; /*0x100361ea*/
*(this + 1151) = a4; /*0x100361f2*/
*(this + 572 * a2 - 564) = a3; /*0x100361fd*/
}
}
else
{
*(this + 5) = a4; /*0x10036234*/
*(this + 6) = a3; /*0x1003623c*/
}
}
}
