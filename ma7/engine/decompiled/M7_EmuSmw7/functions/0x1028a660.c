// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___ascii_stricmp
// address: 0x1028a660
// end: 0x1028a6ae
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl __ascii_stricmp(_BYTE *a1, _BYTE *a2)
{
int result; // eax
char v5; // t0

LOBYTE(result) = -1; /*0x1028a66c*/
while ( (_BYTE)result != 0 )
{
LOBYTE(result) = *a2++; /*0x1028a674*/
BYTE1(result) = *a1++; /*0x1028a679*/
if ( BYTE1(result) != (_BYTE)result )
{
v5 = BYTE1(result); /*0x1028a68f*/
BYTE1(result) = ((unsigned __int8)(result - 65) < 0x1Au ? 0x20 : 0) + result;
LOBYTE(result) = ((unsigned __int8)(v5 - 65) < 0x1Au ? 0x20 : 0) + v5;
if ( (_BYTE)result != BYTE1(result) ) /*0x1028a6a0*/
{
LOBYTE(result) = -((unsigned __int8)result < BYTE1(result)) - (((unsigned __int8)result < BYTE1(result)) - 1); /*0x1028a6a4*/
return (char)result; /*0x1028a6a4*/
}
}
}
return (char)result; /*0x1028a6a9*/
}
