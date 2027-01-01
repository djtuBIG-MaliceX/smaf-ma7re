// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10191510
// address: 0x10191510
// end: 0x10191588
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10191510@<al>(int a1@<edx>, int a2@<esi>)
{
char v2; // cl
unsigned __int8 v3; // al
char result; // al

v2 = 0; /*0x10191510*/
v3 = 0; /*0x10191512*/
if ( a1 >= 0 ) /*0x10191517*/
{
while ( dword_105A0854[v3] < (unsigned int)a1 ) /*0x1019155a*/
{
if ( v3 == 14 ) /*0x1019155e*/
v2 = -8; /*0x10191560*/
if ( ++v3 >= 0xFu ) /*0x10191566*/
goto LABEL_14; /*0x10191566*/
}
v2 = byte_105A08A0[v3]; /*0x1019156d*/
}
else
{
while ( dword_105A0818[v3] > (unsigned int)a1 ) /*0x1019152a*/
{
if ( v3 == 14 ) /*0x1019152e*/
v2 = 0; /*0x10191530*/
if ( ++v3 >= 0xFu ) /*0x10191536*/
goto LABEL_14; /*0x10191536*/
}
v2 = byte_105A0890[v3]; /*0x1019153d*/
}
LABEL_14:
result = *(_BYTE *)(a2 + 9) | 0x20; /*0x10191573*/
*(_BYTE *)(a2 + 8) = v2 | *(_BYTE *)(a2 + 8) & 7; /*0x10191581*/
*(_BYTE *)(a2 + 9) = result; /*0x10191584*/
return result; /*0x10191580*/
}
