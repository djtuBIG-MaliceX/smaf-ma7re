// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101816A0
// address: 0x101816a0
// end: 0x101816f6
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_101816A0@<eax>(int a1@<ecx>, unsigned int a2@<esi>)
{
unsigned int result; // eax
_DWORD *v3; // ecx
int v4; // edi
unsigned int v5; // eax
unsigned int v6; // eax

result = *(_DWORD *)(a1 + 36); /*0x101816a0*/
v3 = (_DWORD *)(a1 + 12); /*0x101816a6*/
v4 = 0; /*0x101816ab*/
if ( result >= a2 ) /*0x101816af*/
{
LABEL_5:
v3[6] = v4; /*0x101816d7*/
}
else
{
while ( 1 ) /*0x101816b8*/
{
v4 = v3[6]; /*0x101816b8*/
v5 = v4 + v3[4] * v3[3]; /*0x101816bb*/
if ( v5 >= a2 ) /*0x101816bf*/
break; /*0x101816bf*/
v3[6] = v5; /*0x101816c5*/
result = sub_101F1620(a1: v3); /*0x101816c8*/
if ( *v3 == 1 ) /*0x101816d0*/
return result; /*0x101816d0*/
if ( v3[6] >= a2 ) /*0x101816d5*/
goto LABEL_5; /*0x101816d5*/
}
v6 = v5 - a2; /*0x101816e0*/
v3[12] = v6; /*0x101816e4*/
result = v6 / v3[4]; /*0x101816e7*/
v3[6] = a2; /*0x101816eb*/
v3[3] = result; /*0x101816ef*/
}
return result; /*0x101816da*/
}
