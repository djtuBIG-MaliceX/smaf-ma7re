// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10266870
// address: 0x10266870
// end: 0x102668b0
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 __usercall sub_10266870@<al>(unsigned int a1@<edx>, int a2@<esi>)
{
char v2; // cl
unsigned __int8 result; // al

v2 = 0; /*0x10266870*/
result = 0; /*0x10266872*/
while ( dword_10736C08[result] <= a1 ) /*0x1026688a*/
{
if ( ++result >= 0xFu ) /*0x10266890*/
goto LABEL_6; /*0x10266890*/
}
v2 = byte_10736C44[result]; /*0x10266897*/
LABEL_6:
if ( result == 15 ) /*0x102668a0*/
v2 = 0; /*0x102668a2*/
*(_BYTE *)(a2 + 12) = v2 | *(_BYTE *)(a2 + 12) & 0xF0; /*0x102668ac*/
return result; /*0x1026689f*/
}
