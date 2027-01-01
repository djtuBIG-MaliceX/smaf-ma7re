// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024B340
// address: 0x1024b340
// end: 0x1024b3cb
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1024B340@<eax>(unsigned int a1@<eax>, _BYTE *a2@<ecx>, char a3, _BYTE *a4, _BYTE *a5)
{
int v7; // eax
char v8; // cl
unsigned int result; // eax
unsigned int v10; // [esp+Ch] [ebp-4h] BYREF

v10 = 1; /*0x1024b34f*/
if ( a1 <= 5 ) /*0x1024b357*/
return 0; /*0x1024b357*/
if ( *a2 != 0xF0 ) /*0x1024b35c*/
return 0; /*0x1024b35c*/
v7 = sub_10174A80(a1: a2 + 1, a2: &v10); /*0x1024b367*/
if ( v7 < 0 ) /*0x1024b372*/
return 0; /*0x1024b372*/
v8 = v10; /*0x1024b374*/
result = v7 + v10 + 1; /*0x1024b378*/
if ( result > a1 ) /*0x1024b37e*/
return 0; /*0x1024b3c6*/
if ( a2[v10 + 1] == 67 && a2[v10 + 2] == 121 && a2[v10 + 3] == a3 && a2[v10 + 4] == 127 ) /*0x1024b39d*/
{
*a4 = a2[v10 + 5]; /*0x1024b3a7*/
*a5 = v8 + 6; /*0x1024b3ad*/
}
else
{
*a4 = 0; /*0x1024b3b9*/
*a5 = 0; /*0x1024b3bc*/
}
return result; /*0x1024b3ac*/
}
