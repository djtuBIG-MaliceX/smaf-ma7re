// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101913C0
// address: 0x101913c0
// end: 0x10191400
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 __usercall sub_101913C0@<al>(unsigned int a1@<edx>, int a2@<esi>)
{
char v2; // cl
unsigned __int8 result; // al

v2 = 0; /*0x101913c0*/
result = 0; /*0x101913c2*/
while ( dword_105A0008[result] <= a1 ) /*0x101913da*/
{
if ( ++result >= 0xFu ) /*0x101913e0*/
goto LABEL_6; /*0x101913e0*/
}
v2 = byte_105A0044[result]; /*0x101913e7*/
LABEL_6:
if ( result == 15 ) /*0x101913f0*/
v2 = 0; /*0x101913f2*/
*(_BYTE *)(a2 + 12) = v2 | *(_BYTE *)(a2 + 12) & 0xF0; /*0x101913fc*/
return result; /*0x101913ef*/
}
