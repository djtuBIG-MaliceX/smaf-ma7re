// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10191720
// address: 0x10191720
// end: 0x10191791
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10191720@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char result; // al

v2 = sub_10191130(a1); /*0x10191720*/
if ( v2 > 0x3D0900 ) /*0x1019172a*/
v2 = 4000000; /*0x1019172c*/
v3 = 0; /*0x10191732*/
while ( dword_105A02F8[v3] >= v2 ) /*0x1019174a*/
{
if ( ++v3 >= 0x20u ) /*0x10191751*/
{
v3 = 31; /*0x10191753*/
goto LABEL_9; /*0x10191755*/
}
}
if ( v2 - dword_105A02F8[v3] > dword_105A02F4[v3] - v2 ) /*0x10191777*/
--v3; /*0x10191779*/
LABEL_9:
result = v3 | *(_BYTE *)(a2 + 41) & 0xE0; /*0x1019177b*/
*(_BYTE *)(a2 + 10) |= 4u; /*0x10191789*/
*(_BYTE *)(a2 + 41) = result; /*0x1019178c*/
return result; /*0x10191790*/
}
