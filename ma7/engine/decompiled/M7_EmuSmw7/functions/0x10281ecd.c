// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??1type_info@@UAE@XZ
// address: 0x10281ecd
// end: 0x10281f13
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall type_info::~type_info(type_info *this)
{
void *v2; // esi

*(_DWORD *)this = &type_info::`vftable'; /*0x10281edb*/
_lock(a1: 14); /*0x10281ee3*/
v2 = *((void **)this + 1); /*0x10281eed*/
if ( v2 != nullptr ) /*0x10281ef2*/
free(Block: v2); /*0x10281ef5*/
_unlock(a1: 14); /*0x10281f0c*/
}
