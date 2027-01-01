// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??_Gtype_info@@UAEPAXI@Z
// address: 0x10281f13
// end: 0x10281f2f
// pseudocode: provider-specific Hex-Rays C (not original source)

type_info *__thiscall type_info::`scalar deleting destructor'(type_info *this, char a2)
{
type_info::~type_info(this); /*0x10281f16*/
if ( (a2 & 1) != 0 ) /*0x10281f20*/
j__free(Block: this); /*0x10281f23*/
return this; /*0x10281f2b*/
}
