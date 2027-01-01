// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FFA30
// address: 0x100ffa30
// end: 0x100ffae4
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100FFA30()
{
unsigned int v0; // esi
int result; // eax
_BYTE v2[12]; // [esp+8h] [ebp-1Ch] BYREF
char v3[12]; // [esp+14h] [ebp-10h] BYREF

memset(v2, 0, sizeof(v2)); /*0x100ffa40*/
strcpy(v3, "`@"); /*0x100ffa70*/
v3[3] = 0; /*0x100ffa7e*/
v3[4] = 8; /*0x100ffa82*/
v3[5] = 0; /*0x100ffa87*/
v3[6] = 0; /*0x100ffa8b*/
v3[7] = 0; /*0x100ffa8f*/
v3[8] = 0; /*0x100ffa93*/
v3[9] = 0; /*0x100ffa97*/
v3[10] = 0; /*0x100ffa9b*/
v3[11] = 124; /*0x100ffa9f*/
v0 = 0; /*0x100ffaa4*/
while ( 1 ) /*0x100ffaa7*/
{
result = sub_100FE100(a1: v0); /*0x100ffaa7*/
if ( result < 0 ) /*0x100ffab1*/
break; /*0x100ffab1*/
if ( (_BYTE)result != v2[v0] ) /*0x100ffab7*/
return -6; /*0x100ffad5*/
if ( ++v0 >= 0x18 ) /*0x100ffabd*/
return 0; /*0x100ffabf*/
}
return result; /*0x100ffac1*/
}
