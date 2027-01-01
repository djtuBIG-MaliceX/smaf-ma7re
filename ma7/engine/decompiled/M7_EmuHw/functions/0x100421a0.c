// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___ascii_stricmp
// address: 0x100421a0
// end: 0x100421ee
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl __ascii_stricmp(_BYTE *a1, _BYTE *a2)
{
int result; // eax
char v5; // t0

LOBYTE(result) = -1; /*0x100421ac*/
while ( (_BYTE)result != 0 )
{
LOBYTE(result) = *a2++; /*0x100421b4*/
BYTE1(result) = *a1++; /*0x100421b9*/
if ( BYTE1(result) != (_BYTE)result )
{
v5 = BYTE1(result); /*0x100421cf*/
BYTE1(result) = ((unsigned __int8)(result - 65) < 0x1Au ? 0x20 : 0) + result;
LOBYTE(result) = ((unsigned __int8)(v5 - 65) < 0x1Au ? 0x20 : 0) + v5;
if ( (_BYTE)result != BYTE1(result) ) /*0x100421e0*/
{
LOBYTE(result) = -((unsigned __int8)result < BYTE1(result)) - (((unsigned __int8)result < BYTE1(result)) - 1); /*0x100421e4*/
return (char)result; /*0x100421e4*/
}
}
}
return (char)result; /*0x100421e9*/
}
