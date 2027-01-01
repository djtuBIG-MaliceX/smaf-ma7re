// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _memset
// address: 0x102826e0
// end: 0x10282740
// pseudocode: provider-specific Hex-Rays C (not original source)

void *__cdecl memset(void *a1, int Val, size_t Size)
{
size_t v3; // edx
int v4; // eax
_BYTE *v5; // edi
int v6; // ecx
size_t v7; // ecx
unsigned int v8; // ecx

v3 = Size; /*0x102826e0*/
if ( Size == 0 ) /*0x102826ea*/
return a1; /*0x1028273b*/
LOBYTE(v4) = Val; /*0x102826ee*/
v5 = a1; /*0x102826f3*/
if ( Size < 4 ) /*0x102826f8*/
goto LABEL_13; /*0x102826f8*/
v6 = -(int)a1 & 3; /*0x102826fc*/
if ( v6 != 0 ) /*0x102826ff*/
{
v3 = Size - v6; /*0x10282701*/
do /*0x1028270b*/
{
*v5++ = Val; /*0x10282703*/
--v6; /*0x10282708*/
}
while ( v6 != 0 ); /*0x1028270b*/
}
v4 = 16843009 * (unsigned __int8)Val; /*0x10282719*/
v7 = v3; /*0x1028271b*/
v3 &= 3u; /*0x1028271d*/
v8 = v7 >> 2; /*0x10282720*/
if ( v8 == 0 || (memset32(v5, v4, v8), v5 += 4 * v8, v3 != 0) ) /*0x10282729*/
{
LABEL_13:
do /*0x10282733*/
{
*v5++ = v4; /*0x1028272b*/
--v3; /*0x10282730*/
}
while ( v3 != 0 ); /*0x10282733*/
}
return a1; /*0x1028273a*/
}
