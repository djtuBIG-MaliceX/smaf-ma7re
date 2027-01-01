// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10056790
// address: 0x10056790
// end: 0x10056c29
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10056790(int a1)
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
int v13; // [esp+0h] [ebp-10h]
int v14; // [esp+0h] [ebp-10h]
char v15; // [esp+4h] [ebp-Ch] BYREF
_BYTE v16[11]; // [esp+5h] [ebp-Bh]

if ( a1 == dword_107EAA0C ) /*0x1005679f*/
return 0; /*0x100567a6*/
v2 = 0; /*0x100567a9*/
if ( a1 != 0 ) /*0x100567af*/
{
for ( i = 0; i < 6; ++i ) /*0x100569b3*/
{
v16[2 * i - 1] = 0; /*0x100569b5*/
v16[2 * i] = 0; /*0x100569ba*/
}
v15 = 0x80; /*0x100569c7*/
v16[5] = 0x80; /*0x100569cb*/
v16[0] = 0; /*0x100569df*/
v16[3] = 127; /*0x100569e4*/
v16[4] = -1; /*0x100569e8*/
v16[6] = 0; /*0x100569ec*/
v16[9] = 127; /*0x100569f1*/
v16[10] = -1; /*0x100569f5*/
result = sub_10025010(a1: 0x2F9u, a2: (int)&v15, a3: 0xCu); /*0x100569f9*/
if ( result < 0 ) /*0x10056a03*/
return result; /*0x10056a03*/
result = sub_10025250(a1: 0x284u, a2: 0x284u); /*0x10056a13*/
if ( result < 0 ) /*0x10056a1d*/
return result; /*0x10056a1d*/
result = sub_10025250(a1: 0x28Bu, a2: 0x28Bu); /*0x10056a2d*/
if ( result < 0 ) /*0x10056a37*/
return result; /*0x10056a37*/
result = sub_10025250(a1: 0x2FBu, a2: 0x2FBu); /*0x10056a47*/
if ( result < 0 ) /*0x10056a51*/
return result; /*0x10056a51*/
result = sub_10025250(a1: 0x2FEu, a2: 0x2FEu); /*0x10056a61*/
if ( result < 0 ) /*0x10056a6b*/
return result; /*0x10056a6b*/
result = sub_10025410(a1: 0x285u, a2: 0x285u); /*0x10056a7b*/
if ( result < 0 ) /*0x10056a85*/
return result; /*0x10056a85*/
sub_10024EA0(a1: 0x285u, a2: (int)&unk_10346904, a3: 6u); /*0x10056a97*/
result = sub_10025410(a1: 0, a2: 0); /*0x10056a9e*/
if ( result < 0 ) /*0x10056aa8*/
return result; /*0x10056aa8*/
result = sub_10025410(a1: 0x28Cu, a2: 0x28Cu); /*0x10056ab8*/
if ( result < 0 ) /*0x10056ac2*/
return result; /*0x10056ac2*/
sub_10024EA0(a1: 0x28Cu, a2: (int)&unk_1034690A, a3: 6u); /*0x10056ad4*/
result = sub_10025410(a1: 0, a2: 0); /*0x10056adb*/
if ( result < 0 ) /*0x10056ae5*/
return result; /*0x10056ae5*/
v4 = sub_10025410(a1: 0x16Cu, a2: 0x27Fu); /*0x10056afa*/
if ( v4 >= 0 ) /*0x10056b01*/
{
v15 = 16; /*0x10056b22*/
v16[0] = 0; /*0x10056b26*/
v16[1] = 16; /*0x10056b2b*/
v16[2] = 0; /*0x10056b2f*/
result = sub_10025010(a1: 0x170u, a2: (int)&v15, a3: 4u); /*0x10056b34*/
if ( result < 0 ) /*0x10056b3e*/
return result; /*0x10056b3e*/
result = sub_10053060(a1: 0, a2: (int)&unk_10346880, a3: (int)&unk_10346800); /*0x10056b55*/
if ( result < 0 ) /*0x10056b5c*/
return result; /*0x10056b5c*/
result = sub_10024EA0(a1: 0x16Cu, a2: (int)&unk_10346188, a3: 0x678u); /*0x10056b71*/
if ( result < 0 ) /*0x10056b7b*/
return result; /*0x10056b7b*/
v4 = sub_10025410(a1: 0, a2: 0); /*0x10056b8a*/
if ( v4 >= 0 ) /*0x10056b93*/
{
result = sub_10051D20(a1: 0, a2: v3); /*0x10056b99*/
v14 = result; /*0x10056ba0*/
if ( result >= 0 ) /*0x10056ba4*/
{
dword_107EAA0C = a1; /*0x10056baa*/
v9 = 0; /*0x10056bb0*/
v10 = (char *)&unk_107EAA90; /*0x10056bb2*/
for ( j = 4; j != 0; --j ) /*0x10056bb7*/
{
v12 = sub_10272F90(a1: v10); /*0x10056bd0*/
sub_10054E60(a1: 1, a2: 128, a3: v9, a4: nullptr); /*0x10056bd2*/
sub_10054E60(a1: 1, a2: 164, a3: v9, a4: nullptr); /*0x10056be1*/
if ( v12 == 5 ) /*0x10056bec*/
sub_1020E710(a1: v10, a2: 5); /*0x10056bf0*/
++v9; /*0x10056bf8*/
v10 += 176; /*0x10056bf9*/
}
if ( dword_107E9778 == 0 ) /*0x10056c09*/
sub_10025250(a1: 0x2A2u, a2: 0x2A3u); /*0x10056c15*/
return v14; /*0x10056c1d*/
}
return result; /*0x10056c1d*/
}
}
LABEL_35:
sub_10051D20(a1: 0, a2: v3); /*0x10056b05*/
return v4; /*0x10056b13*/
}
result = sub_10025250(a1: 0x2FBu, a2: 0x2FBu); /*0x100567bf*/
if ( result < 0 ) /*0x100567c9*/
return result; /*0x100567c9*/
result = sub_10025250(a1: 0x2FEu, a2: 0x2FEu); /*0x100567d9*/
if ( result < 0 ) /*0x100567e3*/
return result; /*0x100567e3*/
result = sub_10025410(a1: 0x285u, a2: 0x285u); /*0x100567f3*/
if ( result < 0 ) /*0x100567fd*/
return result; /*0x100567fd*/
sub_10024EA0(a1: 0x285u, a2: (int)&unk_10342CEE, a3: 6u); /*0x1005680f*/
result = sub_10025410(a1: 0, a2: 0); /*0x10056816*/
if ( result < 0 ) /*0x10056820*/
return result; /*0x10056820*/
result = sub_10025410(a1: 0x28Cu, a2: 0x28Cu); /*0x10056830*/
if ( result < 0 ) /*0x1005683a*/
return result; /*0x1005683a*/
sub_10024EA0(a1: 0x28Cu, a2: (int)&unk_10342D18, a3: 6u); /*0x1005684c*/
result = sub_10025410(a1: 0, a2: 0); /*0x10056853*/
if ( result < 0 ) /*0x1005685d*/
return result; /*0x1005685d*/
v4 = sub_10025410(a1: 0x16Cu, a2: 0x27Fu); /*0x10056872*/
if ( v4 < 0 ) /*0x10056879*/
goto LABEL_35; /*0x10056879*/
result = sub_10025010(a1: 0x16Cu, a2: (int)&unk_103432A8, a3: 0x228u); /*0x1005688e*/
if ( result < 0 ) /*0x10056898*/
return result; /*0x10056898*/
result = sub_10024EA0(a1: 0x16Cu, a2: (int)&unk_10342658, a3: 0x678u); /*0x100568ad*/
if ( result < 0 ) /*0x100568b7*/
return result; /*0x100568b7*/
v4 = sub_10025410(a1: 0, a2: 0); /*0x100568c4*/
if ( v4 < 0 ) /*0x100568cb*/
goto LABEL_35; /*0x100568cb*/
result = sub_10025250(a1: 0x28Bu, a2: 0x28Cu); /*0x100568db*/
if ( result >= 0 ) /*0x100568e5*/
{
result = sub_10025250(a1: 0x284u, a2: 0x285u); /*0x100568f5*/
if ( result >= 0 ) /*0x100568ff*/
{
result = sub_10025010(a1: 0x2F9u, a2: (int)&unk_103435C2, a3: 0xCu); /*0x10056911*/
v13 = result; /*0x1005691b*/
if ( result >= 0 ) /*0x1005691f*/
{
dword_107EAA0C = 0; /*0x10056925*/
dword_107EAA14 = 1; /*0x1005692b*/
v5 = 0; /*0x10056935*/
v6 = (char *)&unk_107EAA90; /*0x10056937*/
do /*0x100569a5*/
{
v7 = sub_10272F90(a1: v6); /*0x10056950*/
sub_10054E60(a1: 1, a2: 128, a3: v5, a4: nullptr); /*0x10056952*/
sub_10054E60(a1: 1, a2: 164, a3: v5, a4: nullptr); /*0x10056961*/
if ( v7 == 5 ) /*0x1005696c*/
{
sub_1020E710(a1: v6, a2: 5); /*0x10056970*/
}
else
{
result = sub_10054C50(a1: v5, a2: 1); /*0x1005697e*/
v13 = result; /*0x10056988*/
if ( result < 0 ) /*0x1005698c*/
return result; /*0x1005698c*/
}
v2 += 176; /*0x10056992*/
++v5; /*0x10056998*/
v6 += 176; /*0x10056999*/
}
while ( v2 < 0x2C0 ); /*0x100569a5*/
return v13; /*0x100569a7*/
}
}
}
return result; /*0x100567a3*/
}
