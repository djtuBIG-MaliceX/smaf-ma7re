// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E4400
// address: 0x101e4400
// end: 0x101e4470
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E4400@<eax>(int a1@<ebx>, unsigned int *a2)
{
unsigned int v2; // edi
char v3; // al
unsigned int v4; // esi
char v5; // al

v2 = 1; /*0x101e440e*/
v3 = funcs_101E4413[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x101e4413*/
v4 = v3 & 0x7F; /*0x101e4426*/
if ( v3 < 0 ) /*0x101e4428*/
{
while ( v2 < 4 ) /*0x101e4433*/
{
++v2; /*0x101e443a*/
v5 = funcs_101E4413[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x101e443b*/
v4 = (v5 & 0x7F) + (v4 << 7); /*0x101e444f*/
if ( v5 >= 0 ) /*0x101e4453*/
goto LABEL_4; /*0x101e4453*/
}
return -1; /*0x101e4433*/
}
LABEL_4:
if ( v4 >= 0x200000 ) /*0x101e445b*/
return -1; /*0x101e4463*/
*a2 = v2; /*0x101e4468*/
return v4; /*0x101e445d*/
}
