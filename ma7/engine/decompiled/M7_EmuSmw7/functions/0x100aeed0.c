// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AEED0
// address: 0x100aeed0
// end: 0x100aef3a
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__thiscall sub_100AEED0(_DWORD *this)
{
_DWORD *v1; // edi
_DWORD *v2; // eax
int v3; // esi

v1 = this + 186; /*0x100aeed2*/
v2 = this + 186; /*0x100aeed8*/
v3 = 33; /*0x100aeeda*/
do /*0x100aeef9*/
{
--v3; /*0x100aeee0*/
*v2 = v2 - 4; /*0x100aeee4*/
v2[1] = v2 + 4; /*0x100aeee9*/
*((_BYTE *)v2 + 8) = -1; /*0x100aeeec*/
v2[3] = -1; /*0x100aeef0*/
v2 += 4; /*0x100aeef7*/
}
while ( v3 != 0 ); /*0x100aeef9*/
*(this + 183) = v1; /*0x100aef0d*/
*(this + 180) = v1; /*0x100aef13*/
*(this + 318) = this + 314; /*0x100aef1a*/
*(this + 182) = 0; /*0x100aef1c*/
*(this + 319) = 0; /*0x100aef22*/
*(this + 179) = this + 182; /*0x100aef2c*/
*(this + 181) = this + 318; /*0x100aef32*/
return this + 182; /*0x100aef19*/
}
