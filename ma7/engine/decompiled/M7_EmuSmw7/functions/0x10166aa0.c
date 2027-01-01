// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10166AA0
// address: 0x10166aa0
// end: 0x10166b3c
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10166AA0()
{
unsigned int v0; // esi
int result; // eax
_BYTE v2[12]; // [esp+8h] [ebp-18h] BYREF
char v3[12]; // [esp+14h] [ebp-Ch] BYREF

memset(v2, 0, sizeof(v2)); /*0x10166aa7*/
strcpy(v3, "`@"); /*0x10166ad7*/
v3[3] = 0; /*0x10166ae5*/
v3[4] = 8; /*0x10166ae9*/
v3[5] = 0; /*0x10166aee*/
v3[6] = 0; /*0x10166af2*/
v3[7] = 0; /*0x10166af6*/
v3[8] = 0; /*0x10166afa*/
v3[9] = 0; /*0x10166afe*/
v3[10] = 0; /*0x10166b02*/
v3[11] = 124; /*0x10166b06*/
v0 = 0; /*0x10166b0b*/
while ( 1 ) /*0x10166b11*/
{
result = sub_101652E0(a1: v0); /*0x10166b11*/
if ( result < 0 ) /*0x10166b1b*/
break; /*0x10166b1b*/
if ( (_BYTE)result != v2[v0] ) /*0x10166b21*/
return -6; /*0x10166b32*/
if ( ++v0 >= 0x18 ) /*0x10166b27*/
return 0; /*0x10166b29*/
}
return result; /*0x10166b2b*/
}
