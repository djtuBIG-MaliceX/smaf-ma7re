// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CE2F0
// address: 0x101ce2f0
// end: 0x101ce3a4
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101CE2F0()
{
unsigned int v0; // esi
int result; // eax
_BYTE v2[12]; // [esp+8h] [ebp-1Ch] BYREF
char v3[12]; // [esp+14h] [ebp-10h] BYREF

memset(v2, 0, sizeof(v2)); /*0x101ce300*/
strcpy(v3, "`@"); /*0x101ce330*/
v3[3] = 0; /*0x101ce33e*/
v3[4] = 8; /*0x101ce342*/
v3[5] = 0; /*0x101ce347*/
v3[6] = 0; /*0x101ce34b*/
v3[7] = 0; /*0x101ce34f*/
v3[8] = 0; /*0x101ce353*/
v3[9] = 0; /*0x101ce357*/
v3[10] = 0; /*0x101ce35b*/
v3[11] = 124; /*0x101ce35f*/
v0 = 0; /*0x101ce364*/
while ( 1 ) /*0x101ce367*/
{
result = sub_101CCA30(a1: v0); /*0x101ce367*/
if ( result < 0 ) /*0x101ce371*/
break; /*0x101ce371*/
if ( (_BYTE)result != v2[v0] ) /*0x101ce377*/
return -6; /*0x101ce395*/
if ( ++v0 >= 0x18 ) /*0x101ce37d*/
return 0; /*0x101ce37f*/
}
return result; /*0x101ce381*/
}
