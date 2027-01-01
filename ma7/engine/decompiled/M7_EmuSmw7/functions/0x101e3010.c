// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E3010
// address: 0x101e3010
// end: 0x101e309b
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_101E3010@<al>(_BYTE *a1@<eax>, _BYTE *a2@<esi>)
{
char v2; // cl
char result; // al

*a2 = a1[2] & 0xF8; /*0x101e3016*/
v2 = a1[3]; /*0x101e3018*/
if ( (v2 & 4) != 0 ) /*0x101e301e*/
{
a2[1] = (v2 & 0xC3) + 48; /*0x101e3026*/
}
else
{
if ( (a1[2] & 1) == 0 ) /*0x101e302f*/
*a2 = 0x80; /*0x101e3031*/
a2[1] = (a1[3] & 0xC3) + 4 * ((a1[3] & 4) + 8 * (a1[2] & 1)); /*0x101e3050*/
}
a2[2] = a1[4]; /*0x101e3057*/
a2[3] = a1[5]; /*0x101e305d*/
a2[4] = a1[6]; /*0x101e3063*/
a2[5] = a1[7]; /*0x101e3069*/
a2[6] = a1[8]; /*0x101e306f*/
a2[7] = 0; /*0x101e3072*/
a2[8] = a1[9]; /*0x101e3079*/
a2[9] = a1[10]; /*0x101e307f*/
a2[10] = a1[11]; /*0x101e3085*/
a2[11] = a1[12]; /*0x101e308b*/
a2[12] = a1[13]; /*0x101e3091*/
result = a1[14]; /*0x101e3094*/
a2[13] = result; /*0x101e3097*/
return result; /*0x101e309a*/
}
