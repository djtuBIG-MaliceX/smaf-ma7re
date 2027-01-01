// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10025E30
// address: 0x10025e30
// end: 0x10025ecc
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10025E30()
{
unsigned int v0; // esi
int result; // eax
_BYTE v2[12]; // [esp+8h] [ebp-18h] BYREF
char v3[12]; // [esp+14h] [ebp-Ch] BYREF

memset(v2, 0, sizeof(v2)); /*0x10025e37*/
strcpy(v3, "`@"); /*0x10025e67*/
v3[3] = 0; /*0x10025e75*/
v3[4] = 8; /*0x10025e79*/
v3[5] = 0; /*0x10025e7e*/
v3[6] = 0; /*0x10025e82*/
v3[7] = 0; /*0x10025e86*/
v3[8] = 0; /*0x10025e8a*/
v3[9] = 0; /*0x10025e8e*/
v3[10] = 0; /*0x10025e92*/
v3[11] = 124; /*0x10025e96*/
v0 = 0; /*0x10025e9b*/
while ( 1 ) /*0x10025ea1*/
{
result = sub_10024690(a1: v0); /*0x10025ea1*/
if ( result < 0 ) /*0x10025eab*/
break; /*0x10025eab*/
if ( (_BYTE)result != v2[v0] ) /*0x10025eb1*/
return -6; /*0x10025ec2*/
if ( ++v0 >= 0x18 ) /*0x10025eb7*/
return 0; /*0x10025eb9*/
}
return result; /*0x10025ebb*/
}
