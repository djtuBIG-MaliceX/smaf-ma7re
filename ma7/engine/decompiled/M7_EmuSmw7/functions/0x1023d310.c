// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023D310
// address: 0x1023d310
// end: 0x1023d3c4
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1023D310()
{
unsigned int v0; // esi
int result; // eax
_BYTE v2[12]; // [esp+8h] [ebp-1Ch] BYREF
char v3[12]; // [esp+14h] [ebp-10h] BYREF

memset(v2, 0, sizeof(v2)); /*0x1023d320*/
strcpy(v3, "`@"); /*0x1023d350*/
v3[3] = 0; /*0x1023d35e*/
v3[4] = 8; /*0x1023d362*/
v3[5] = 0; /*0x1023d367*/
v3[6] = 0; /*0x1023d36b*/
v3[7] = 0; /*0x1023d36f*/
v3[8] = 0; /*0x1023d373*/
v3[9] = 0; /*0x1023d377*/
v3[10] = 0; /*0x1023d37b*/
v3[11] = 124; /*0x1023d37f*/
v0 = 0; /*0x1023d384*/
while ( 1 ) /*0x1023d387*/
{
result = sub_1023BA60(a1: v0); /*0x1023d387*/
if ( result < 0 ) /*0x1023d391*/
break; /*0x1023d391*/
if ( (_BYTE)result != v2[v0] ) /*0x1023d397*/
return -6; /*0x1023d3b5*/
if ( ++v0 >= 0x18 ) /*0x1023d39d*/
return 0; /*0x1023d39f*/
}
return result; /*0x1023d3a1*/
}
