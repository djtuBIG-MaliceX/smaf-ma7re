// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10125860
// address: 0x10125860
// end: 0x10125d22
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10125860(int a1)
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

if ( a1 == dword_109D07C4 ) /*0x10125878*/
return 0; /*0x10125888*/
v2 = 0; /*0x1012588b*/
if ( a1 != 0 ) /*0x10125891*/
{
for ( i = 0; i < 6; ++i ) /*0x10125a9c*/
{
v16[2 * i - 1] = 0; /*0x10125aa0*/
v16[2 * i] = 0; /*0x10125aa5*/
}
v15 = 0x80; /*0x10125ab2*/
v16[5] = 0x80; /*0x10125ab6*/
v16[0] = 0; /*0x10125aca*/
v16[3] = 127; /*0x10125acf*/
v16[4] = -1; /*0x10125ad3*/
v16[6] = 0; /*0x10125ad7*/
v16[9] = 127; /*0x10125adc*/
v16[10] = -1; /*0x10125ae0*/
result = sub_100FEB90(a1: 761, a2: (int)&v15, a3: 0xCu); /*0x10125ae4*/
if ( result < 0 ) /*0x10125aee*/
return result; /*0x10125aee*/
result = sub_100FEDD0(a1: 0x284u, a2: 0x284u); /*0x10125afe*/
if ( result < 0 ) /*0x10125b08*/
return result; /*0x10125b08*/
result = sub_100FEDD0(a1: 0x28Bu, a2: 0x28Bu); /*0x10125b18*/
if ( result < 0 ) /*0x10125b22*/
return result; /*0x10125b22*/
result = sub_100FEDD0(a1: 0x2FBu, a2: 0x2FBu); /*0x10125b32*/
if ( result < 0 ) /*0x10125b3c*/
return result; /*0x10125b3c*/
result = sub_100FEDD0(a1: 0x2FEu, a2: 0x2FEu); /*0x10125b4c*/
if ( result < 0 ) /*0x10125b56*/
return result; /*0x10125b56*/
result = sub_100FEF90(a1: 0x285u, a2: 0x285u); /*0x10125b66*/
if ( result < 0 ) /*0x10125b70*/
return result; /*0x10125b70*/
sub_100FEA20(a1: 645, a2: (int)&unk_104E0094, a3: 6u); /*0x10125b82*/
result = sub_100FEF90(a1: 0, a2: 0); /*0x10125b89*/
if ( result < 0 ) /*0x10125b93*/
return result; /*0x10125b93*/
result = sub_100FEF90(a1: 0x28Cu, a2: 0x28Cu); /*0x10125ba3*/
if ( result < 0 ) /*0x10125bad*/
return result; /*0x10125bad*/
sub_100FEA20(a1: 652, a2: (int)&unk_104E009A, a3: 6u); /*0x10125bbf*/
result = sub_100FEF90(a1: 0, a2: 0); /*0x10125bc6*/
if ( result < 0 ) /*0x10125bd0*/
return result; /*0x10125bd0*/
v4 = sub_100FEF90(a1: 0x16Cu, a2: 0x27Fu); /*0x10125be5*/
if ( v4 >= 0 ) /*0x10125bec*/
{
v15 = 16; /*0x10125c16*/
v16[0] = 0; /*0x10125c1a*/
v16[1] = 16; /*0x10125c1f*/
v16[2] = 0; /*0x10125c23*/
result = sub_100FEB90(a1: 368, a2: (int)&v15, a3: 4u); /*0x10125c28*/
if ( result < 0 ) /*0x10125c32*/
return result; /*0x10125c32*/
result = sub_10121FB0(a1: 0, a2: (int)&unk_104E0010, a3: (int)&unk_104DFF90); /*0x10125c49*/
if ( result < 0 ) /*0x10125c50*/
return result; /*0x10125c50*/
result = sub_100FEA20(a1: 364, a2: (int)&unk_104DF918, a3: 0x678u); /*0x10125c65*/
if ( result < 0 ) /*0x10125c6f*/
return result; /*0x10125c6f*/
v4 = sub_100FEF90(a1: 0, a2: 0); /*0x10125c7e*/
if ( v4 >= 0 ) /*0x10125c87*/
{
result = sub_10120C10(a1: 0, a2: v3); /*0x10125c8d*/
v14 = result; /*0x10125c94*/
if ( result >= 0 ) /*0x10125c98*/
{
dword_109D07C4 = a1; /*0x10125c9e*/
v9 = 0; /*0x10125ca4*/
v10 = (char *)&unk_109D0848; /*0x10125ca6*/
for ( j = 4; j != 0; --j ) /*0x10125cab*/
{
v12 = sub_10272F90(a1: v10); /*0x10125cc0*/
sub_10123DF0(a1: 1, a2: 128, a3: v9, a4: nullptr); /*0x10125cc2*/
sub_10123DF0(a1: 1, a2: 164, a3: v9, a4: nullptr); /*0x10125cd1*/
if ( v12 == 5 ) /*0x10125cdc*/
sub_1020E710(a1: v10, a2: 5); /*0x10125ce0*/
++v9; /*0x10125ce8*/
v10 += 176; /*0x10125ce9*/
}
if ( dword_109CF530 == 0 ) /*0x10125cf9*/
sub_100FEDD0(a1: 0x2A2u, a2: 0x2A3u); /*0x10125d05*/
return v14; /*0x10125d0d*/
}
return result; /*0x10125d0d*/
}
}
LABEL_35:
sub_10120C10(a1: 0, a2: v3); /*0x10125bf0*/
return v4; /*0x10125c07*/
}
result = sub_100FEDD0(a1: 0x2FBu, a2: 0x2FBu); /*0x101258a1*/
if ( result < 0 ) /*0x101258ab*/
return result; /*0x101258ab*/
result = sub_100FEDD0(a1: 0x2FEu, a2: 0x2FEu); /*0x101258bb*/
if ( result < 0 ) /*0x101258c5*/
return result; /*0x101258c5*/
result = sub_100FEF90(a1: 0x285u, a2: 0x285u); /*0x101258d5*/
if ( result < 0 ) /*0x101258df*/
return result; /*0x101258df*/
sub_100FEA20(a1: 645, a2: (int)&unk_104DC47E, a3: 6u); /*0x101258f1*/
result = sub_100FEF90(a1: 0, a2: 0); /*0x101258f8*/
if ( result < 0 ) /*0x10125902*/
return result; /*0x10125902*/
result = sub_100FEF90(a1: 0x28Cu, a2: 0x28Cu); /*0x10125912*/
if ( result < 0 ) /*0x1012591c*/
return result; /*0x1012591c*/
sub_100FEA20(a1: 652, a2: (int)&unk_104DC4A8, a3: 6u); /*0x1012592e*/
result = sub_100FEF90(a1: 0, a2: 0); /*0x10125935*/
if ( result < 0 ) /*0x1012593f*/
return result; /*0x1012593f*/
v4 = sub_100FEF90(a1: 0x16Cu, a2: 0x27Fu); /*0x10125954*/
if ( v4 < 0 ) /*0x1012595b*/
goto LABEL_35; /*0x1012595b*/
result = sub_100FEB90(a1: 364, a2: (int)&unk_104DCA38, a3: 0x228u); /*0x10125970*/
if ( result < 0 ) /*0x1012597a*/
return result; /*0x1012597a*/
result = sub_100FEA20(a1: 364, a2: (int)&unk_104DBDE8, a3: 0x678u); /*0x1012598f*/
if ( result < 0 ) /*0x10125999*/
return result; /*0x10125999*/
v4 = sub_100FEF90(a1: 0, a2: 0); /*0x101259a6*/
if ( v4 < 0 ) /*0x101259ad*/
goto LABEL_35; /*0x101259ad*/
result = sub_100FEDD0(a1: 0x28Bu, a2: 0x28Cu); /*0x101259bd*/
if ( result >= 0 ) /*0x101259c7*/
{
result = sub_100FEDD0(a1: 0x284u, a2: 0x285u); /*0x101259d7*/
if ( result >= 0 ) /*0x101259e1*/
{
result = sub_100FEB90(a1: 761, a2: (int)&unk_104DCD52, a3: 0xCu); /*0x101259f3*/
v13 = result; /*0x101259fd*/
if ( result >= 0 ) /*0x10125a01*/
{
dword_109D07C4 = 0; /*0x10125a07*/
dword_109D07CC = 1; /*0x10125a0d*/
v5 = 0; /*0x10125a17*/
v6 = (char *)&unk_109D0848; /*0x10125a19*/
do /*0x10125a85*/
{
v7 = sub_10272F90(a1: v6); /*0x10125a30*/
sub_10123DF0(a1: 1, a2: 128, a3: v5, a4: nullptr); /*0x10125a32*/
sub_10123DF0(a1: 1, a2: 164, a3: v5, a4: nullptr); /*0x10125a41*/
if ( v7 == 5 ) /*0x10125a4c*/
{
sub_1020E710(a1: v6, a2: 5); /*0x10125a50*/
}
else
{
result = sub_10123BE0(a1: v5, a2: 1); /*0x10125a5e*/
v13 = result; /*0x10125a68*/
if ( result < 0 ) /*0x10125a6c*/
return result; /*0x10125a6c*/
}
v2 += 176; /*0x10125a72*/
++v5; /*0x10125a78*/
v6 += 176; /*0x10125a79*/
}
while ( v2 < 0x2C0 ); /*0x10125a85*/
return v13; /*0x10125a87*/
}
}
}
return result; /*0x1012587c*/
}
