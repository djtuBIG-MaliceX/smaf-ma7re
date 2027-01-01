// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004AB80
// address: 0x1004ab80
// end: 0x1004abd6
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1004AB80@<eax>(int a1@<ecx>, unsigned int a2@<esi>)
{
unsigned int result; // eax
_DWORD *v3; // ecx
int v4; // edi
unsigned int v5; // eax
unsigned int v6; // eax

result = *(_DWORD *)(a1 + 36); /*0x1004ab80*/
v3 = (_DWORD *)(a1 + 12); /*0x1004ab86*/
v4 = 0; /*0x1004ab8b*/
if ( result >= a2 ) /*0x1004ab8f*/
{
LABEL_5:
v3[6] = v4; /*0x1004abb7*/
}
else
{
while ( 1 ) /*0x1004ab98*/
{
v4 = v3[6]; /*0x1004ab98*/
v5 = v4 + v3[4] * v3[3]; /*0x1004ab9b*/
if ( v5 >= a2 ) /*0x1004ab9f*/
break; /*0x1004ab9f*/
v3[6] = v5; /*0x1004aba5*/
result = sub_101F1620(); /*0x1004aba8*/
if ( *v3 == 1 ) /*0x1004abb0*/
return result; /*0x1004abb0*/
if ( v3[6] >= a2 ) /*0x1004abb5*/
goto LABEL_5; /*0x1004abb5*/
}
v6 = v5 - a2; /*0x1004abc0*/
v3[12] = v6; /*0x1004abc4*/
result = v6 / v3[4]; /*0x1004abc7*/
v3[6] = a2; /*0x1004abcb*/
v3[3] = result; /*0x1004abcf*/
}
return result; /*0x1004abba*/
}
