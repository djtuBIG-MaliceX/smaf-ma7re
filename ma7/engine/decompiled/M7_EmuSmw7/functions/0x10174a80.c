// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10174A80
// address: 0x10174a80
// end: 0x10174ac5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10174A80@<eax>(char *a1@<edi>, unsigned int *a2)
{
unsigned int v2; // ecx
unsigned int v3; // esi
char v4; // dl

v2 = 1; /*0x10174a87*/
v3 = *a1 & 0x7F; /*0x10174a91*/
if ( *a1 < 0 ) /*0x10174a93*/
{
while ( v2 < 4 ) /*0x10174a98*/
{
v4 = a1[v2++]; /*0x10174a9a*/
v3 = (v4 & 0x7F) + (v3 << 7); /*0x10174aa8*/
if ( v4 >= 0 ) /*0x10174aac*/
goto LABEL_4; /*0x10174aac*/
}
return -1; /*0x10174a98*/
}
LABEL_4:
if ( v3 >= 0x200000 ) /*0x10174ab4*/
return -1; /*0x10174aba*/
*a2 = v2; /*0x10174ac1*/
return v3; /*0x10174ab9*/
}
