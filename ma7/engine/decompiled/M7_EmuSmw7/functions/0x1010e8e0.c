// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010E8E0
// address: 0x1010e8e0
// end: 0x1010e96b
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1010E8E0@<eax>(unsigned int a1@<eax>, _BYTE *a2@<ecx>, char a3, _BYTE *a4, _BYTE *a5)
{
int v7; // eax
char v8; // cl
unsigned int result; // eax
int v10; // [esp+Ch] [ebp-4h] BYREF

v10 = 1; /*0x1010e8ef*/
if ( a1 <= 5 ) /*0x1010e8f7*/
return 0; /*0x1010e8f7*/
if ( *a2 != 0xF0 ) /*0x1010e8fc*/
return 0; /*0x1010e8fc*/
v7 = sub_10174A80(a1: &v10); /*0x1010e907*/
if ( v7 < 0 ) /*0x1010e912*/
return 0; /*0x1010e912*/
v8 = v10; /*0x1010e914*/
result = v7 + v10 + 1; /*0x1010e918*/
if ( result > a1 ) /*0x1010e91e*/
return 0; /*0x1010e966*/
if ( a2[v10 + 1] == 67 && a2[v10 + 2] == 121 && a2[v10 + 3] == a3 && a2[v10 + 4] == 127 ) /*0x1010e93d*/
{
*a4 = a2[v10 + 5]; /*0x1010e947*/
*a5 = v8 + 6; /*0x1010e94d*/
}
else
{
*a4 = 0; /*0x1010e959*/
*a5 = 0; /*0x1010e95c*/
}
return result; /*0x1010e94c*/
}
