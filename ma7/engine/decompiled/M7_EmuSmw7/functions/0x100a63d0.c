// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A63D0
// address: 0x100a63d0
// end: 0x100a6440
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A63D0@<eax>(int a1@<ebx>, unsigned int *a2)
{
unsigned int v2; // edi
char v3; // al
unsigned int v4; // esi
char v5; // al

v2 = 1; /*0x100a63de*/
v3 = funcs_100A63E3[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x100a63e3*/
v4 = v3 & 0x7F; /*0x100a63f6*/
if ( v3 < 0 ) /*0x100a63f8*/
{
while ( v2 < 4 ) /*0x100a6403*/
{
++v2; /*0x100a640a*/
v5 = funcs_100A63E3[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x100a640b*/
v4 = (v5 & 0x7F) + (v4 << 7); /*0x100a641f*/
if ( v5 >= 0 ) /*0x100a6423*/
goto LABEL_4; /*0x100a6423*/
}
return -1; /*0x100a6403*/
}
LABEL_4:
if ( v4 >= 0x200000 ) /*0x100a642b*/
return -1; /*0x100a6433*/
*a2 = v2; /*0x100a6438*/
return v4; /*0x100a642d*/
}
