// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BE4B0
// address: 0x100be4b0
// end: 0x100be972
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100BE4B0(int a1)
{
int result; // eax
unsigned int v2; // ebp
int v3; // ecx
int v4; // esi
unsigned int v5; // esi
char *v6; // ebx
int v7; // edi
unsigned int i; // eax
unsigned int v9; // esi
char *v10; // edi
int j; // ebp
int v12; // ebx
int v13; // [esp+0h] [ebp-14h]
int v14; // [esp+0h] [ebp-14h]
char v15; // [esp+4h] [ebp-10h] BYREF
_BYTE v16[11]; // [esp+5h] [ebp-Fh]

if ( a1 == dword_1099055C ) /*0x100be4c8*/
return 0; /*0x100be4d8*/
v2 = 0; /*0x100be4db*/
if ( a1 != 0 ) /*0x100be4e1*/
{
for ( i = 0; i < 6; ++i ) /*0x100be6ec*/
{
v16[2 * i - 1] = 0; /*0x100be6f0*/
v16[2 * i] = 0; /*0x100be6f5*/
}
v15 = 0x80; /*0x100be702*/
v16[5] = 0x80; /*0x100be706*/
v16[0] = 0; /*0x100be71a*/
v16[3] = 127; /*0x100be71f*/
v16[4] = -1; /*0x100be723*/
v16[6] = 0; /*0x100be727*/
v16[9] = 127; /*0x100be72c*/
v16[10] = -1; /*0x100be730*/
result = sub_100978F0(a1: 0x2F9u, a2: (int)&v15, a3: 0xCu); /*0x100be734*/
if ( result < 0 ) /*0x100be73e*/
return result; /*0x100be73e*/
result = sub_10097B30(a1: 0x284u, a2: 0x284u); /*0x100be74e*/
if ( result < 0 ) /*0x100be758*/
return result; /*0x100be758*/
result = sub_10097B30(a1: 0x28Bu, a2: 0x28Bu); /*0x100be768*/
if ( result < 0 ) /*0x100be772*/
return result; /*0x100be772*/
result = sub_10097B30(a1: 0x2FBu, a2: 0x2FBu); /*0x100be782*/
if ( result < 0 ) /*0x100be78c*/
return result; /*0x100be78c*/
result = sub_10097B30(a1: 0x2FEu, a2: 0x2FEu); /*0x100be79c*/
if ( result < 0 ) /*0x100be7a6*/
return result; /*0x100be7a6*/
result = sub_10097CF0(a1: 0x285u, a2: 0x285u); /*0x100be7b6*/
if ( result < 0 ) /*0x100be7c0*/
return result; /*0x100be7c0*/
sub_10097780(a1: 0x285u, a2: (int)&unk_104134CC, a3: 6u); /*0x100be7d2*/
result = sub_10097CF0(a1: 0, a2: 0); /*0x100be7d9*/
if ( result < 0 ) /*0x100be7e3*/
return result; /*0x100be7e3*/
result = sub_10097CF0(a1: 0x28Cu, a2: 0x28Cu); /*0x100be7f3*/
if ( result < 0 ) /*0x100be7fd*/
return result; /*0x100be7fd*/
sub_10097780(a1: 0x28Cu, a2: (int)&unk_104134D2, a3: 6u); /*0x100be80f*/
result = sub_10097CF0(a1: 0, a2: 0); /*0x100be816*/
if ( result < 0 ) /*0x100be820*/
return result; /*0x100be820*/
v4 = sub_10097CF0(a1: 0x16Cu, a2: 0x27Fu); /*0x100be835*/
if ( v4 >= 0 ) /*0x100be83c*/
{
v15 = 16; /*0x100be866*/
v16[0] = 0; /*0x100be86a*/
v16[1] = 16; /*0x100be86f*/
v16[2] = 0; /*0x100be873*/
result = sub_100978F0(a1: 0x170u, a2: (int)&v15, a3: 4u); /*0x100be878*/
if ( result < 0 ) /*0x100be882*/
return result; /*0x100be882*/
result = sub_100BAC00(a1: 0, a2: (int)&unk_10413448, a3: (int)&unk_104133C8); /*0x100be899*/
if ( result < 0 ) /*0x100be8a0*/
return result; /*0x100be8a0*/
result = sub_10097780(a1: 0x16Cu, a2: (int)&unk_10412D50, a3: 0x678u); /*0x100be8b5*/
if ( result < 0 ) /*0x100be8bf*/
return result; /*0x100be8bf*/
v4 = sub_10097CF0(a1: 0, a2: 0); /*0x100be8ce*/
if ( v4 >= 0 ) /*0x100be8d7*/
{
result = sub_100B9860(a1: 0, a2: v3); /*0x100be8dd*/
v14 = result; /*0x100be8e4*/
if ( result >= 0 ) /*0x100be8e8*/
{
dword_1099055C = a1; /*0x100be8ee*/
v9 = 0; /*0x100be8f4*/
v10 = (char *)&unk_109905E0; /*0x100be8f6*/
for ( j = 4; j != 0; --j ) /*0x100be8fb*/
{
v12 = sub_10272F90(a1: v10); /*0x100be910*/
sub_100BCA40(a1: 1, a2: 128, a3: v9, a4: nullptr); /*0x100be912*/
sub_100BCA40(a1: 1, a2: 164, a3: v9, a4: nullptr); /*0x100be921*/
if ( v12 == 5 ) /*0x100be92c*/
sub_1020E710(a1: v10, a2: 5); /*0x100be930*/
++v9; /*0x100be938*/
v10 += 176; /*0x100be939*/
}
if ( dword_1098F2C8 == 0 ) /*0x100be949*/
sub_10097B30(a1: 0x2A2u, a2: 0x2A3u); /*0x100be955*/
return v14; /*0x100be95d*/
}
return result; /*0x100be95d*/
}
}
LABEL_35:
sub_100B9860(a1: 0, a2: v3); /*0x100be840*/
return v4; /*0x100be857*/
}
result = sub_10097B30(a1: 0x2FBu, a2: 0x2FBu); /*0x100be4f1*/
if ( result < 0 ) /*0x100be4fb*/
return result; /*0x100be4fb*/
result = sub_10097B30(a1: 0x2FEu, a2: 0x2FEu); /*0x100be50b*/
if ( result < 0 ) /*0x100be515*/
return result; /*0x100be515*/
result = sub_10097CF0(a1: 0x285u, a2: 0x285u); /*0x100be525*/
if ( result < 0 ) /*0x100be52f*/
return result; /*0x100be52f*/
sub_10097780(a1: 0x285u, a2: (int)&unk_1040F8B6, a3: 6u); /*0x100be541*/
result = sub_10097CF0(a1: 0, a2: 0); /*0x100be548*/
if ( result < 0 ) /*0x100be552*/
return result; /*0x100be552*/
result = sub_10097CF0(a1: 0x28Cu, a2: 0x28Cu); /*0x100be562*/
if ( result < 0 ) /*0x100be56c*/
return result; /*0x100be56c*/
sub_10097780(a1: 0x28Cu, a2: (int)&unk_1040F8E0, a3: 6u); /*0x100be57e*/
result = sub_10097CF0(a1: 0, a2: 0); /*0x100be585*/
if ( result < 0 ) /*0x100be58f*/
return result; /*0x100be58f*/
v4 = sub_10097CF0(a1: 0x16Cu, a2: 0x27Fu); /*0x100be5a4*/
if ( v4 < 0 ) /*0x100be5ab*/
goto LABEL_35; /*0x100be5ab*/
result = sub_100978F0(a1: 0x16Cu, a2: (int)&unk_1040FE70, a3: 0x228u); /*0x100be5c0*/
if ( result < 0 ) /*0x100be5ca*/
return result; /*0x100be5ca*/
result = sub_10097780(a1: 0x16Cu, a2: (int)&unk_1040F220, a3: 0x678u); /*0x100be5df*/
if ( result < 0 ) /*0x100be5e9*/
return result; /*0x100be5e9*/
v4 = sub_10097CF0(a1: 0, a2: 0); /*0x100be5f6*/
if ( v4 < 0 ) /*0x100be5fd*/
goto LABEL_35; /*0x100be5fd*/
result = sub_10097B30(a1: 0x28Bu, a2: 0x28Cu); /*0x100be60d*/
if ( result >= 0 ) /*0x100be617*/
{
result = sub_10097B30(a1: 0x284u, a2: 0x285u); /*0x100be627*/
if ( result >= 0 ) /*0x100be631*/
{
result = sub_100978F0(a1: 0x2F9u, a2: (int)&unk_1041018A, a3: 0xCu); /*0x100be643*/
v13 = result; /*0x100be64d*/
if ( result >= 0 ) /*0x100be651*/
{
dword_1099055C = 0; /*0x100be657*/
dword_10990564 = 1; /*0x100be65d*/
v5 = 0; /*0x100be667*/
v6 = (char *)&unk_109905E0; /*0x100be669*/
do /*0x100be6d5*/
{
v7 = sub_10272F90(a1: v6); /*0x100be680*/
sub_100BCA40(a1: 1, a2: 128, a3: v5, a4: nullptr); /*0x100be682*/
sub_100BCA40(a1: 1, a2: 164, a3: v5, a4: nullptr); /*0x100be691*/
if ( v7 == 5 ) /*0x100be69c*/
{
sub_1020E710(a1: v6, a2: 5); /*0x100be6a0*/
}
else
{
result = sub_100BC830(a1: v5, a2: 1); /*0x100be6ae*/
v13 = result; /*0x100be6b8*/
if ( result < 0 ) /*0x100be6bc*/
return result; /*0x100be6bc*/
}
v2 += 176; /*0x100be6c2*/
++v5; /*0x100be6c8*/
v6 += 176; /*0x100be6c9*/
}
while ( v2 < 0x2C0 ); /*0x100be6d5*/
return v13; /*0x100be6d7*/
}
}
}
return result; /*0x100be4cc*/
}
