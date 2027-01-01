// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F1860
// address: 0x101f1860
// end: 0x101f18b6
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_101F1860@<eax>(int a1@<ecx>, unsigned int a2@<esi>)
{
unsigned int result; // eax
_DWORD *v3; // ecx
int v4; // edi
unsigned int v5; // eax
unsigned int v6; // eax
int v7[5]; // [esp+8h] [ebp-14h] BYREF

result = *(_DWORD *)(a1 + 36); /*0x101f1860*/
v3 = (_DWORD *)(a1 + 12); /*0x101f1866*/
v4 = 0; /*0x101f186b*/
if ( result >= a2 ) /*0x101f186f*/
{
LABEL_5:
v3[6] = v4; /*0x101f1897*/
}
else
{
while ( 1 ) /*0x101f1878*/
{
v4 = v3[6]; /*0x101f1878*/
v5 = v4 + v3[4] * v3[3]; /*0x101f187b*/
if ( v5 >= a2 ) /*0x101f187f*/
break; /*0x101f187f*/
v3[6] = v5; /*0x101f1885*/
result = sub_101F1620(a1: v3, a2: v7); /*0x101f1888*/
if ( *v3 == 1 ) /*0x101f1890*/
return result; /*0x101f1890*/
if ( v3[6] >= a2 ) /*0x101f1895*/
goto LABEL_5; /*0x101f1895*/
}
v6 = v5 - a2; /*0x101f18a0*/
v3[12] = v6; /*0x101f18a4*/
result = v6 / v3[4]; /*0x101f18a7*/
v3[6] = a2; /*0x101f18ab*/
v3[3] = result; /*0x101f18af*/
}
return result; /*0x101f189a*/
}
