// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005BA10
// address: 0x1005ba10
// end: 0x1005bab7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005BA10(int a1, int a2, int a3, _DWORD *a4)
{
int result; // eax
int v5; // edx
int v6; // edx
int v7; // edx

result = 0; /*0x1005ba15*/
if ( a1 == 0 || a2 == 0 || a3 == 0 || a4 == nullptr ) /*0x1005ba3b*/
return -2; /*0x1005bab0*/
switch ( *a4 ) /*0x1005ba42*/
{
case 7: /*0x1005ba42*/
a4[1] = 2; /*0x1005ba98*/
a4[2] = 0; /*0x1005ba9f*/
v7 = *(_DWORD *)(a3 + 24); /*0x1005baa2*/
a4[4] = 0; /*0x1005baa6*/
a4[3] = v7; /*0x1005baa9*/
break;
case 8: /*0x1005ba42*/
a4[1] = 2; /*0x1005ba70*/
a4[2] = 0; /*0x1005ba77*/
a4[4] = 0; /*0x1005ba7a*/
if ( (*(_BYTE *)(a3 + 4) & 8) != 0 ) /*0x1005ba81*/
v6 = *(_DWORD *)(a3 + 20); /*0x1005ba83*/
else
v6 = *(_DWORD *)(a3 + 16); /*0x1005ba8d*/
a4[3] = v6; /*0x1005ba88*/
break;
case 9: /*0x1005ba42*/
a4[1] = 2; /*0x1005ba5a*/
a4[2] = 0; /*0x1005ba61*/
v5 = *(_DWORD *)(a3 + 28); /*0x1005ba64*/
a4[4] = 0; /*0x1005ba68*/
a4[3] = v5; /*0x1005ba6b*/
break;
default:
return sub_1006E620(a1, a2, a3: a4); /*0x1005ba4d*/
}
return result; /*0x1005ba55*/
}
