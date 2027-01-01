// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018CB90
// address: 0x1018cb90
// end: 0x1018d029
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1018CB90(int a1)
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

if ( a1 == dword_10A10A2C ) /*0x1018cb9f*/
return 0; /*0x1018cba6*/
v2 = 0; /*0x1018cba9*/
if ( a1 != 0 ) /*0x1018cbaf*/
{
for ( i = 0; i < 6; ++i ) /*0x1018cdb3*/
{
v16[2 * i - 1] = 0; /*0x1018cdb5*/
v16[2 * i] = 0; /*0x1018cdba*/
}
v15 = 0x80; /*0x1018cdc7*/
v16[5] = 0x80; /*0x1018cdcb*/
v16[0] = 0; /*0x1018cddf*/
v16[3] = 127; /*0x1018cde4*/
v16[4] = -1; /*0x1018cde8*/
v16[6] = 0; /*0x1018cdec*/
v16[9] = 127; /*0x1018cdf1*/
v16[10] = -1; /*0x1018cdf5*/
result = sub_10165C60(a1: 761, a2: (int)&v15, a3: 0xCu); /*0x1018cdf9*/
if ( result < 0 ) /*0x1018ce03*/
return result; /*0x1018ce03*/
result = sub_10165EA0(a1: 0x284u, a2: 0x284u); /*0x1018ce13*/
if ( result < 0 ) /*0x1018ce1d*/
return result; /*0x1018ce1d*/
result = sub_10165EA0(a1: 0x28Bu, a2: 0x28Bu); /*0x1018ce2d*/
if ( result < 0 ) /*0x1018ce37*/
return result; /*0x1018ce37*/
result = sub_10165EA0(a1: 0x2FBu, a2: 0x2FBu); /*0x1018ce47*/
if ( result < 0 ) /*0x1018ce51*/
return result; /*0x1018ce51*/
result = sub_10165EA0(a1: 0x2FEu, a2: 0x2FEu); /*0x1018ce61*/
if ( result < 0 ) /*0x1018ce6b*/
return result; /*0x1018ce6b*/
result = sub_10166060(a1: 0x285u, a2: 0x285u); /*0x1018ce7b*/
if ( result < 0 ) /*0x1018ce85*/
return result; /*0x1018ce85*/
sub_10165AF0(a1: 645, a2: (int)&unk_105ACC5C, a3: 6u); /*0x1018ce97*/
result = sub_10166060(a1: 0, a2: 0); /*0x1018ce9e*/
if ( result < 0 ) /*0x1018cea8*/
return result; /*0x1018cea8*/
result = sub_10166060(a1: 0x28Cu, a2: 0x28Cu); /*0x1018ceb8*/
if ( result < 0 ) /*0x1018cec2*/
return result; /*0x1018cec2*/
sub_10165AF0(a1: 652, a2: (int)&unk_105ACC62, a3: 6u); /*0x1018ced4*/
result = sub_10166060(a1: 0, a2: 0); /*0x1018cedb*/
if ( result < 0 ) /*0x1018cee5*/
return result; /*0x1018cee5*/
v4 = sub_10166060(a1: 0x16Cu, a2: 0x27Fu); /*0x1018cefa*/
if ( v4 >= 0 ) /*0x1018cf01*/
{
v15 = 16; /*0x1018cf22*/
v16[0] = 0; /*0x1018cf26*/
v16[1] = 16; /*0x1018cf2b*/
v16[2] = 0; /*0x1018cf2f*/
result = sub_10165C60(a1: 368, a2: (int)&v15, a3: 4u); /*0x1018cf34*/
if ( result < 0 ) /*0x1018cf3e*/
return result; /*0x1018cf3e*/
result = sub_10189460(a1: 0, a2: (int)&unk_105ACBD8, a3: (int)&unk_105ACB58); /*0x1018cf55*/
if ( result < 0 ) /*0x1018cf5c*/
return result; /*0x1018cf5c*/
result = sub_10165AF0(a1: 364, a2: (int)&unk_105AC4E0, a3: 0x678u); /*0x1018cf71*/
if ( result < 0 ) /*0x1018cf7b*/
return result; /*0x1018cf7b*/
v4 = sub_10166060(a1: 0, a2: 0); /*0x1018cf8a*/
if ( v4 >= 0 ) /*0x1018cf93*/
{
result = sub_10188120(a1: 0, a2: v3); /*0x1018cf99*/
v14 = result; /*0x1018cfa0*/
if ( result >= 0 ) /*0x1018cfa4*/
{
dword_10A10A2C = a1; /*0x1018cfaa*/
v9 = 0; /*0x1018cfb0*/
v10 = (char *)&unk_10A10AB0; /*0x1018cfb2*/
for ( j = 4; j != 0; --j ) /*0x1018cfb7*/
{
v12 = sub_10272F90(a1: v10); /*0x1018cfd0*/
sub_1018B260(a1: 1, a2: 128, a3: v9, a4: nullptr); /*0x1018cfd2*/
sub_1018B260(a1: 1, a2: 164, a3: v9, a4: nullptr); /*0x1018cfe1*/
if ( v12 == 5 ) /*0x1018cfec*/
sub_1020E710(a1: v10, a2: 5); /*0x1018cff0*/
++v9; /*0x1018cff8*/
v10 += 176; /*0x1018cff9*/
}
if ( dword_10A0F798 == 0 ) /*0x1018d009*/
sub_10165EA0(a1: 0x2A2u, a2: 0x2A3u); /*0x1018d015*/
return v14; /*0x1018d01d*/
}
return result; /*0x1018d01d*/
}
}
LABEL_35:
sub_10188120(a1: 0, a2: v3); /*0x1018cf05*/
return v4; /*0x1018cf13*/
}
result = sub_10165EA0(a1: 0x2FBu, a2: 0x2FBu); /*0x1018cbbf*/
if ( result < 0 ) /*0x1018cbc9*/
return result; /*0x1018cbc9*/
result = sub_10165EA0(a1: 0x2FEu, a2: 0x2FEu); /*0x1018cbd9*/
if ( result < 0 ) /*0x1018cbe3*/
return result; /*0x1018cbe3*/
result = sub_10166060(a1: 0x285u, a2: 0x285u); /*0x1018cbf3*/
if ( result < 0 ) /*0x1018cbfd*/
return result; /*0x1018cbfd*/
sub_10165AF0(a1: 645, a2: (int)&unk_105A9046, a3: 6u); /*0x1018cc0f*/
result = sub_10166060(a1: 0, a2: 0); /*0x1018cc16*/
if ( result < 0 ) /*0x1018cc20*/
return result; /*0x1018cc20*/
result = sub_10166060(a1: 0x28Cu, a2: 0x28Cu); /*0x1018cc30*/
if ( result < 0 ) /*0x1018cc3a*/
return result; /*0x1018cc3a*/
sub_10165AF0(a1: 652, a2: (int)&unk_105A9070, a3: 6u); /*0x1018cc4c*/
result = sub_10166060(a1: 0, a2: 0); /*0x1018cc53*/
if ( result < 0 ) /*0x1018cc5d*/
return result; /*0x1018cc5d*/
v4 = sub_10166060(a1: 0x16Cu, a2: 0x27Fu); /*0x1018cc72*/
if ( v4 < 0 ) /*0x1018cc79*/
goto LABEL_35; /*0x1018cc79*/
result = sub_10165C60(a1: 364, a2: (int)&unk_105A9600, a3: 0x228u); /*0x1018cc8e*/
if ( result < 0 ) /*0x1018cc98*/
return result; /*0x1018cc98*/
result = sub_10165AF0(a1: 364, a2: (int)&unk_105A89B0, a3: 0x678u); /*0x1018ccad*/
if ( result < 0 ) /*0x1018ccb7*/
return result; /*0x1018ccb7*/
v4 = sub_10166060(a1: 0, a2: 0); /*0x1018ccc4*/
if ( v4 < 0 ) /*0x1018cccb*/
goto LABEL_35; /*0x1018cccb*/
result = sub_10165EA0(a1: 0x28Bu, a2: 0x28Cu); /*0x1018ccdb*/
if ( result >= 0 ) /*0x1018cce5*/
{
result = sub_10165EA0(a1: 0x284u, a2: 0x285u); /*0x1018ccf5*/
if ( result >= 0 ) /*0x1018ccff*/
{
result = sub_10165C60(a1: 761, a2: (int)&unk_105A991A, a3: 0xCu); /*0x1018cd11*/
v13 = result; /*0x1018cd1b*/
if ( result >= 0 ) /*0x1018cd1f*/
{
dword_10A10A2C = 0; /*0x1018cd25*/
dword_10A10A34 = 1; /*0x1018cd2b*/
v5 = 0; /*0x1018cd35*/
v6 = (char *)&unk_10A10AB0; /*0x1018cd37*/
do /*0x1018cda5*/
{
v7 = sub_10272F90(a1: v6); /*0x1018cd50*/
sub_1018B260(a1: 1, a2: 128, a3: v5, a4: nullptr); /*0x1018cd52*/
sub_1018B260(a1: 1, a2: 164, a3: v5, a4: nullptr); /*0x1018cd61*/
if ( v7 == 5 ) /*0x1018cd6c*/
{
sub_1020E710(a1: v6, a2: 5); /*0x1018cd70*/
}
else
{
result = sub_1018B050(a1: v5, a2: 1); /*0x1018cd7e*/
v13 = result; /*0x1018cd88*/
if ( result < 0 ) /*0x1018cd8c*/
return result; /*0x1018cd8c*/
}
v2 += 176; /*0x1018cd92*/
++v5; /*0x1018cd98*/
v6 += 176; /*0x1018cd99*/
}
while ( v2 < 0x2C0 ); /*0x1018cda5*/
return v13; /*0x1018cda7*/
}
}
}
return result; /*0x1018cba3*/
}
