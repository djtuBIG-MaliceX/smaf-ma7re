// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005B0A0
// address: 0x1005b0a0
// end: 0x1005b0e0
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 __usercall sub_1005B0A0@<al>(unsigned int a1@<edx>, int a2@<esi>)
{
char v2; // cl
unsigned __int8 result; // al

v2 = 0; /*0x1005b0a0*/
result = 0; /*0x1005b0a2*/
while ( dword_10339CA8[result] <= a1 ) /*0x1005b0ba*/
{
if ( ++result >= 0xFu ) /*0x1005b0c0*/
goto LABEL_6; /*0x1005b0c0*/
}
v2 = byte_10339CE4[result]; /*0x1005b0c7*/
LABEL_6:
if ( result == 15 ) /*0x1005b0d0*/
v2 = 0; /*0x1005b0d2*/
*(_BYTE *)(a2 + 12) = v2 | *(_BYTE *)(a2 + 12) & 0xF0; /*0x1005b0dc*/
return result; /*0x1005b0cf*/
}
