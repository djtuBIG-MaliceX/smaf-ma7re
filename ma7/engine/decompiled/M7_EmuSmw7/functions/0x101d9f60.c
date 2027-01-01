// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D9F60
// address: 0x101d9f60
// end: 0x101d9ffd
// pseudocode: provider-specific Hex-Rays C (not original source)

_BYTE *__usercall sub_101D9F60@<eax>(_BYTE *result@<eax>, _BYTE *a2@<esi>)
{
char v2; // cl

*a2 = *result; /*0x101d9f62*/
a2[1] = result[1]; /*0x101d9f67*/
a2[2] = result[2] & 0xF8; /*0x101d9f70*/
v2 = result[3]; /*0x101d9f73*/
if ( (v2 & 4) != 0 ) /*0x101d9f79*/
{
a2[3] = (v2 & 0xC3) + 48; /*0x101d9f81*/
}
else
{
if ( (result[2] & 1) == 0 ) /*0x101d9f8a*/
a2[2] = 0x80; /*0x101d9f8c*/
a2[3] = (result[3] & 0xC3) + 4 * ((result[3] & 4) + 8 * (result[2] & 1)); /*0x101d9fac*/
}
a2[4] = result[4]; /*0x101d9fb3*/
a2[5] = result[5]; /*0x101d9fb9*/
a2[6] = result[6]; /*0x101d9fbf*/
a2[7] = result[7]; /*0x101d9fc5*/
a2[8] = result[8]; /*0x101d9fcb*/
a2[9] = 0; /*0x101d9fce*/
a2[10] = result[9]; /*0x101d9fd5*/
a2[11] = result[10]; /*0x101d9fdb*/
a2[12] = result[11]; /*0x101d9fe1*/
a2[13] = result[12]; /*0x101d9fe7*/
a2[14] = result[13]; /*0x101d9fed*/
a2[15] = result[14]; /*0x101d9ff3*/
a2[16] = result[15]; /*0x101d9ff9*/
return result; /*0x101d9ffc*/
}
