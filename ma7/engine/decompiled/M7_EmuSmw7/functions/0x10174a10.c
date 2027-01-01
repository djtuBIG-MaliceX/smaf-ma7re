// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10174A10
// address: 0x10174a10
// end: 0x10174a80
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10174A10@<eax>(int a1@<ebx>, unsigned int *a2)
{
unsigned int v2; // edi
char v3; // al
unsigned int v4; // esi
char v5; // al

v2 = 1; /*0x10174a1e*/
v3 = funcs_10174A23[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x10174a23*/
v4 = v3 & 0x7F; /*0x10174a36*/
if ( v3 < 0 ) /*0x10174a38*/
{
while ( v2 < 4 ) /*0x10174a43*/
{
++v2; /*0x10174a4a*/
v5 = funcs_10174A23[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x10174a4b*/
v4 = (v5 & 0x7F) + (v4 << 7); /*0x10174a5f*/
if ( v5 >= 0 ) /*0x10174a63*/
goto LABEL_4; /*0x10174a63*/
}
return -1; /*0x10174a43*/
}
LABEL_4:
if ( v4 >= 0x200000 ) /*0x10174a6b*/
return -1; /*0x10174a73*/
*a2 = v2; /*0x10174a78*/
return v4; /*0x10174a6d*/
}
