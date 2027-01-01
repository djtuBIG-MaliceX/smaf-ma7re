// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10200440
// address: 0x10200440
// end: 0x10200568
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl sub_10200440(int a1, int a2, _DWORD *a3)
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

v3 = dword_10A6C4B8; /*0x10200444*/
v4 = *(_DWORD ***)(dword_10A6C4B8 + 13740); /*0x1020044a*/
v5 = 16 * a1 + a2; /*0x10200459*/
result = *v4; /*0x1020045b*/
if ( *v4 == *(_DWORD **)(dword_10A6C4B8 + 13748) ) /*0x10200463*/
result = (_DWORD *)*result; /*0x10200465*/
*a3 = 0; /*0x1020046b*/
a3[1] = 0; /*0x10200472*/
if ( result != *(_DWORD **)(v3 + 13756) ) /*0x1020047f*/
{
do /*0x1020055d*/
{
v13 = (_DWORD *)*result; /*0x10200498*/
if ( *result == *(_DWORD *)(v3 + 13748) ) /*0x1020049c*/
v13 = *(_DWORD **)*result; /*0x102004a0*/
if ( (result[2] & 0x3F) == v5 && result[4] != 2 ) /*0x102004b7*/
{
if ( result[3] == 1 ) /*0x102004c1*/
{
*(_BYTE *)(result[2] + v3 + 3988) &= ~0x80u; /*0x102004d3*/
if ( *(_DWORD *)(v3 + 12 * v5 + 3220) == 2 ) /*0x102004e5*/
{
v7 = (unsigned __int8)byte_10669F80[(result[2] >> 6) & 0x7F]; /*0x102004f0*/
*(_DWORD *)(v3 + 4 * v7 + 12180) = -1; /*0x102004fa*/
*(_DWORD *)(v3 + 4 * (v5 + (v7 << 6)) + 12204) = -1; /*0x10200506*/
}
}
else
{
*(_DWORD *)(v3 + 4 * (3 * v5 + 807)) = 0; /*0x102004ca*/
}
v8 = (_DWORD *)*result; /*0x1020050d*/
v9 = (_DWORD *)result[1]; /*0x1020050f*/
result[4] = 2; /*0x10200512*/
*v9 = v8; /*0x10200515*/
*(_DWORD *)(*result + 4) = result[1]; /*0x1020051c*/
v10 = **(_DWORD **)(v3 + 13740); /*0x10200525*/
*(_DWORD *)(v10 + 4) = result; /*0x10200527*/
*result = v10; /*0x1020052a*/
v11 = *(_DWORD **)(v3 + 13740); /*0x1020052c*/
*v11 = result; /*0x10200532*/
result[1] = v11; /*0x10200534*/
v12 = *((_BYTE *)result + 20); /*0x10200537*/
if ( v12 > 0x1Fu ) /*0x10200542*/
a3[1] |= 1 << (v12 - 32); /*0x10200550*/
else
*a3 |= 1 << v12; /*0x10200546*/
}
result = v13; /*0x10200553*/
}
while ( v13 != *(_DWORD **)(v3 + 13756) ); /*0x1020055d*/
}
return result; /*0x10200565*/
}
