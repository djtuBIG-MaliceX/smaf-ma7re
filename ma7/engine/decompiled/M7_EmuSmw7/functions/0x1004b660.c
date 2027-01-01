// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004B660
// address: 0x1004b660
// end: 0x1004b70a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1004B660@<eax>(_DWORD *a1@<edx>, int a2@<ecx>, _DWORD *a3@<esi>)
{
int v3; // edi
int result; // eax
char v5; // cl
char v6; // dl

v3 = *a1; /*0x1004b661*/
switch ( *(_BYTE *)(*a1 + 5) ) /*0x1004b677*/
{
case 0: /*0x1004b677*/
result = -24; /*0x1004b682*/
if ( a1[1] == 8 ) /*0x1004b687*/
{
v5 = *(_BYTE *)(v3 + 6); /*0x1004b68b*/
*a3 = 25; /*0x1004b68e*/
a3[3] = v5 & 0x7F; /*0x1004b698*/
a3[1] = 0; /*0x1004b69d*/
a3[2] = 0; /*0x1004b6a0*/
a3[4] = 0; /*0x1004b6a3*/
result = 0; /*0x1004b6a6*/
}
break; /*0x1004b6a8*/
case 1: /*0x1004b677*/
result = sub_1004B450(a1, a2); /*0x1004b6d7*/
goto LABEL_8; /*0x1004b6dc*/
case 3: /*0x1004b677*/
result = sub_1004B620(a1: a2); /*0x1004b6e1*/
LABEL_8:
if ( a3 != nullptr ) /*0x1004b6ed*/
{
*a3 = 27; /*0x1004b6ef*/
a3[1] = 0; /*0x1004b6f5*/
a3[2] = 0; /*0x1004b6f8*/
a3[3] = 0; /*0x1004b6fb*/
a3[4] = 0; /*0x1004b6fe*/
}
break; /*0x1004b702*/
case 0x10: /*0x1004b677*/
result = -24; /*0x1004b6ad*/
if ( a1[1] == 8 ) /*0x1004b6b2*/
{
v6 = *(_BYTE *)(v3 + 6); /*0x1004b6b6*/
*a3 = 37; /*0x1004b6bb*/
a3[1] = 0; /*0x1004b6c1*/
a3[2] = 0; /*0x1004b6c4*/
a3[4] = 0; /*0x1004b6c7*/
a3[3] = v6 & 0xF; /*0x1004b6ce*/
result = 0; /*0x1004b6d1*/
}
break; /*0x1004b6d3*/
default:
result = -24; /*0x1004b703*/
break; /*0x1004b703*/
}
return result; /*0x1004b694*/
}
