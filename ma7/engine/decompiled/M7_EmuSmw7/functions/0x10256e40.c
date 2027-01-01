// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10256E40
// address: 0x10256e40
// end: 0x10256e96
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_10256E40@<eax>(int a1@<ecx>, unsigned int a2@<esi>)
{
unsigned int result; // eax
_DWORD *v3; // ecx
int v4; // edi
unsigned int v5; // eax
unsigned int v6; // eax
int v7[5]; // [esp+8h] [ebp-14h] BYREF

result = *(_DWORD *)(a1 + 36); /*0x10256e40*/
v3 = (_DWORD *)(a1 + 12); /*0x10256e46*/
v4 = 0; /*0x10256e4b*/
if ( result >= a2 ) /*0x10256e4f*/
{
LABEL_5:
v3[6] = v4; /*0x10256e77*/
}
else
{
while ( 1 ) /*0x10256e58*/
{
v4 = v3[6]; /*0x10256e58*/
v5 = v4 + v3[4] * v3[3]; /*0x10256e5b*/
if ( v5 >= a2 ) /*0x10256e5f*/
break; /*0x10256e5f*/
v3[6] = v5; /*0x10256e65*/
result = sub_101F1620(a1: v3, a2: v7); /*0x10256e68*/
if ( *v3 == 1 ) /*0x10256e70*/
return result; /*0x10256e70*/
if ( v3[6] >= a2 ) /*0x10256e75*/
goto LABEL_5; /*0x10256e75*/
}
v6 = v5 - a2; /*0x10256e80*/
v3[12] = v6; /*0x10256e84*/
result = v6 / v3[4]; /*0x10256e87*/
v3[6] = a2; /*0x10256e8b*/
v3[3] = result; /*0x10256e8f*/
}
return result; /*0x10256e7a*/
}
