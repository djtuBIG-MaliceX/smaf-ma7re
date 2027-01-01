// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E5220
// address: 0x101e5220
// end: 0x101e52ab
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_101E5220@<eax>(unsigned int a1@<eax>, _BYTE *a2@<ecx>, char a3, _BYTE *a4, _BYTE *a5)
{
int v7; // eax
char v8; // cl
unsigned int result; // eax
unsigned int v10; // [esp+Ch] [ebp-4h] BYREF

v10 = 1; /*0x101e522f*/
if ( a1 <= 5 ) /*0x101e5237*/
return 0; /*0x101e5237*/
if ( *a2 != 0xF0 ) /*0x101e523c*/
return 0; /*0x101e523c*/
v7 = sub_10174A80(a1: a2 + 1, a2: &v10); /*0x101e5247*/
if ( v7 < 0 ) /*0x101e5252*/
return 0; /*0x101e5252*/
v8 = v10; /*0x101e5254*/
result = v7 + v10 + 1; /*0x101e5258*/
if ( result > a1 ) /*0x101e525e*/
return 0; /*0x101e52a6*/
if ( a2[v10 + 1] == 67 && a2[v10 + 2] == 121 && a2[v10 + 3] == a3 && a2[v10 + 4] == 127 ) /*0x101e527d*/
{
*a4 = a2[v10 + 5]; /*0x101e5287*/
*a5 = v8 + 6; /*0x101e528d*/
}
else
{
*a4 = 0; /*0x101e5299*/
*a5 = 0; /*0x101e529c*/
}
return result; /*0x101e528c*/
}
