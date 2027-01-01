// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10265810
// address: 0x10265810
// end: 0x10265938
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl sub_10265810(int a1, int a2, _DWORD *a3)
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

v3 = dword_10AAC670; /*0x10265814*/
v4 = *(_DWORD ***)(dword_10AAC670 + 13740); /*0x1026581a*/
v5 = 16 * a1 + a2; /*0x10265829*/
result = *v4; /*0x1026582b*/
if ( *v4 == *(_DWORD **)(dword_10AAC670 + 13748) ) /*0x10265833*/
result = (_DWORD *)*result; /*0x10265835*/
*a3 = 0; /*0x1026583b*/
a3[1] = 0; /*0x10265842*/
if ( result != *(_DWORD **)(v3 + 13756) ) /*0x1026584f*/
{
do /*0x1026592d*/
{
v13 = (_DWORD *)*result; /*0x10265868*/
if ( *result == *(_DWORD *)(v3 + 13748) ) /*0x1026586c*/
v13 = *(_DWORD **)*result; /*0x10265870*/
if ( (result[2] & 0x3F) == v5 && result[4] != 2 ) /*0x10265887*/
{
if ( result[3] == 1 ) /*0x10265891*/
{
*(_BYTE *)(result[2] + v3 + 3988) &= ~0x80u; /*0x102658a3*/
if ( *(_DWORD *)(v3 + 12 * v5 + 3220) == 2 ) /*0x102658b5*/
{
v7 = (unsigned __int8)byte_10736B48[(result[2] >> 6) & 0x7F]; /*0x102658c0*/
*(_DWORD *)(v3 + 4 * v7 + 12180) = -1; /*0x102658ca*/
*(_DWORD *)(v3 + 4 * (v5 + (v7 << 6)) + 12204) = -1; /*0x102658d6*/
}
}
else
{
*(_DWORD *)(v3 + 4 * (3 * v5 + 807)) = 0; /*0x1026589a*/
}
v8 = (_DWORD *)*result; /*0x102658dd*/
v9 = (_DWORD *)result[1]; /*0x102658df*/
result[4] = 2; /*0x102658e2*/
*v9 = v8; /*0x102658e5*/
*(_DWORD *)(*result + 4) = result[1]; /*0x102658ec*/
v10 = **(_DWORD **)(v3 + 13740); /*0x102658f5*/
*(_DWORD *)(v10 + 4) = result; /*0x102658f7*/
*result = v10; /*0x102658fa*/
v11 = *(_DWORD **)(v3 + 13740); /*0x102658fc*/
*v11 = result; /*0x10265902*/
result[1] = v11; /*0x10265904*/
v12 = *((_BYTE *)result + 20); /*0x10265907*/
if ( v12 > 0x1Fu ) /*0x10265912*/
a3[1] |= 1 << (v12 - 32); /*0x10265920*/
else
*a3 |= 1 << v12; /*0x10265916*/
}
result = v13; /*0x10265923*/
}
while ( v13 != *(_DWORD **)(v3 + 13756) ); /*0x1026592d*/
}
return result; /*0x10265935*/
}
