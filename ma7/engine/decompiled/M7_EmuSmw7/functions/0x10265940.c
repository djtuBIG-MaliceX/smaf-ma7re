// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10265940
// address: 0x10265940
// end: 0x10265a68
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl sub_10265940(int a1, int a2, _DWORD *a3)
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

v3 = dword_10AAC670; /*0x10265944*/
v4 = *(_DWORD ***)(dword_10AAC670 + 13744); /*0x1026594a*/
v5 = 16 * a1 + a2; /*0x10265959*/
result = *v4; /*0x1026595b*/
if ( *v4 == *(_DWORD **)(dword_10AAC670 + 13752) ) /*0x10265963*/
result = (_DWORD *)*result; /*0x10265965*/
*a3 = 0; /*0x1026596b*/
a3[1] = 0; /*0x10265972*/
if ( result != *(_DWORD **)(v3 + 13760) ) /*0x1026597f*/
{
do /*0x10265a5d*/
{
v13 = (_DWORD *)*result; /*0x10265998*/
if ( *result == *(_DWORD *)(v3 + 13752) ) /*0x1026599c*/
v13 = *(_DWORD **)*result; /*0x102659a0*/
if ( (result[2] & 0x3F) == v5 && result[4] != 2 ) /*0x102659b7*/
{
if ( result[3] == 1 ) /*0x102659c1*/
{
*(_BYTE *)(result[2] + v3 + 3988) &= ~0x80u; /*0x102659d3*/
if ( *(_DWORD *)(v3 + 12 * v5 + 3220) == 2 ) /*0x102659e5*/
{
v7 = (unsigned __int8)byte_10736B48[(result[2] >> 6) & 0x7F]; /*0x102659f0*/
*(_DWORD *)(v3 + 4 * v7 + 12180) = -1; /*0x102659fa*/
*(_DWORD *)(v3 + 4 * (v5 + (v7 << 6)) + 12204) = -1; /*0x10265a06*/
}
}
else
{
*(_DWORD *)(v3 + 4 * (3 * v5 + 807)) = 0; /*0x102659ca*/
}
v8 = (_DWORD *)*result; /*0x10265a0d*/
v9 = (_DWORD *)result[1]; /*0x10265a0f*/
result[4] = 2; /*0x10265a12*/
*v9 = v8; /*0x10265a15*/
*(_DWORD *)(*result + 4) = result[1]; /*0x10265a1c*/
v10 = **(_DWORD **)(v3 + 13744); /*0x10265a25*/
*(_DWORD *)(v10 + 4) = result; /*0x10265a27*/
*result = v10; /*0x10265a2a*/
v11 = *(_DWORD **)(v3 + 13744); /*0x10265a2c*/
*v11 = result; /*0x10265a32*/
result[1] = v11; /*0x10265a34*/
v12 = *((_BYTE *)result + 20); /*0x10265a37*/
if ( v12 > 0x1Fu ) /*0x10265a42*/
a3[1] |= 1 << (v12 - 32); /*0x10265a50*/
else
*a3 |= 1 << v12; /*0x10265a46*/
}
result = v13; /*0x10265a53*/
}
while ( v13 != *(_DWORD **)(v3 + 13760) ); /*0x10265a5d*/
}
return result; /*0x10265a65*/
}
