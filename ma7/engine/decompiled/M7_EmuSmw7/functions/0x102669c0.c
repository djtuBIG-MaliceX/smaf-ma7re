// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102669C0
// address: 0x102669c0
// end: 0x10266a38
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_102669C0@<al>(int a1@<edx>, int a2@<esi>)
{
char v2; // cl
unsigned __int8 v3; // al
char result; // al

v2 = 0; /*0x102669c0*/
v3 = 0; /*0x102669c2*/
if ( a1 >= 0 ) /*0x102669c7*/
{
while ( dword_10737454[v3] < (unsigned int)a1 ) /*0x10266a0a*/
{
if ( v3 == 14 ) /*0x10266a0e*/
v2 = -8; /*0x10266a10*/
if ( ++v3 >= 0xFu ) /*0x10266a16*/
goto LABEL_14; /*0x10266a16*/
}
v2 = byte_107374A0[v3]; /*0x10266a1d*/
}
else
{
while ( dword_10737418[v3] > (unsigned int)a1 ) /*0x102669da*/
{
if ( v3 == 14 ) /*0x102669de*/
v2 = 0; /*0x102669e0*/
if ( ++v3 >= 0xFu ) /*0x102669e6*/
goto LABEL_14; /*0x102669e6*/
}
v2 = byte_10737490[v3]; /*0x102669ed*/
}
LABEL_14:
result = *(_BYTE *)(a2 + 9) | 0x20; /*0x10266a23*/
*(_BYTE *)(a2 + 8) = v2 | *(_BYTE *)(a2 + 8) & 7; /*0x10266a31*/
*(_BYTE *)(a2 + 9) = result; /*0x10266a34*/
return result; /*0x10266a30*/
}
