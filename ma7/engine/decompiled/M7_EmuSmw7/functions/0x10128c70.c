// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10128C70
// address: 0x10128c70
// end: 0x10128e49
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl sub_10128C70(int a1)
{
int v1; // ebp
int v2; // ecx
int *v3; // eax
int i; // esi
int v5; // ecx
int *v6; // eax
int j; // esi
_DWORD *v8; // eax
int k; // ecx
_DWORD *v10; // eax
int v11; // esi
_DWORD *v12; // eax
_DWORD *v13; // eax
int v14; // esi
_DWORD *result; // eax

if ( a1 == 3 ) /*0x10128c82*/
{
v1 = 31; /*0x10128c96*/
}
else if ( a1 == 5 ) /*0x10128c86*/
{
v1 = 64; /*0x10128c8f*/
}
else
{
v1 = 32; /*0x10128c88*/
}
dword_109D1938 = a1; /*0x10128c9b*/
dword_109D1930 = (int)&dword_109D1938; /*0x10128ca7*/
v2 = 0; /*0x10128cb1*/
v3 = &dword_109D1940; /*0x10128cb3*/
for ( i = 64; i != 0; --i ) /*0x10128cb8*/
{
*((_BYTE *)v3 + 16) = v2; /*0x10128cc2*/
v3[1] = 0; /*0x10128cc5*/
*v3 = 0; /*0x10128cc8*/
*(v3 - 1) = 0; /*0x10128cca*/
v3[2] = 1; /*0x10128ccd*/
v3[3] = 2; /*0x10128cd0*/
++v2; /*0x10128cd3*/
v3 += 6; /*0x10128cd4*/
}
v5 = 0; /*0x10128cda*/
v6 = &dword_109D1F88; /*0x10128cdc*/
for ( j = 64; j != 0; --j ) /*0x10128ce1*/
{
*((_BYTE *)v6 + 16) = v5; /*0x10128ce6*/
v6[1] = 0; /*0x10128ce9*/
*v6 = 0; /*0x10128cec*/
*(v6 - 1) = 0; /*0x10128cee*/
v6[2] = 1; /*0x10128cf1*/
v6[3] = 2; /*0x10128cf4*/
++v5; /*0x10128cf7*/
v6 += 6; /*0x10128cf8*/
}
v8 = &unk_109D25D4; /*0x10128cfe*/
for ( k = 64; k != 0; --k ) /*0x10128d03*/
{
*(v8 - 2) = 1; /*0x10128d08*/
*((_BYTE *)v8 - 4) = 0; /*0x10128d0b*/
*v8 = 0; /*0x10128d0e*/
*((_BYTE *)v8 - 3) = 0; /*0x10128d10*/
v8 += 3; /*0x10128d13*/
}
dword_109D48CC = -1; /*0x10128d1c*/
dword_109D48D0 = -1; /*0x10128d21*/
dword_109D48D4 = -1; /*0x10128d26*/
dword_109D48D8 = -1; /*0x10128d2b*/
dword_109D48DC = -1; /*0x10128d30*/
dword_109D48E0 = -1; /*0x10128d35*/
memset(&unk_109D48E4, 0xFFu, 0x600u); /*0x10128d44*/
memset(&unk_109D28CC, 0, 0x2000u); /*0x10128d52*/
if ( (unsigned int)(v1 + 1) > 1 ) /*0x10128d59*/
{
v10 = &unk_109D1954; /*0x10128d5b*/
v11 = v1; /*0x10128d60*/
do /*0x10128d71*/
{
--v11; /*0x10128d63*/
v10[1] = v10 - 6; /*0x10128d67*/
*v10 = v10 + 6; /*0x10128d6d*/
v10 += 6; /*0x10128d6f*/
}
while ( v11 != 0 ); /*0x10128d71*/
}
dword_109D4EF4 = (int)&unk_109D1954 + 24 * v1; /*0x10128d90*/
dword_109D4EE4 = (int)&dword_109D196C[6 * v1]; /*0x10128d95*/
dword_109D1940 = (int)&dword_109D196C[6 * v1]; /*0x10128d9b*/
dword_109D4EEC = (int)&dword_109D193C[6 * v1]; /*0x10128da1*/
dword_109D193C[0] = (int)&unk_109D1954; /*0x10128da9*/
*(_DWORD *)(dword_109D4EE4 + 4) = 0; /*0x10128db3*/
dword_109D196C[6 * v1] = dword_109D193C; /*0x10128db6*/
v12 = (_DWORD *)dword_109D4EF4; /*0x10128dc2*/
*(_DWORD *)(dword_109D4EF4 + 4) = dword_109D4EEC; /*0x10128dc7*/
*v12 = 0; /*0x10128dcf*/
if ( (unsigned int)(v1 + 1) > 1 ) /*0x10128dd1*/
{
v13 = &unk_109D1F9C; /*0x10128dd3*/
v14 = v1; /*0x10128dd8*/
do /*0x10128dee*/
{
--v14; /*0x10128de0*/
v13[1] = v13 - 6; /*0x10128de4*/
*v13 = v13 + 6; /*0x10128dea*/
v13 += 6; /*0x10128dec*/
}
while ( v14 != 0 ); /*0x10128dee*/
}
dword_109D4EF0 = (int)&dword_109D1F84[6 * v1]; /*0x10128e01*/
dword_109D4EF8 = (int)&unk_109D1F9C + 24 * v1; /*0x10128e0e*/
dword_109D4EE8 = (int)&dword_109D1FB4[6 * v1]; /*0x10128e13*/
dword_109D1F88 = (int)&dword_109D1FB4[6 * v1]; /*0x10128e19*/
dword_109D1F84[0] = (int)&unk_109D1F9C; /*0x10128e20*/
*(_DWORD *)(dword_109D4EE8 + 4) = 0; /*0x10128e2c*/
dword_109D1FB4[6 * v1] = dword_109D1F84; /*0x10128e2f*/
result = (_DWORD *)dword_109D4EF8; /*0x10128e35*/
*(_DWORD *)(dword_109D4EF8 + 4) = dword_109D4EF0; /*0x10128e42*/
*result = 0; /*0x10128e45*/
return result; /*0x10128e1f*/
}
