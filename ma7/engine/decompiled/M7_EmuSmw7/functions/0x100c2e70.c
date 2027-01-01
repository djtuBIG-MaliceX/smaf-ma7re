// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C2E70
// address: 0x100c2e70
// end: 0x100c2eb0
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 __usercall sub_100C2E70@<al>(unsigned int a1@<edx>, int a2@<esi>)
{
char v2; // cl
unsigned __int8 result; // al

v2 = 0; /*0x100c2e70*/
result = 0; /*0x100c2e72*/
while ( dword_10406878[result] <= a1 ) /*0x100c2e8a*/
{
if ( ++result >= 0xFu ) /*0x100c2e90*/
goto LABEL_6; /*0x100c2e90*/
}
v2 = byte_104068B4[result]; /*0x100c2e97*/
LABEL_6:
if ( result == 15 ) /*0x100c2ea0*/
v2 = 0; /*0x100c2ea2*/
*(_BYTE *)(a2 + 12) = v2 | *(_BYTE *)(a2 + 12) & 0xF0; /*0x100c2eac*/
return result; /*0x100c2e9f*/
}
