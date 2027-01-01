// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003F5A0
// address: 0x1003f5a0
// end: 0x1003f661
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_1003F5A0@<eax>(int a1@<eax>, int a2@<edx>, _DWORD *a3@<ebx>, int a4, int a5, int a6, _DWORD *a7)
{
_DWORD *result; // eax
unsigned int v9; // ebp
int v10; // ebp

result = a7; /*0x1003f5a3*/
if ( a7 == nullptr ) /*0x1003f5ab*/
{
a3[1] = 27; /*0x1003f5ad*/
a3[2] = 0; /*0x1003f5b4*/
a3[3] = 0; /*0x1003f5b7*/
a3[4] = 0; /*0x1003f5ba*/
return result; /*0x1003f5be*/
}
v9 = a6 + 12 * (a2 + *(unsigned __int8 *)(a5 + 15)); /*0x1003f5d1*/
if ( v9 >= 0xC ) /*0x1003f5d7*/
{
if ( v9 <= 0x8B ) /*0x1003f5e3*/
v10 = v9 - 12; /*0x1003f5ec*/
else
v10 = 127; /*0x1003f5e5*/
}
else
{
v10 = 0; /*0x1003f5d9*/
}
result = (_DWORD *)sub_1024B7A0(); /*0x1003f5fb*/
if ( result != nullptr ) /*0x1003f608*/
goto LABEL_11; /*0x1003f608*/
result = *(_DWORD **)(a4 + 12); /*0x1003f60a*/
if ( result != nullptr ) /*0x1003f60f*/
{
*(_DWORD *)(a4 + 12) = result[4]; /*0x1003f614*/
LABEL_11:
*result = (char *)a7 + *a3; /*0x1003f617*/
result[1] = 30; /*0x1003f61f*/
result[2] = a1; /*0x1003f626*/
result[3] = v10; /*0x1003f629*/
result = (_DWORD *)sub_10175F60(); /*0x1003f630*/
a3[3] = v10; /*0x1003f636*/
a3[2] = a1; /*0x1003f63a*/
a3[1] = 28; /*0x1003f63d*/
a3[4] = 127; /*0x1003f644*/
return result; /*0x1003f64c*/
}
a3[1] = 27; /*0x1003f64f*/
a3[2] = 0; /*0x1003f656*/
a3[3] = 0; /*0x1003f659*/
a3[4] = 0; /*0x1003f65c*/
return result; /*0x1003f5bd*/
}
