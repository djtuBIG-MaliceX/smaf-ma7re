// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010D900
// address: 0x1010d900
// end: 0x1010d970
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010D900@<eax>(int a1@<ebx>, unsigned int *a2)
{
unsigned int v2; // edi
char v3; // al
unsigned int v4; // esi
char v5; // al

v2 = 1; /*0x1010d90e*/
v3 = funcs_1010D913[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x1010d913*/
v4 = v3 & 0x7F; /*0x1010d926*/
if ( v3 < 0 ) /*0x1010d928*/
{
while ( v2 < 4 ) /*0x1010d933*/
{
++v2; /*0x1010d93a*/
v5 = funcs_1010D913[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x1010d93b*/
v4 = (v5 & 0x7F) + (v4 << 7); /*0x1010d94f*/
if ( v5 >= 0 ) /*0x1010d953*/
goto LABEL_4; /*0x1010d953*/
}
return -1; /*0x1010d933*/
}
LABEL_4:
if ( v4 >= 0x200000 ) /*0x1010d95b*/
return -1; /*0x1010d963*/
*a2 = v2; /*0x1010d968*/
return v4; /*0x1010d95d*/
}
