// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FD1B0
// address: 0x101fd1b0
// end: 0x101fd672
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101FD1B0(int a1)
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

if ( a1 == dword_10A6B34C ) /*0x101fd1c8*/
return 0; /*0x101fd1d8*/
v2 = 0; /*0x101fd1db*/
if ( a1 != 0 ) /*0x101fd1e1*/
{
for ( i = 0; i < 6; ++i ) /*0x101fd3ec*/
{
v16[2 * i - 1] = 0; /*0x101fd3f0*/
v16[2 * i] = 0; /*0x101fd3f5*/
}
v15 = 0x80; /*0x101fd402*/
v16[5] = 0x80; /*0x101fd406*/
v16[0] = 0; /*0x101fd41a*/
v16[3] = 127; /*0x101fd41f*/
v16[4] = -1; /*0x101fd423*/
v16[6] = 0; /*0x101fd427*/
v16[9] = 127; /*0x101fd42c*/
v16[10] = -1; /*0x101fd430*/
result = sub_101CD4C0(a1: 761, a2: (int)&v15, a3: 0xCu); /*0x101fd434*/
if ( result < 0 ) /*0x101fd43e*/
return result; /*0x101fd43e*/
result = sub_101CD700(a1: 0x284u, a2: 0x284u); /*0x101fd44e*/
if ( result < 0 ) /*0x101fd458*/
return result; /*0x101fd458*/
result = sub_101CD700(a1: 0x28Bu, a2: 0x28Bu); /*0x101fd468*/
if ( result < 0 ) /*0x101fd472*/
return result; /*0x101fd472*/
result = sub_101CD700(a1: 0x2FBu, a2: 0x2FBu); /*0x101fd482*/
if ( result < 0 ) /*0x101fd48c*/
return result; /*0x101fd48c*/
result = sub_101CD700(a1: 0x2FEu, a2: 0x2FEu); /*0x101fd49c*/
if ( result < 0 ) /*0x101fd4a6*/
return result; /*0x101fd4a6*/
result = sub_101CD8C0(a1: 0x285u, a2: 0x285u); /*0x101fd4b6*/
if ( result < 0 ) /*0x101fd4c0*/
return result; /*0x101fd4c0*/
sub_101CD350(a1: 645, a2: (int)&unk_1067AC94, a3: 6u); /*0x101fd4d2*/
result = sub_101CD8C0(a1: 0, a2: 0); /*0x101fd4d9*/
if ( result < 0 ) /*0x101fd4e3*/
return result; /*0x101fd4e3*/
result = sub_101CD8C0(a1: 0x28Cu, a2: 0x28Cu); /*0x101fd4f3*/
if ( result < 0 ) /*0x101fd4fd*/
return result; /*0x101fd4fd*/
sub_101CD350(a1: 652, a2: (int)&unk_1067AC9A, a3: 6u); /*0x101fd50f*/
result = sub_101CD8C0(a1: 0, a2: 0); /*0x101fd516*/
if ( result < 0 ) /*0x101fd520*/
return result; /*0x101fd520*/
v4 = sub_101CD8C0(a1: 0x16Cu, a2: 0x27Fu); /*0x101fd535*/
if ( v4 >= 0 ) /*0x101fd53c*/
{
v15 = 16; /*0x101fd566*/
v16[0] = 0; /*0x101fd56a*/
v16[1] = 16; /*0x101fd56f*/
v16[2] = 0; /*0x101fd573*/
result = sub_101CD4C0(a1: 368, a2: (int)&v15, a3: 4u); /*0x101fd578*/
if ( result < 0 ) /*0x101fd582*/
return result; /*0x101fd582*/
result = sub_101F9900(a1: 0, a2: (int)&unk_1067AC10, a3: (int)&unk_1067AB90); /*0x101fd599*/
if ( result < 0 ) /*0x101fd5a0*/
return result; /*0x101fd5a0*/
result = sub_101CD350(a1: 364, a2: (int)&unk_1067A518, a3: 0x678u); /*0x101fd5b5*/
if ( result < 0 ) /*0x101fd5bf*/
return result; /*0x101fd5bf*/
v4 = sub_101CD8C0(a1: 0, a2: 0); /*0x101fd5ce*/
if ( v4 >= 0 ) /*0x101fd5d7*/
{
result = sub_101F8560(a1: 0, a2: v3); /*0x101fd5dd*/
v14 = result; /*0x101fd5e4*/
if ( result >= 0 ) /*0x101fd5e8*/
{
dword_10A6B34C = a1; /*0x101fd5ee*/
v9 = 0; /*0x101fd5f4*/
v10 = (char *)&unk_10A6B3D0; /*0x101fd5f6*/
for ( j = 4; j != 0; --j ) /*0x101fd5fb*/
{
v12 = sub_10272F90(a1: v10); /*0x101fd610*/
sub_101FB740(a1: 1, a2: 128, a3: v9, a4: nullptr); /*0x101fd612*/
sub_101FB740(a1: 1, a2: 164, a3: v9, a4: nullptr); /*0x101fd621*/
if ( v12 == 5 ) /*0x101fd62c*/
sub_1020E710(a1: v10, a2: 5); /*0x101fd630*/
++v9; /*0x101fd638*/
v10 += 176; /*0x101fd639*/
}
if ( dword_10A6A0B8 == 0 ) /*0x101fd649*/
sub_101CD700(a1: 0x2A2u, a2: 0x2A3u); /*0x101fd655*/
return v14; /*0x101fd65d*/
}
return result; /*0x101fd65d*/
}
}
LABEL_35:
sub_101F8560(a1: 0, a2: v3); /*0x101fd540*/
return v4; /*0x101fd557*/
}
result = sub_101CD700(a1: 0x2FBu, a2: 0x2FBu); /*0x101fd1f1*/
if ( result < 0 ) /*0x101fd1fb*/
return result; /*0x101fd1fb*/
result = sub_101CD700(a1: 0x2FEu, a2: 0x2FEu); /*0x101fd20b*/
if ( result < 0 ) /*0x101fd215*/
return result; /*0x101fd215*/
result = sub_101CD8C0(a1: 0x285u, a2: 0x285u); /*0x101fd225*/
if ( result < 0 ) /*0x101fd22f*/
return result; /*0x101fd22f*/
sub_101CD350(a1: 645, a2: (int)&unk_1067707E, a3: 6u); /*0x101fd241*/
result = sub_101CD8C0(a1: 0, a2: 0); /*0x101fd248*/
if ( result < 0 ) /*0x101fd252*/
return result; /*0x101fd252*/
result = sub_101CD8C0(a1: 0x28Cu, a2: 0x28Cu); /*0x101fd262*/
if ( result < 0 ) /*0x101fd26c*/
return result; /*0x101fd26c*/
sub_101CD350(a1: 652, a2: (int)&unk_106770A8, a3: 6u); /*0x101fd27e*/
result = sub_101CD8C0(a1: 0, a2: 0); /*0x101fd285*/
if ( result < 0 ) /*0x101fd28f*/
return result; /*0x101fd28f*/
v4 = sub_101CD8C0(a1: 0x16Cu, a2: 0x27Fu); /*0x101fd2a4*/
if ( v4 < 0 ) /*0x101fd2ab*/
goto LABEL_35; /*0x101fd2ab*/
result = sub_101CD4C0(a1: 364, a2: (int)&unk_10677638, a3: 0x228u); /*0x101fd2c0*/
if ( result < 0 ) /*0x101fd2ca*/
return result; /*0x101fd2ca*/
result = sub_101CD350(a1: 364, a2: (int)&unk_106769E8, a3: 0x678u); /*0x101fd2df*/
if ( result < 0 ) /*0x101fd2e9*/
return result; /*0x101fd2e9*/
v4 = sub_101CD8C0(a1: 0, a2: 0); /*0x101fd2f6*/
if ( v4 < 0 ) /*0x101fd2fd*/
goto LABEL_35; /*0x101fd2fd*/
result = sub_101CD700(a1: 0x28Bu, a2: 0x28Cu); /*0x101fd30d*/
if ( result >= 0 ) /*0x101fd317*/
{
result = sub_101CD700(a1: 0x284u, a2: 0x285u); /*0x101fd327*/
if ( result >= 0 ) /*0x101fd331*/
{
result = sub_101CD4C0(a1: 761, a2: (int)&unk_10677952, a3: 0xCu); /*0x101fd343*/
v13 = result; /*0x101fd34d*/
if ( result >= 0 ) /*0x101fd351*/
{
dword_10A6B34C = 0; /*0x101fd357*/
dword_10A6B354 = 1; /*0x101fd35d*/
v5 = 0; /*0x101fd367*/
v6 = (char *)&unk_10A6B3D0; /*0x101fd369*/
do /*0x101fd3d5*/
{
v7 = sub_10272F90(a1: v6); /*0x101fd380*/
sub_101FB740(a1: 1, a2: 128, a3: v5, a4: nullptr); /*0x101fd382*/
sub_101FB740(a1: 1, a2: 164, a3: v5, a4: nullptr); /*0x101fd391*/
if ( v7 == 5 ) /*0x101fd39c*/
{
sub_1020E710(a1: v6, a2: 5); /*0x101fd3a0*/
}
else
{
result = sub_101FB530(a1: v5, a2: 1); /*0x101fd3ae*/
v13 = result; /*0x101fd3b8*/
if ( result < 0 ) /*0x101fd3bc*/
return result; /*0x101fd3bc*/
}
v2 += 176; /*0x101fd3c2*/
++v5; /*0x101fd3c8*/
v6 += 176; /*0x101fd3c9*/
}
while ( v2 < 0x2C0 ); /*0x101fd3d5*/
return v13; /*0x101fd3d7*/
}
}
}
return result; /*0x101fd1cc*/
}
