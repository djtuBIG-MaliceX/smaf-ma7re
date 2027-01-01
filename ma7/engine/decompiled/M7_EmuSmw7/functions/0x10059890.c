// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10059890
// address: 0x10059890
// end: 0x100599b8
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl sub_10059890(int a1, int a2, _DWORD *a3)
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

v3 = dword_107EBB78; /*0x10059894*/
v4 = *(_DWORD ***)(dword_107EBB78 + 13740); /*0x1005989a*/
v5 = 16 * a1 + a2; /*0x100598a9*/
result = *v4; /*0x100598ab*/
if ( *v4 == *(_DWORD **)(dword_107EBB78 + 13748) ) /*0x100598b3*/
result = (_DWORD *)*result; /*0x100598b5*/
*a3 = 0; /*0x100598bb*/
a3[1] = 0; /*0x100598c2*/
if ( result != *(_DWORD **)(v3 + 13756) ) /*0x100598cf*/
{
do /*0x100599ad*/
{
v13 = (_DWORD *)*result; /*0x100598e8*/
if ( *result == *(_DWORD *)(v3 + 13748) ) /*0x100598ec*/
v13 = *(_DWORD **)*result; /*0x100598f0*/
if ( (result[2] & 0x3F) == v5 && result[4] != 2 ) /*0x10059907*/
{
if ( result[3] == 1 ) /*0x10059911*/
{
*(_BYTE *)(result[2] + v3 + 3988) &= ~0x80u; /*0x10059923*/
if ( *(_DWORD *)(v3 + 12 * v5 + 3220) == 2 ) /*0x10059935*/
{
v7 = (unsigned __int8)byte_10335BE8[(result[2] >> 6) & 0x7F]; /*0x10059940*/
*(_DWORD *)(v3 + 4 * v7 + 12180) = -1; /*0x1005994a*/
*(_DWORD *)(v3 + 4 * (v5 + (v7 << 6)) + 12204) = -1; /*0x10059956*/
}
}
else
{
*(_DWORD *)(v3 + 4 * (3 * v5 + 807)) = 0; /*0x1005991a*/
}
v8 = (_DWORD *)*result; /*0x1005995d*/
v9 = (_DWORD *)result[1]; /*0x1005995f*/
result[4] = 2; /*0x10059962*/
*v9 = v8; /*0x10059965*/
*(_DWORD *)(*result + 4) = result[1]; /*0x1005996c*/
v10 = **(_DWORD **)(v3 + 13740); /*0x10059975*/
*(_DWORD *)(v10 + 4) = result; /*0x10059977*/
*result = v10; /*0x1005997a*/
v11 = *(_DWORD **)(v3 + 13740); /*0x1005997c*/
*v11 = result; /*0x10059982*/
result[1] = v11; /*0x10059984*/
v12 = *((_BYTE *)result + 20); /*0x10059987*/
if ( v12 > 0x1Fu ) /*0x10059992*/
a3[1] |= 1 << (v12 - 32); /*0x100599a0*/
else
*a3 |= 1 << v12; /*0x10059996*/
}
result = v13; /*0x100599a3*/
}
while ( v13 != *(_DWORD **)(v3 + 13756) ); /*0x100599ad*/
}
return result; /*0x100599b5*/
}
