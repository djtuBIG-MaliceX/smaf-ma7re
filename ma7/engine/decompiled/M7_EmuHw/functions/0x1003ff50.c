// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _memset
// address: 0x1003ff50
// end: 0x1003ffb0
// pseudocode: provider-specific Hex-Rays C (not original source)

void *__cdecl memset(void *a1, int Val, size_t Size)
{
size_t v3; // edx
int v4; // eax
_BYTE *v5; // edi
int v6; // ecx
size_t v7; // ecx
unsigned int v8; // ecx

v3 = Size; /*0x1003ff50*/
if ( Size == 0 ) /*0x1003ff5a*/
return a1; /*0x1003ffab*/
LOBYTE(v4) = Val; /*0x1003ff5e*/
v5 = a1; /*0x1003ff63*/
if ( Size < 4 ) /*0x1003ff68*/
goto LABEL_13; /*0x1003ff68*/
v6 = -(int)a1 & 3; /*0x1003ff6c*/
if ( v6 != 0 ) /*0x1003ff6f*/
{
v3 = Size - v6; /*0x1003ff71*/
do /*0x1003ff7b*/
{
*v5++ = Val; /*0x1003ff73*/
--v6; /*0x1003ff78*/
}
while ( v6 != 0 ); /*0x1003ff7b*/
}
v4 = 16843009 * (unsigned __int8)Val; /*0x1003ff89*/
v7 = v3; /*0x1003ff8b*/
v3 &= 3u; /*0x1003ff8d*/
v8 = v7 >> 2; /*0x1003ff90*/
if ( v8 == 0 || (memset32(v5, v4, v8), v5 += 4 * v8, v3 != 0) ) /*0x1003ff99*/
{
LABEL_13:
do /*0x1003ffa3*/
{
*v5++ = v4; /*0x1003ff9b*/
--v3; /*0x1003ffa0*/
}
while ( v3 != 0 ); /*0x1003ffa3*/
}
return a1; /*0x1003ffaa*/
}
