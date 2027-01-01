// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __mbsdec
// address: 0x102831fc
// end: 0x1028324b
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 *__cdecl _mbsdec(const unsigned __int8 *Start, const unsigned __int8 *Pos)
{
_DWORD *v2; // eax
const unsigned __int8 *v4; // ecx

v2 = *(_DWORD **)(_getptd() + 96); /*0x10283201*/
if ( v2 != Block ) /*0x1028320a*/
v2 = __updatetmbcinfo(); /*0x1028320c*/
if ( Start >= Pos ) /*0x10283219*/
return nullptr; /*0x1028321b*/
if ( v2[2] == 0 ) /*0x10283222*/
return (unsigned __int8 *)(Pos - 1); /*0x10283224*/
v4 = Pos - 1; /*0x10283228*/
do /*0x1028323b*/
--v4; /*0x1028322c*/
while ( Start <= v4 && (*((_BYTE *)v2 + *v4 + 29) & 4) != 0 ); /*0x1028323b*/
return (unsigned __int8 *)&Pos[-(((_BYTE)Pos - (_BYTE)v4) & 1) - 1]; /*0x1028321d*/
}
