// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A6CE0
// address: 0x100a6ce0
// end: 0x100a6d8e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A6CE0@<eax>(int a1@<edi>, int a2)
{
char v2; // al
unsigned __int8 v3; // cl
unsigned int v4; // edx
int v5; // ecx
unsigned int *v6; // esi
int result; // eax
char v8; // [esp+0h] [ebp-4h]

v2 = *(_BYTE *)(a1 + 12); /*0x100a6ce1*/
v8 = v2; /*0x100a6ce6*/
if ( v2 == 5 ) /*0x100a6ce9*/
{
v3 = 6; /*0x100a6ceb*/
v4 = 20; /*0x100a6ced*/
}
else
{
v3 = 7; /*0x100a6cf4*/
v4 = 36; /*0x100a6cf6*/
}
v5 = 9 * v3; /*0x100a6cfe*/
v6 = (unsigned int *)(a1 + 8 * v5 + 48); /*0x100a6d02*/
if ( *v6 == 0 ) /*0x100a6d09*/
return -22; /*0x100a6d12*/
if ( *(_DWORD *)(a1 + 8 * v5 + 52) <= v4 ) /*0x100a6d16*/
return -20; /*0x100a6d1f*/
result = sub_100A5AC0(a1: v2, a2: v6); /*0x100a6d20*/
if ( result == 0 ) /*0x100a6d27*/
{
*(_DWORD *)(a1 + 3052) = v6[6]; /*0x100a6d2c*/
*(_DWORD *)(a1 + 992) = v6[7]; /*0x100a6d35*/
*(_DWORD *)(a1 + 996) = v6[7]; /*0x100a6d43*/
*(_DWORD *)(a1 + 1000) = 0; /*0x100a6d49*/
*(_BYTE *)(a1 + 28) = 0; /*0x100a6d53*/
if ( a2 == 2 ) /*0x100a6d57*/
{
v6[12] = v6[17] - v6[16]; /*0x100a6d5f*/
}
else
{
result = sub_100A6440(a1, a2: v8); /*0x100a6d6b*/
if ( result != 0 ) /*0x100a6d75*/
return result; /*0x100a6d75*/
}
*(_DWORD *)(a1 + 16) = v6[12]; /*0x100a6d7a*/
*(_DWORD *)(a1 + 20) = v6[16]; /*0x100a6d80*/
*(_DWORD *)(a1 + 24) = v6[13]; /*0x100a6d86*/
return 0; /*0x100a6d89*/
}
return result; /*0x100a6d12*/
}
