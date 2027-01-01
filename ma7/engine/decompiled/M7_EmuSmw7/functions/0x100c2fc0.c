// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C2FC0
// address: 0x100c2fc0
// end: 0x100c3038
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_100C2FC0@<al>(int a1@<edx>, int a2@<esi>)
{
char v2; // cl
unsigned __int8 v3; // al
char result; // al

v2 = 0; /*0x100c2fc0*/
v3 = 0; /*0x100c2fc2*/
if ( a1 >= 0 ) /*0x100c2fc7*/
{
while ( dword_104070C4[v3] < (unsigned int)a1 ) /*0x100c300a*/
{
if ( v3 == 14 ) /*0x100c300e*/
v2 = -8; /*0x100c3010*/
if ( ++v3 >= 0xFu ) /*0x100c3016*/
goto LABEL_14; /*0x100c3016*/
}
v2 = byte_10407110[v3]; /*0x100c301d*/
}
else
{
while ( dword_10407088[v3] > (unsigned int)a1 ) /*0x100c2fda*/
{
if ( v3 == 14 ) /*0x100c2fde*/
v2 = 0; /*0x100c2fe0*/
if ( ++v3 >= 0xFu ) /*0x100c2fe6*/
goto LABEL_14; /*0x100c2fe6*/
}
v2 = byte_10407100[v3]; /*0x100c2fed*/
}
LABEL_14:
result = *(_BYTE *)(a2 + 9) | 0x20; /*0x100c3023*/
*(_BYTE *)(a2 + 8) = v2 | *(_BYTE *)(a2 + 8) & 7; /*0x100c3031*/
*(_BYTE *)(a2 + 9) = result; /*0x100c3034*/
return result; /*0x100c3030*/
}
