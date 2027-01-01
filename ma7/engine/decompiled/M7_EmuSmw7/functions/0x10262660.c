// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10262660
// address: 0x10262660
// end: 0x10262b22
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10262660(int a1)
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

if ( a1 == dword_10AAB504 ) /*0x10262678*/
return 0; /*0x10262688*/
v2 = 0; /*0x1026268b*/
if ( a1 != 0 ) /*0x10262691*/
{
for ( i = 0; i < 6; ++i ) /*0x1026289c*/
{
v16[2 * i - 1] = 0; /*0x102628a0*/
v16[2 * i] = 0; /*0x102628a5*/
}
v15 = 0x80; /*0x102628b2*/
v16[5] = 0x80; /*0x102628b6*/
v16[0] = 0; /*0x102628ca*/
v16[3] = 127; /*0x102628cf*/
v16[4] = -1; /*0x102628d3*/
v16[6] = 0; /*0x102628d7*/
v16[9] = 127; /*0x102628dc*/
v16[10] = -1; /*0x102628e0*/
result = sub_1023C4F0(a1: 761, a2: (int)&v15, a3: 0xCu); /*0x102628e4*/
if ( result < 0 ) /*0x102628ee*/
return result; /*0x102628ee*/
result = sub_1023C730(a1: 0x284u, a2: 0x284u); /*0x102628fe*/
if ( result < 0 ) /*0x10262908*/
return result; /*0x10262908*/
result = sub_1023C730(a1: 0x28Bu, a2: 0x28Bu); /*0x10262918*/
if ( result < 0 ) /*0x10262922*/
return result; /*0x10262922*/
result = sub_1023C730(a1: 0x2FBu, a2: 0x2FBu); /*0x10262932*/
if ( result < 0 ) /*0x1026293c*/
return result; /*0x1026293c*/
result = sub_1023C730(a1: 0x2FEu, a2: 0x2FEu); /*0x1026294c*/
if ( result < 0 ) /*0x10262956*/
return result; /*0x10262956*/
result = sub_1023C8F0(a1: 0x285u, a2: 0x285u); /*0x10262966*/
if ( result < 0 ) /*0x10262970*/
return result; /*0x10262970*/
sub_1023C380(a1: 645, a2: (int)&unk_1074385C, a3: 6u); /*0x10262982*/
result = sub_1023C8F0(a1: 0, a2: 0); /*0x10262989*/
if ( result < 0 ) /*0x10262993*/
return result; /*0x10262993*/
result = sub_1023C8F0(a1: 0x28Cu, a2: 0x28Cu); /*0x102629a3*/
if ( result < 0 ) /*0x102629ad*/
return result; /*0x102629ad*/
sub_1023C380(a1: 652, a2: (int)&unk_10743862, a3: 6u); /*0x102629bf*/
result = sub_1023C8F0(a1: 0, a2: 0); /*0x102629c6*/
if ( result < 0 ) /*0x102629d0*/
return result; /*0x102629d0*/
v4 = sub_1023C8F0(a1: 0x16Cu, a2: 0x27Fu); /*0x102629e5*/
if ( v4 >= 0 ) /*0x102629ec*/
{
v15 = 16; /*0x10262a16*/
v16[0] = 0; /*0x10262a1a*/
v16[1] = 16; /*0x10262a1f*/
v16[2] = 0; /*0x10262a23*/
result = sub_1023C4F0(a1: 368, a2: (int)&v15, a3: 4u); /*0x10262a28*/
if ( result < 0 ) /*0x10262a32*/
return result; /*0x10262a32*/
result = sub_1025EDB0(a1: 0, a2: (int)&unk_107437D8, a3: (int)&unk_10743758); /*0x10262a49*/
if ( result < 0 ) /*0x10262a50*/
return result; /*0x10262a50*/
result = sub_1023C380(a1: 364, a2: (int)&unk_107430E0, a3: 0x678u); /*0x10262a65*/
if ( result < 0 ) /*0x10262a6f*/
return result; /*0x10262a6f*/
v4 = sub_1023C8F0(a1: 0, a2: 0); /*0x10262a7e*/
if ( v4 >= 0 ) /*0x10262a87*/
{
result = sub_1025DA10(a1: 0, a2: v3); /*0x10262a8d*/
v14 = result; /*0x10262a94*/
if ( result >= 0 ) /*0x10262a98*/
{
dword_10AAB504 = a1; /*0x10262a9e*/
v9 = 0; /*0x10262aa4*/
v10 = (char *)&unk_10AAB588; /*0x10262aa6*/
for ( j = 4; j != 0; --j ) /*0x10262aab*/
{
v12 = sub_10272F90(a1: v10); /*0x10262ac0*/
sub_10260BF0(a1: 1, a2: 128, a3: v9, a4: nullptr); /*0x10262ac2*/
sub_10260BF0(a1: 1, a2: 164, a3: v9, a4: nullptr); /*0x10262ad1*/
if ( v12 == 5 ) /*0x10262adc*/
sub_1020E710(a1: (int)v10, a2: 5); /*0x10262ae0*/
++v9; /*0x10262ae8*/
v10 += 176; /*0x10262ae9*/
}
if ( dword_10AAA270 == 0 ) /*0x10262af9*/
sub_1023C730(a1: 0x2A2u, a2: 0x2A3u); /*0x10262b05*/
return v14; /*0x10262b0d*/
}
return result; /*0x10262b0d*/
}
}
LABEL_35:
sub_1025DA10(a1: 0, a2: v3); /*0x102629f0*/
return v4; /*0x10262a07*/
}
result = sub_1023C730(a1: 0x2FBu, a2: 0x2FBu); /*0x102626a1*/
if ( result < 0 ) /*0x102626ab*/
return result; /*0x102626ab*/
result = sub_1023C730(a1: 0x2FEu, a2: 0x2FEu); /*0x102626bb*/
if ( result < 0 ) /*0x102626c5*/
return result; /*0x102626c5*/
result = sub_1023C8F0(a1: 0x285u, a2: 0x285u); /*0x102626d5*/
if ( result < 0 ) /*0x102626df*/
return result; /*0x102626df*/
sub_1023C380(a1: 645, a2: (int)&unk_1073FC46, a3: 6u); /*0x102626f1*/
result = sub_1023C8F0(a1: 0, a2: 0); /*0x102626f8*/
if ( result < 0 ) /*0x10262702*/
return result; /*0x10262702*/
result = sub_1023C8F0(a1: 0x28Cu, a2: 0x28Cu); /*0x10262712*/
if ( result < 0 ) /*0x1026271c*/
return result; /*0x1026271c*/
sub_1023C380(a1: 652, a2: (int)&unk_1073FC70, a3: 6u); /*0x1026272e*/
result = sub_1023C8F0(a1: 0, a2: 0); /*0x10262735*/
if ( result < 0 ) /*0x1026273f*/
return result; /*0x1026273f*/
v4 = sub_1023C8F0(a1: 0x16Cu, a2: 0x27Fu); /*0x10262754*/
if ( v4 < 0 ) /*0x1026275b*/
goto LABEL_35; /*0x1026275b*/
result = sub_1023C4F0(a1: 364, a2: (int)&unk_10740200, a3: 0x228u); /*0x10262770*/
if ( result < 0 ) /*0x1026277a*/
return result; /*0x1026277a*/
result = sub_1023C380(a1: 364, a2: (int)&unk_1073F5B0, a3: 0x678u); /*0x1026278f*/
if ( result < 0 ) /*0x10262799*/
return result; /*0x10262799*/
v4 = sub_1023C8F0(a1: 0, a2: 0); /*0x102627a6*/
if ( v4 < 0 ) /*0x102627ad*/
goto LABEL_35; /*0x102627ad*/
result = sub_1023C730(a1: 0x28Bu, a2: 0x28Cu); /*0x102627bd*/
if ( result >= 0 ) /*0x102627c7*/
{
result = sub_1023C730(a1: 0x284u, a2: 0x285u); /*0x102627d7*/
if ( result >= 0 ) /*0x102627e1*/
{
result = sub_1023C4F0(a1: 761, a2: (int)&unk_1074051A, a3: 0xCu); /*0x102627f3*/
v13 = result; /*0x102627fd*/
if ( result >= 0 ) /*0x10262801*/
{
dword_10AAB504 = 0; /*0x10262807*/
dword_10AAB50C = 1; /*0x1026280d*/
v5 = 0; /*0x10262817*/
v6 = (char *)&unk_10AAB588; /*0x10262819*/
do /*0x10262885*/
{
v7 = sub_10272F90(a1: v6); /*0x10262830*/
sub_10260BF0(a1: 1, a2: 128, a3: v5, a4: nullptr); /*0x10262832*/
sub_10260BF0(a1: 1, a2: 164, a3: v5, a4: nullptr); /*0x10262841*/
if ( v7 == 5 ) /*0x1026284c*/
{
sub_1020E710(a1: (int)v6, a2: 5); /*0x10262850*/
}
else
{
result = sub_102609E0(a1: v5, a2: 1); /*0x1026285e*/
v13 = result; /*0x10262868*/
if ( result < 0 ) /*0x1026286c*/
return result; /*0x1026286c*/
}
v2 += 176; /*0x10262872*/
++v5; /*0x10262878*/
v6 += 176; /*0x10262879*/
}
while ( v2 < 0x2C0 ); /*0x10262885*/
return v13; /*0x10262887*/
}
}
}
return result; /*0x1026267c*/
}
