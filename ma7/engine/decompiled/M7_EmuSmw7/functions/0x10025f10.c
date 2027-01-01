// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10025F10
// address: 0x10025f10
// end: 0x10025f42
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_10025F10@<eax>(unsigned int a1@<edi>, int a2@<esi>, int *a3)
{
unsigned int result; // eax
int v4; // ecx
unsigned __int8 v5; // bl

result = 0; /*0x10025f10*/
v4 = 0; /*0x10025f12*/
while ( result < a1 && result < 4 ) /*0x10025f1e*/
{
v4 = (*(_BYTE *)(result + a2) & 0x7F) + (v4 << 7); /*0x10025f2b*/
v5 = *(_BYTE *)(result + a2); /*0x10025f2d*/
++result; /*0x10025f30*/
if ( v5 < 0x80u ) /*0x10025f33*/
{
*a3 = v4; /*0x10025f39*/
return result; /*0x10025f3c*/
}
}
return -1; /*0x10025f3b*/
}
