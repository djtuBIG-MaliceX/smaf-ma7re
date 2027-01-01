// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012AC50
// address: 0x1012ac50
// end: 0x1012acf7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1012AC50(int a1, int a2, int a3, _DWORD *a4)
{
int result; // eax
int v5; // edx
int v6; // edx
int v7; // edx

result = 0; /*0x1012ac55*/
if ( a1 == 0 || a2 == 0 || a3 == 0 || a4 == nullptr ) /*0x1012ac7b*/
return -2; /*0x1012acf0*/
switch ( *a4 ) /*0x1012ac82*/
{
case 7: /*0x1012ac82*/
a4[1] = 2; /*0x1012acd8*/
a4[2] = 0; /*0x1012acdf*/
v7 = *(_DWORD *)(a3 + 24); /*0x1012ace2*/
a4[4] = 0; /*0x1012ace6*/
a4[3] = v7; /*0x1012ace9*/
break;
case 8: /*0x1012ac82*/
a4[1] = 2; /*0x1012acb0*/
a4[2] = 0; /*0x1012acb7*/
a4[4] = 0; /*0x1012acba*/
if ( (*(_BYTE *)(a3 + 4) & 8) != 0 ) /*0x1012acc1*/
v6 = *(_DWORD *)(a3 + 20); /*0x1012acc3*/
else
v6 = *(_DWORD *)(a3 + 16); /*0x1012accd*/
a4[3] = v6; /*0x1012acc8*/
break;
case 9: /*0x1012ac82*/
a4[1] = 2; /*0x1012ac9a*/
a4[2] = 0; /*0x1012aca1*/
v5 = *(_DWORD *)(a3 + 28); /*0x1012aca4*/
a4[4] = 0; /*0x1012aca8*/
a4[3] = v5; /*0x1012acab*/
break;
default:
return sub_1013CA30(a1, a2, a3: a4); /*0x1012ac8d*/
}
return result; /*0x1012ac95*/
}
