// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018FCE0
// address: 0x1018fce0
// end: 0x1018fe08
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl sub_1018FCE0(int a1, int a2, _DWORD *a3)
{
int v3; // edx
_DWORD **v4; // ecx
int v5; // esi
_DWORD *result; // eax
int v7; // ecx
_DWORD *v8; // edi
_DWORD *v9; // ecx
int v10; // ecx
_DWORD *v11; // ecx
unsigned __int8 v12; // cl
_DWORD *v13; // [esp+Ch] [ebp+4h]

v3 = dword_10A11B98; /*0x1018fce4*/
v4 = *(_DWORD ***)(dword_10A11B98 + 13744); /*0x1018fcea*/
v5 = 16 * a1 + a2; /*0x1018fcf9*/
result = *v4; /*0x1018fcfb*/
if ( *v4 == *(_DWORD **)(dword_10A11B98 + 13752) ) /*0x1018fd03*/
result = (_DWORD *)*result; /*0x1018fd05*/
*a3 = 0; /*0x1018fd0b*/
a3[1] = 0; /*0x1018fd12*/
if ( result != *(_DWORD **)(v3 + 13760) ) /*0x1018fd1f*/
{
do /*0x1018fdfd*/
{
v13 = (_DWORD *)*result; /*0x1018fd38*/
if ( *result == *(_DWORD *)(v3 + 13752) ) /*0x1018fd3c*/
v13 = *(_DWORD **)*result; /*0x1018fd40*/
if ( (result[2] & 0x3F) == v5 && result[4] != 2 ) /*0x1018fd57*/
{
if ( result[3] == 1 ) /*0x1018fd61*/
{
*(_BYTE *)(result[2] + v3 + 3988) &= ~0x80u; /*0x1018fd73*/
if ( *(_DWORD *)(v3 + 12 * v5 + 3220) == 2 ) /*0x1018fd85*/
{
v7 = (unsigned __int8)byte_1059BF48[(result[2] >> 6) & 0x7F]; /*0x1018fd90*/
*(_DWORD *)(v3 + 4 * v7 + 12180) = -1; /*0x1018fd9a*/
*(_DWORD *)(v3 + 4 * (v5 + (v7 << 6)) + 12204) = -1; /*0x1018fda6*/
}
}
else
{
*(_DWORD *)(v3 + 4 * (3 * v5 + 807)) = 0; /*0x1018fd6a*/
}
v8 = (_DWORD *)*result; /*0x1018fdad*/
v9 = (_DWORD *)result[1]; /*0x1018fdaf*/
result[4] = 2; /*0x1018fdb2*/
*v9 = v8; /*0x1018fdb5*/
*(_DWORD *)(*result + 4) = result[1]; /*0x1018fdbc*/
v10 = **(_DWORD **)(v3 + 13744); /*0x1018fdc5*/
*(_DWORD *)(v10 + 4) = result; /*0x1018fdc7*/
*result = v10; /*0x1018fdca*/
v11 = *(_DWORD **)(v3 + 13744); /*0x1018fdcc*/
*v11 = result; /*0x1018fdd2*/
result[1] = v11; /*0x1018fdd4*/
v12 = *((_BYTE *)result + 20); /*0x1018fdd7*/
if ( v12 > 0x1Fu ) /*0x1018fde2*/
a3[1] |= 1 << (v12 - 32); /*0x1018fdf0*/
else
*a3 |= 1 << v12; /*0x1018fde6*/
}
result = v13; /*0x1018fdf3*/
}
while ( v13 != *(_DWORD **)(v3 + 13760) ); /*0x1018fdfd*/
}
return result; /*0x1018fe05*/
}
