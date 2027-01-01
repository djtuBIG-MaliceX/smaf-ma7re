// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10200570
// address: 0x10200570
// end: 0x10200698
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl sub_10200570(int a1, int a2, _DWORD *a3)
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

v3 = dword_10A6C4B8; /*0x10200574*/
v4 = *(_DWORD ***)(dword_10A6C4B8 + 13744); /*0x1020057a*/
v5 = 16 * a1 + a2; /*0x10200589*/
result = *v4; /*0x1020058b*/
if ( *v4 == *(_DWORD **)(dword_10A6C4B8 + 13752) ) /*0x10200593*/
result = (_DWORD *)*result; /*0x10200595*/
*a3 = 0; /*0x1020059b*/
a3[1] = 0; /*0x102005a2*/
if ( result != *(_DWORD **)(v3 + 13760) ) /*0x102005af*/
{
do /*0x1020068d*/
{
v13 = (_DWORD *)*result; /*0x102005c8*/
if ( *result == *(_DWORD *)(v3 + 13752) ) /*0x102005cc*/
v13 = *(_DWORD **)*result; /*0x102005d0*/
if ( (result[2] & 0x3F) == v5 && result[4] != 2 ) /*0x102005e7*/
{
if ( result[3] == 1 ) /*0x102005f1*/
{
*(_BYTE *)(result[2] + v3 + 3988) &= ~0x80u; /*0x10200603*/
if ( *(_DWORD *)(v3 + 12 * v5 + 3220) == 2 ) /*0x10200615*/
{
v7 = (unsigned __int8)byte_10669F80[(result[2] >> 6) & 0x7F]; /*0x10200620*/
*(_DWORD *)(v3 + 4 * v7 + 12180) = -1; /*0x1020062a*/
*(_DWORD *)(v3 + 4 * (v5 + (v7 << 6)) + 12204) = -1; /*0x10200636*/
}
}
else
{
*(_DWORD *)(v3 + 4 * (3 * v5 + 807)) = 0; /*0x102005fa*/
}
v8 = (_DWORD *)*result; /*0x1020063d*/
v9 = (_DWORD *)result[1]; /*0x1020063f*/
result[4] = 2; /*0x10200642*/
*v9 = v8; /*0x10200645*/
*(_DWORD *)(*result + 4) = result[1]; /*0x1020064c*/
v10 = **(_DWORD **)(v3 + 13744); /*0x10200655*/
*(_DWORD *)(v10 + 4) = result; /*0x10200657*/
*result = v10; /*0x1020065a*/
v11 = *(_DWORD **)(v3 + 13744); /*0x1020065c*/
*v11 = result; /*0x10200662*/
result[1] = v11; /*0x10200664*/
v12 = *((_BYTE *)result + 20); /*0x10200667*/
if ( v12 > 0x1Fu ) /*0x10200672*/
a3[1] |= 1 << (v12 - 32); /*0x10200680*/
else
*a3 |= 1 << v12; /*0x10200676*/
}
result = v13; /*0x10200683*/
}
while ( v13 != *(_DWORD **)(v3 + 13760) ); /*0x1020068d*/
}
return result; /*0x10200695*/
}
