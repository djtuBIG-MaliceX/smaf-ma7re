// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C18C0
// address: 0x100c18c0
// end: 0x100c1a99
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl sub_100C18C0(int a1)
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

if ( a1 == 3 ) /*0x100c18d2*/
{
v1 = 31; /*0x100c18e6*/
}
else if ( a1 == 5 ) /*0x100c18d6*/
{
v1 = 64; /*0x100c18df*/
}
else
{
v1 = 32; /*0x100c18d8*/
}
dword_109916D0 = a1; /*0x100c18eb*/
dword_109916C8 = (int)&dword_109916D0; /*0x100c18f7*/
v2 = 0; /*0x100c1901*/
v3 = &dword_109916D8; /*0x100c1903*/
for ( i = 64; i != 0; --i ) /*0x100c1908*/
{
*((_BYTE *)v3 + 16) = v2; /*0x100c1912*/
v3[1] = 0; /*0x100c1915*/
*v3 = 0; /*0x100c1918*/
*(v3 - 1) = 0; /*0x100c191a*/
v3[2] = 1; /*0x100c191d*/
v3[3] = 2; /*0x100c1920*/
++v2; /*0x100c1923*/
v3 += 6; /*0x100c1924*/
}
v5 = 0; /*0x100c192a*/
v6 = &dword_10991D20; /*0x100c192c*/
for ( j = 64; j != 0; --j ) /*0x100c1931*/
{
*((_BYTE *)v6 + 16) = v5; /*0x100c1936*/
v6[1] = 0; /*0x100c1939*/
*v6 = 0; /*0x100c193c*/
*(v6 - 1) = 0; /*0x100c193e*/
v6[2] = 1; /*0x100c1941*/
v6[3] = 2; /*0x100c1944*/
++v5; /*0x100c1947*/
v6 += 6; /*0x100c1948*/
}
v8 = &unk_1099236C; /*0x100c194e*/
for ( k = 64; k != 0; --k ) /*0x100c1953*/
{
*(v8 - 2) = 1; /*0x100c1958*/
*((_BYTE *)v8 - 4) = 0; /*0x100c195b*/
*v8 = 0; /*0x100c195e*/
*((_BYTE *)v8 - 3) = 0; /*0x100c1960*/
v8 += 3; /*0x100c1963*/
}
dword_10994664 = -1; /*0x100c196c*/
dword_10994668 = -1; /*0x100c1971*/
dword_1099466C = -1; /*0x100c1976*/
dword_10994670 = -1; /*0x100c197b*/
dword_10994674 = -1; /*0x100c1980*/
dword_10994678 = -1; /*0x100c1985*/
memset(&unk_1099467C, 0xFFu, 0x600u); /*0x100c1994*/
memset(&unk_10992664, 0, 0x2000u); /*0x100c19a2*/
if ( (unsigned int)(v1 + 1) > 1 ) /*0x100c19a9*/
{
v10 = &unk_109916EC; /*0x100c19ab*/
v11 = v1; /*0x100c19b0*/
do /*0x100c19c1*/
{
--v11; /*0x100c19b3*/
v10[1] = v10 - 6; /*0x100c19b7*/
*v10 = v10 + 6; /*0x100c19bd*/
v10 += 6; /*0x100c19bf*/
}
while ( v11 != 0 ); /*0x100c19c1*/
}
dword_10994C8C = (int)&unk_109916EC + 24 * v1; /*0x100c19e0*/
dword_10994C7C = (int)&dword_10991704[6 * v1]; /*0x100c19e5*/
dword_109916D8 = (int)&dword_10991704[6 * v1]; /*0x100c19eb*/
dword_10994C84 = (int)&dword_109916D4[6 * v1]; /*0x100c19f1*/
dword_109916D4[0] = (int)&unk_109916EC; /*0x100c19f9*/
*(_DWORD *)(dword_10994C7C + 4) = 0; /*0x100c1a03*/
dword_10991704[6 * v1] = dword_109916D4; /*0x100c1a06*/
v12 = (_DWORD *)dword_10994C8C; /*0x100c1a12*/
*(_DWORD *)(dword_10994C8C + 4) = dword_10994C84; /*0x100c1a17*/
*v12 = 0; /*0x100c1a1f*/
if ( (unsigned int)(v1 + 1) > 1 ) /*0x100c1a21*/
{
v13 = &unk_10991D34; /*0x100c1a23*/
v14 = v1; /*0x100c1a28*/
do /*0x100c1a3e*/
{
--v14; /*0x100c1a30*/
v13[1] = v13 - 6; /*0x100c1a34*/
*v13 = v13 + 6; /*0x100c1a3a*/
v13 += 6; /*0x100c1a3c*/
}
while ( v14 != 0 ); /*0x100c1a3e*/
}
dword_10994C88 = (int)&dword_10991D1C[6 * v1]; /*0x100c1a51*/
dword_10994C90 = (int)&unk_10991D34 + 24 * v1; /*0x100c1a5e*/
dword_10994C80 = (int)&dword_10991D4C[6 * v1]; /*0x100c1a63*/
dword_10991D20 = (int)&dword_10991D4C[6 * v1]; /*0x100c1a69*/
dword_10991D1C[0] = (int)&unk_10991D34; /*0x100c1a70*/
*(_DWORD *)(dword_10994C80 + 4) = 0; /*0x100c1a7c*/
dword_10991D4C[6 * v1] = dword_10991D1C; /*0x100c1a7f*/
result = (_DWORD *)dword_10994C90; /*0x100c1a85*/
*(_DWORD *)(dword_10994C90 + 4) = dword_10994C88; /*0x100c1a92*/
*result = 0; /*0x100c1a95*/
return result; /*0x100c1a6f*/
}
