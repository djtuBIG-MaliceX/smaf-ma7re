// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003E130
// address: 0x1003e130
// end: 0x1003e1a0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003E130@<eax>(int a1@<ebx>, unsigned int *a2)
{
unsigned int v2; // edi
char v3; // al
unsigned int v4; // esi
char v5; // al

v2 = 1; /*0x1003e13e*/
v3 = funcs_1003E143[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x1003e143*/
v4 = v3 & 0x7F; /*0x1003e156*/
if ( v3 < 0 ) /*0x1003e158*/
{
while ( v2 < 4 ) /*0x1003e163*/
{
++v2; /*0x1003e16a*/
v5 = funcs_1003E143[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x1003e16b*/
v4 = (v5 & 0x7F) + (v4 << 7); /*0x1003e17f*/
if ( v5 >= 0 ) /*0x1003e183*/
goto LABEL_4; /*0x1003e183*/
}
return -1; /*0x1003e163*/
}
LABEL_4:
if ( v4 >= 0x200000 ) /*0x1003e18b*/
return -1; /*0x1003e193*/
*a2 = v2; /*0x1003e198*/
return v4; /*0x1003e18d*/
}
