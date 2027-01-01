// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F2470
// address: 0x101f2470
// end: 0x101f2520
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F2470@<eax>(_DWORD *a1@<edx>, int a2@<ecx>, _DWORD *a3@<esi>)
{
int v3; // edi
int result; // eax
char v5; // cl
char v6; // dl

v3 = *a1; /*0x101f2471*/
switch ( *(_BYTE *)(*a1 + 5) ) /*0x101f2487*/
{
case 0: /*0x101f2487*/
result = -24; /*0x101f2492*/
if ( a1[1] == 8 ) /*0x101f2497*/
{
v5 = *(_BYTE *)(v3 + 6); /*0x101f249f*/
*a3 = 25; /*0x101f24a2*/
a3[3] = v5 & 0x7F; /*0x101f24ac*/
a3[1] = 0; /*0x101f24b1*/
a3[2] = 0; /*0x101f24b4*/
a3[4] = 0; /*0x101f24b7*/
result = 0; /*0x101f24ba*/
}
break; /*0x101f24bc*/
case 1: /*0x101f2487*/
result = sub_101F2260(a1: a2, a2: a1); /*0x101f24ea*/
goto LABEL_8; /*0x101f24f2*/
case 3: /*0x101f2487*/
result = sub_101EE500(a1: a2); /*0x101f24f7*/
LABEL_8:
if ( a3 != nullptr ) /*0x101f2503*/
{
*a3 = 27; /*0x101f2505*/
a3[1] = 0; /*0x101f250b*/
a3[2] = 0; /*0x101f250e*/
a3[3] = 0; /*0x101f2511*/
a3[4] = 0; /*0x101f2514*/
}
break; /*0x101f2518*/
case 0x10: /*0x101f2487*/
result = -24; /*0x101f24c1*/
if ( a1[1] == 8 ) /*0x101f24c6*/
{
v6 = *(_BYTE *)(v3 + 6); /*0x101f24ca*/
*a3 = 37; /*0x101f24cf*/
a3[1] = 0; /*0x101f24d5*/
a3[2] = 0; /*0x101f24d8*/
a3[4] = 0; /*0x101f24db*/
a3[3] = v6 & 0xF; /*0x101f24e2*/
result = 0; /*0x101f24e5*/
}
break; /*0x101f24e7*/
default:
result = -24; /*0x101f2519*/
break; /*0x101f2519*/
}
return result; /*0x101f24a8*/
}
