// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016DDA0
// address: 0x1016dda0
// end: 0x1016dee7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1016DDA0@<eax>(_BYTE *a1@<eax>, unsigned int a2@<edi>)
{
int v3; // ecx

if ( a1 == nullptr || a2 < 0x18 ) /*0x1016ddad*/
return -1; /*0x1016dda5*/
v3 = 0; /*0x1016ddb2*/
while ( a1[v3] == aHvtd_1[v3] ) /*0x1016ddcd*/
{
if ( (unsigned int)++v3 >= 4 ) /*0x1016ddd7*/
{
if ( (a1[9] & 0x7F) + ((a1[8] & 0x7F) << 7) == 1 /*0x1016debb*/
&& (a1[11] & 0x7F) + ((a1[10] & 0x7F) << 7) == 1
&& (a1[13] & 0x7F) + ((a1[12] & 0x7F) << 7) == 20
&& (a1[15] & 0x7F) + ((a1[14] & 0x7F) << 7) == 8
&& a2 == (a1[7] & 0x7F) + (((a1[6] & 0x7F) + (((a1[5] & 0x7F) + ((a1[4] & 0x7F) << 7)) << 7)) << 7) + 8
&& (a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7) != 0
&& (a1[21] & 0x7F) + ((a1[20] & 0x7F) << 7) != 0 )
{
return ((a1[23] & 0x7F) + ((a1[22] & 0x7F) << 7) != 0) - 1; /*0x1016dee0*/
}
return -1; /*0x1016debb*/
}
}
return -1; /*0x1016dda9*/
}
