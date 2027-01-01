// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004BA90
// address: 0x1004ba90
// end: 0x1004bac4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1004BA90@<eax>(int *a1@<eax>)
{
int v1; // ecx
int v2; // edx
int v4; // eax
unsigned int v5; // ecx

v1 = a1[1]; /*0x1004ba90*/
v2 = *a1; /*0x1004ba93*/
if ( *(_BYTE *)(*a1 + v1 - 1) != 0xF7 ) /*0x1004ba9a*/
return -24; /*0x1004ba9c*/
v4 = 1; /*0x1004baa2*/
v5 = v1 - 1; /*0x1004baa7*/
if ( v5 <= 1 ) /*0x1004baaa*/
return 0; /*0x1004babb*/
while ( *(char *)(v2 + v4) >= 0 ) /*0x1004bab4*/
{
if ( ++v4 >= v5 ) /*0x1004bab9*/
return 0; /*0x1004bab9*/
}
return -24; /*0x1004baa1*/
}
