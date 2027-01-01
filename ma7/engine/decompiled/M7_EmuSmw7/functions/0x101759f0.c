// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101759F0
// address: 0x101759f0
// end: 0x10175a7b
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_101759F0@<eax>(unsigned int a1@<eax>, _BYTE *a2@<ecx>, char a3, _BYTE *a4, _BYTE *a5)
{
int v7; // eax
char v8; // cl
unsigned int result; // eax
unsigned int v10; // [esp+Ch] [ebp-4h] BYREF

v10 = 1; /*0x101759ff*/
if ( a1 <= 5 ) /*0x10175a07*/
return 0; /*0x10175a07*/
if ( *a2 != 0xF0 ) /*0x10175a0c*/
return 0; /*0x10175a0c*/
v7 = sub_10174A80(a1: a2 + 1, a2: &v10); /*0x10175a17*/
if ( v7 < 0 ) /*0x10175a22*/
return 0; /*0x10175a22*/
v8 = v10; /*0x10175a24*/
result = v7 + v10 + 1; /*0x10175a28*/
if ( result > a1 ) /*0x10175a2e*/
return 0; /*0x10175a76*/
if ( a2[v10 + 1] == 67 && a2[v10 + 2] == 121 && a2[v10 + 3] == a3 && a2[v10 + 4] == 127 ) /*0x10175a4d*/
{
*a4 = a2[v10 + 5]; /*0x10175a57*/
*a5 = v8 + 6; /*0x10175a5d*/
}
else
{
*a4 = 0; /*0x10175a69*/
*a5 = 0; /*0x10175a6c*/
}
return result; /*0x10175a5c*/
}
