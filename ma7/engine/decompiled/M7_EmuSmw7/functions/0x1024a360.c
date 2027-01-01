// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024A360
// address: 0x1024a360
// end: 0x1024a3d0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1024A360@<eax>(int a1@<ebx>, unsigned int *a2)
{
unsigned int v2; // edi
char v3; // al
unsigned int v4; // esi
char v5; // al

v2 = 1; /*0x1024a36e*/
v3 = funcs_1024A373[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x1024a373*/
v4 = v3 & 0x7F; /*0x1024a386*/
if ( v3 < 0 ) /*0x1024a388*/
{
while ( v2 < 4 ) /*0x1024a393*/
{
++v2; /*0x1024a39a*/
v5 = funcs_1024A373[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x1024a39b*/
v4 = (v5 & 0x7F) + (v4 << 7); /*0x1024a3af*/
if ( v5 >= 0 ) /*0x1024a3b3*/
goto LABEL_4; /*0x1024a3b3*/
}
return -1; /*0x1024a393*/
}
LABEL_4:
if ( v4 >= 0x200000 ) /*0x1024a3bb*/
return -1; /*0x1024a3c3*/
*a2 = v2; /*0x1024a3c8*/
return v4; /*0x1024a3bd*/
}
