// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002F950
// address: 0x1002f950
// end: 0x1002fa98
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1002F950@<eax>(_BYTE *a1@<eax>, unsigned int a2@<edi>)
{
int v3; // ecx

if ( a1 == nullptr || a2 < 0x18 ) /*0x1002f95d*/
return -1; /*0x1002f955*/
v3 = 0; /*0x1002f962*/
while ( a1[v3] == aHvtd_1[v3] ) /*0x1002f97d*/
{
if ( (unsigned int)++v3 >= 4 ) /*0x1002f987*/
{
if ( (a1[9] & 0x7F) + ((a1[8] & 0x7F) << 7) == 1 /*0x1002fa6c*/
&& (a1[11] & 0x7F) + ((a1[10] & 0x7F) << 7) == 0
&& (a1[13] & 0x7F) + ((a1[12] & 0x7F) << 7) == 20
&& (a1[15] & 0x7F) + ((a1[14] & 0x7F) << 7) == 8
&& a2 == (a1[7] & 0x7F) + (((a1[6] & 0x7F) + (((a1[5] & 0x7F) + ((a1[4] & 0x7F) << 7)) << 7)) << 7) + 8
&& (a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7) != 0
&& (a1[21] & 0x7F) + ((a1[20] & 0x7F) << 7) != 0 )
{
return ((a1[23] & 0x7F) + ((a1[22] & 0x7F) << 7) != 0) - 1; /*0x1002fa91*/
}
return -1; /*0x1002fa6c*/
}
}
return -1; /*0x1002f959*/
}
