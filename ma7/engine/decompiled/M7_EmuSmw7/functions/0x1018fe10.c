// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018FE10
// address: 0x1018fe10
// end: 0x1018ffe9
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl sub_1018FE10(int a1)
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

if ( a1 == 3 ) /*0x1018fe22*/
{
v1 = 31; /*0x1018fe36*/
}
else if ( a1 == 5 ) /*0x1018fe26*/
{
v1 = 64; /*0x1018fe2f*/
}
else
{
v1 = 32; /*0x1018fe28*/
}
dword_10A11BA0 = a1; /*0x1018fe3b*/
dword_10A11B98 = (int)&dword_10A11BA0; /*0x1018fe47*/
v2 = 0; /*0x1018fe51*/
v3 = &dword_10A11BA8; /*0x1018fe53*/
for ( i = 64; i != 0; --i ) /*0x1018fe58*/
{
*((_BYTE *)v3 + 16) = v2; /*0x1018fe62*/
v3[1] = 0; /*0x1018fe65*/
*v3 = 0; /*0x1018fe68*/
*(v3 - 1) = 0; /*0x1018fe6a*/
v3[2] = 1; /*0x1018fe6d*/
v3[3] = 2; /*0x1018fe70*/
++v2; /*0x1018fe73*/
v3 += 6; /*0x1018fe74*/
}
v5 = 0; /*0x1018fe7a*/
v6 = &dword_10A121F0; /*0x1018fe7c*/
for ( j = 64; j != 0; --j ) /*0x1018fe81*/
{
*((_BYTE *)v6 + 16) = v5; /*0x1018fe86*/
v6[1] = 0; /*0x1018fe89*/
*v6 = 0; /*0x1018fe8c*/
*(v6 - 1) = 0; /*0x1018fe8e*/
v6[2] = 1; /*0x1018fe91*/
v6[3] = 2; /*0x1018fe94*/
++v5; /*0x1018fe97*/
v6 += 6; /*0x1018fe98*/
}
v8 = &unk_10A1283C; /*0x1018fe9e*/
for ( k = 64; k != 0; --k ) /*0x1018fea3*/
{
*(v8 - 2) = 1; /*0x1018fea8*/
*((_BYTE *)v8 - 4) = 0; /*0x1018feab*/
*v8 = 0; /*0x1018feae*/
*((_BYTE *)v8 - 3) = 0; /*0x1018feb0*/
v8 += 3; /*0x1018feb3*/
}
dword_10A14B34 = -1; /*0x1018febc*/
dword_10A14B38 = -1; /*0x1018fec1*/
dword_10A14B3C = -1; /*0x1018fec6*/
dword_10A14B40 = -1; /*0x1018fecb*/
dword_10A14B44 = -1; /*0x1018fed0*/
dword_10A14B48 = -1; /*0x1018fed5*/
memset(&unk_10A14B4C, 0xFFu, 0x600u); /*0x1018fee4*/
memset(&unk_10A12B34, 0, 0x2000u); /*0x1018fef2*/
if ( (unsigned int)(v1 + 1) > 1 ) /*0x1018fef9*/
{
v10 = &unk_10A11BBC; /*0x1018fefb*/
v11 = v1; /*0x1018ff00*/
do /*0x1018ff11*/
{
--v11; /*0x1018ff03*/
v10[1] = v10 - 6; /*0x1018ff07*/
*v10 = v10 + 6; /*0x1018ff0d*/
v10 += 6; /*0x1018ff0f*/
}
while ( v11 != 0 ); /*0x1018ff11*/
}
dword_10A1515C = (int)&unk_10A11BBC + 24 * v1; /*0x1018ff30*/
dword_10A1514C = (int)&dword_10A11BD4[6 * v1]; /*0x1018ff35*/
dword_10A11BA8 = (int)&dword_10A11BD4[6 * v1]; /*0x1018ff3b*/
dword_10A15154 = (int)&dword_10A11BA4[6 * v1]; /*0x1018ff41*/
dword_10A11BA4[0] = (int)&unk_10A11BBC; /*0x1018ff49*/
*(_DWORD *)(dword_10A1514C + 4) = 0; /*0x1018ff53*/
dword_10A11BD4[6 * v1] = dword_10A11BA4; /*0x1018ff56*/
v12 = (_DWORD *)dword_10A1515C; /*0x1018ff62*/
*(_DWORD *)(dword_10A1515C + 4) = dword_10A15154; /*0x1018ff67*/
*v12 = 0; /*0x1018ff6f*/
if ( (unsigned int)(v1 + 1) > 1 ) /*0x1018ff71*/
{
v13 = &unk_10A12204; /*0x1018ff73*/
v14 = v1; /*0x1018ff78*/
do /*0x1018ff8e*/
{
--v14; /*0x1018ff80*/
v13[1] = v13 - 6; /*0x1018ff84*/
*v13 = v13 + 6; /*0x1018ff8a*/
v13 += 6; /*0x1018ff8c*/
}
while ( v14 != 0 ); /*0x1018ff8e*/
}
dword_10A15158 = (int)&dword_10A121EC[6 * v1]; /*0x1018ffa1*/
dword_10A15160 = (int)&unk_10A12204 + 24 * v1; /*0x1018ffae*/
dword_10A15150 = (int)&dword_10A1221C[6 * v1]; /*0x1018ffb3*/
dword_10A121F0 = (int)&dword_10A1221C[6 * v1]; /*0x1018ffb9*/
dword_10A121EC[0] = (int)&unk_10A12204; /*0x1018ffc0*/
*(_DWORD *)(dword_10A15150 + 4) = 0; /*0x1018ffcc*/
dword_10A1221C[6 * v1] = dword_10A121EC; /*0x1018ffcf*/
result = (_DWORD *)dword_10A15160; /*0x1018ffd5*/
*(_DWORD *)(dword_10A15160 + 4) = dword_10A15158; /*0x1018ffe2*/
*result = 0; /*0x1018ffe5*/
return result; /*0x1018ffbf*/
}
