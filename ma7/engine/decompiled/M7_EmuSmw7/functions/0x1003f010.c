// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003F010
// address: 0x1003f010
// end: 0x1003f09b
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1003F010@<eax>(unsigned int a1@<eax>, _BYTE *a2@<ecx>, char a3, _BYTE *a4, _BYTE *a5)
{
int v7; // eax
char v8; // cl
unsigned int result; // eax
int v10; // [esp+Ch] [ebp-4h] BYREF

v10 = 1; /*0x1003f01f*/
if ( a1 <= 5 ) /*0x1003f027*/
return 0; /*0x1003f027*/
if ( *a2 != 0xF0 ) /*0x1003f02c*/
return 0; /*0x1003f02c*/
v7 = sub_10174A80(a1: &v10); /*0x1003f037*/
if ( v7 < 0 ) /*0x1003f042*/
return 0; /*0x1003f042*/
v8 = v10; /*0x1003f044*/
result = v7 + v10 + 1; /*0x1003f048*/
if ( result > a1 ) /*0x1003f04e*/
return 0; /*0x1003f096*/
if ( a2[v10 + 1] == 67 && a2[v10 + 2] == 121 && a2[v10 + 3] == a3 && a2[v10 + 4] == 127 ) /*0x1003f06d*/
{
*a4 = a2[v10 + 5]; /*0x1003f077*/
*a5 = v8 + 6; /*0x1003f07d*/
}
else
{
*a4 = 0; /*0x1003f089*/
*a5 = 0; /*0x1003f08c*/
}
return result; /*0x1003f07c*/
}
