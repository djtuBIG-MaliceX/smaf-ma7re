// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10098710
// address: 0x10098710
// end: 0x100987c4
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10098710()
{
unsigned int v0; // esi
int result; // eax
_BYTE v2[12]; // [esp+8h] [ebp-1Ch] BYREF
char v3[12]; // [esp+14h] [ebp-10h] BYREF

memset(v2, 0, sizeof(v2)); /*0x10098720*/
strcpy(v3, "`@"); /*0x10098750*/
v3[3] = 0; /*0x1009875e*/
v3[4] = 8; /*0x10098762*/
v3[5] = 0; /*0x10098767*/
v3[6] = 0; /*0x1009876b*/
v3[7] = 0; /*0x1009876f*/
v3[8] = 0; /*0x10098773*/
v3[9] = 0; /*0x10098777*/
v3[10] = 0; /*0x1009877b*/
v3[11] = 124; /*0x1009877f*/
v0 = 0; /*0x10098784*/
while ( 1 ) /*0x10098787*/
{
result = sub_10096E60(a1: v0); /*0x10098787*/
if ( result < 0 ) /*0x10098791*/
break; /*0x10098791*/
if ( (_BYTE)result != v2[v0] ) /*0x10098797*/
return -6; /*0x100987b5*/
if ( ++v0 >= 0x18 ) /*0x1009879d*/
return 0; /*0x1009879f*/
}
return result; /*0x100987a1*/
}
