// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A76B0
// address: 0x100a76b0
// end: 0x100a7771
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_100A76B0@<eax>(int a1@<eax>, int a2@<edx>, _DWORD *a3@<ebx>, int a4, int a5, int a6, _DWORD *a7)
{
_DWORD *result; // eax
unsigned int v9; // ebp
int v10; // ebp

result = a7; /*0x100a76b3*/
if ( a7 == nullptr ) /*0x100a76bb*/
{
a3[1] = 27; /*0x100a76bd*/
a3[2] = 0; /*0x100a76c4*/
a3[3] = 0; /*0x100a76c7*/
a3[4] = 0; /*0x100a76ca*/
return result; /*0x100a76ce*/
}
v9 = a6 + 12 * (a2 + *(unsigned __int8 *)(a5 + 15)); /*0x100a76e1*/
if ( v9 >= 0xC ) /*0x100a76e7*/
{
if ( v9 <= 0x8B ) /*0x100a76f3*/
v10 = v9 - 12; /*0x100a76fc*/
else
v10 = 127; /*0x100a76f5*/
}
else
{
v10 = 0; /*0x100a76e9*/
}
result = (_DWORD *)sub_1024B7A0(); /*0x100a770b*/
if ( result != nullptr ) /*0x100a7718*/
goto LABEL_11; /*0x100a7718*/
result = *(_DWORD **)(a4 + 12); /*0x100a771a*/
if ( result != nullptr ) /*0x100a771f*/
{
*(_DWORD *)(a4 + 12) = result[4]; /*0x100a7724*/
LABEL_11:
*result = (char *)a7 + *a3; /*0x100a7727*/
result[1] = 30; /*0x100a772f*/
result[2] = a1; /*0x100a7736*/
result[3] = v10; /*0x100a7739*/
result = (_DWORD *)sub_10175F60(); /*0x100a7740*/
a3[3] = v10; /*0x100a7746*/
a3[2] = a1; /*0x100a774a*/
a3[1] = 28; /*0x100a774d*/
a3[4] = 127; /*0x100a7754*/
return result; /*0x100a775c*/
}
a3[1] = 27; /*0x100a775f*/
a3[2] = 0; /*0x100a7766*/
a3[3] = 0; /*0x100a7769*/
a3[4] = 0; /*0x100a776c*/
return result; /*0x100a76cd*/
}
