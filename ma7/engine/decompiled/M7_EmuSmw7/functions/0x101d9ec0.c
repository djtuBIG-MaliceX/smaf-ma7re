// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D9EC0
// address: 0x101d9ec0
// end: 0x101d9f60
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D9EC0@<eax>(int result@<eax>, int a2@<ecx>, unsigned int a3@<ebx>)
{
int v3; // esi
unsigned __int8 v4; // dl
_DWORD *v5; // eax
unsigned __int8 v6; // [esp+7h] [ebp-1h]

v3 = result; /*0x101d9ec5*/
v6 = 127; /*0x101d9ec7*/
if ( a3 <= 0x1F ) /*0x101d9ecc*/
{
result = *(_DWORD *)(a2 + 2848); /*0x101d9ece*/
if ( result != 0 ) /*0x101d9ed6*/
{
v6 = 0; /*0x101d9ed8*/
*(_BYTE *)(a2 + 8) = a3; /*0x101d9edd*/
goto LABEL_9; /*0x101d9ee0*/
}
return sub_101D9020(a1: a2, a2: v3); /*0x101d9efd*/
}
if ( a3 < 0x40 ) /*0x101d9ee5*/
return result; /*0x101d9ee5*/
if ( a3 <= 0x5F ) /*0x101d9eea*/
{
result = *(_DWORD *)(a2 + 2860); /*0x101d9eec*/
if ( result == 0 ) /*0x101d9ef4*/
return sub_101D9020(a1: a2, a2: v3); /*0x101d9ef4*/
v6 = 1; /*0x101d9efe*/
*(_BYTE *)(a2 + 9) = a3; /*0x101d9f03*/
}
LABEL_9:
if ( v3 >= 0 ) /*0x101d9f08*/
{
v4 = *(_BYTE *)(a2 + 439); /*0x101d9f0a*/
if ( v4 < 0x88u ) /*0x101d9f13*/
{
*(_BYTE *)(a2 + 439) = v4 + 1; /*0x101d9f1a*/
v5 = (_DWORD *)(a2 + 20 * v4 + 28952); /*0x101d9f28*/
v5[3] = v6; /*0x101d9f2f*/
*v5 = 49; /*0x101d9f32*/
v5[1] = v3; /*0x101d9f38*/
v5[2] = 0; /*0x101d9f3b*/
v5[4] = a3; /*0x101d9f42*/
result = (v3 * *(unsigned __int8 *)(a2 + 1)) << 10; /*0x101d9f52*/
*(_DWORD *)(a2 + 496) += result; /*0x101d9f57*/
}
}
return result; /*0x101d9efb*/
}
