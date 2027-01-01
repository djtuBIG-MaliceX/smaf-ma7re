// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B2C60
// address: 0x100b2c60
// end: 0x100b2cb6
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_100B2C60@<eax>(int a1@<ecx>, unsigned int a2@<esi>)
{
unsigned int result; // eax
_DWORD *v3; // ecx
int v4; // edi
unsigned int v5; // eax
unsigned int v6; // eax

result = *(_DWORD *)(a1 + 36); /*0x100b2c60*/
v3 = (_DWORD *)(a1 + 12); /*0x100b2c66*/
v4 = 0; /*0x100b2c6b*/
if ( result >= a2 ) /*0x100b2c6f*/
{
LABEL_5:
v3[6] = v4; /*0x100b2c97*/
}
else
{
while ( 1 ) /*0x100b2c78*/
{
v4 = v3[6]; /*0x100b2c78*/
v5 = v4 + v3[4] * v3[3]; /*0x100b2c7b*/
if ( v5 >= a2 ) /*0x100b2c7f*/
break; /*0x100b2c7f*/
v3[6] = v5; /*0x100b2c85*/
result = sub_101F1620(a1: v3); /*0x100b2c88*/
if ( *v3 == 1 ) /*0x100b2c90*/
return result; /*0x100b2c90*/
if ( v3[6] >= a2 ) /*0x100b2c95*/
goto LABEL_5; /*0x100b2c95*/
}
v6 = v5 - a2; /*0x100b2ca0*/
v3[12] = v6; /*0x100b2ca4*/
result = v6 / v3[4]; /*0x100b2ca7*/
v3[6] = a2; /*0x100b2cab*/
v3[3] = result; /*0x100b2caf*/
}
return result; /*0x100b2c9a*/
}
