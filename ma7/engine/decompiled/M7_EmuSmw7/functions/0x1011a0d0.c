// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011A0D0
// address: 0x1011a0d0
// end: 0x1011a126
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1011A0D0@<eax>(int a1@<ecx>, unsigned int a2@<esi>)
{
unsigned int result; // eax
_DWORD *v3; // ecx
int v4; // edi
unsigned int v5; // eax
unsigned int v6; // eax

result = *(_DWORD *)(a1 + 36); /*0x1011a0d0*/
v3 = (_DWORD *)(a1 + 12); /*0x1011a0d6*/
v4 = 0; /*0x1011a0db*/
if ( result >= a2 ) /*0x1011a0df*/
{
LABEL_5:
v3[6] = v4; /*0x1011a107*/
}
else
{
while ( 1 ) /*0x1011a0e8*/
{
v4 = v3[6]; /*0x1011a0e8*/
v5 = v4 + v3[4] * v3[3]; /*0x1011a0eb*/
if ( v5 >= a2 ) /*0x1011a0ef*/
break; /*0x1011a0ef*/
v3[6] = v5; /*0x1011a0f5*/
result = sub_101F1620(a1: v3); /*0x1011a0f8*/
if ( *v3 == 1 ) /*0x1011a100*/
return result; /*0x1011a100*/
if ( v3[6] >= a2 ) /*0x1011a105*/
goto LABEL_5; /*0x1011a105*/
}
v6 = v5 - a2; /*0x1011a110*/
v3[12] = v6; /*0x1011a114*/
result = v6 / v3[4]; /*0x1011a117*/
v3[6] = a2; /*0x1011a11b*/
v3[3] = result; /*0x1011a11f*/
}
return result; /*0x1011a10a*/
}
