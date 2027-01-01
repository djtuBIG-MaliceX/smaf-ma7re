// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10246380
// address: 0x10246380
// end: 0x10246973
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10246380(int a1)
{
__int16 v2; // dx
int *v3; // ecx
__int16 *v4; // eax
unsigned __int8 *v5; // esi
unsigned __int8 v6; // al
int v7; // ecx
int v8; // eax
bool v9; // zf
int *v10; // eax
unsigned __int16 v11; // ax
unsigned int v12; // eax
int v13; // eax
int v14; // ecx
unsigned __int8 *v15; // ebp
unsigned int v16; // edx
unsigned int v17; // eax
int v18; // eax
__int16 v19; // ax
int v20; // eax
__int16 v21; // dx
unsigned int v22; // eax
int i; // edi
unsigned int v24; // ecx
unsigned int v25; // eax
int v26; // eax
int v27; // edi
char *v28; // ebp
unsigned __int8 *v29; // eax
_UNKNOWN **v30; // ecx
unsigned __int8 v31; // bl
int v32; // esi
unsigned __int8 v33; // bl
int v34; // esi
unsigned __int8 v35; // bl
int v36; // esi
unsigned __int8 v37; // bl
int v38; // esi
unsigned __int8 v39; // dl
int j; // [esp+4h] [ebp-1Ch]
int v41; // [esp+8h] [ebp-18h]
int v42; // [esp+Ch] [ebp-14h]
int v43; // [esp+10h] [ebp-10h]
int v44; // [esp+14h] [ebp-Ch]
int v45; // [esp+18h] [ebp-8h]
int v46; // [esp+1Ch] [ebp-4h]

if ( dword_107943C0 != 0 ) /*0x1024638d*/
return -1; /*0x10246396*/
if ( a1 != 20 ) /*0x102463a2*/
return -2; /*0x102463ad*/
dword_107943C8 = 20; /*0x102463b6*/
dword_107943CC = 0; /*0x102463bc*/
dword_107943D0 = 0; /*0x102463c2*/
dword_107943D4 = 0; /*0x102463c8*/
dword_107943D8 = 1; /*0x102463ce*/
dword_107943DC = 0; /*0x102463d4*/
sub_10244850(); /*0x102463da*/
dword_10794EC4 = 134; /*0x102463f3*/
dword_10794EC8 = 2220; /*0x102463f9*/
dword_10794EE0 = 134; /*0x102463fe*/
dword_10794EE4 = 2220; /*0x10246404*/
byte_10794EA0 = 0; /*0x10246409*/
byte_10794EA1 = 0; /*0x1024640f*/
byte_10794EA2 = 0; /*0x10246415*/
word_10794EA4 = 200; /*0x1024641b*/
dword_10794EA8 = 0; /*0x10246424*/
word_10794EAC = 1200; /*0x1024642a*/
word_10795020 = 0; /*0x10246433*/
byte_10795022 = 0; /*0x1024643a*/
byte_10795023 = 1; /*0x10246440*/
dword_10794EB0[0] = (int)"HVTD"; /*0x10246447*/
word_10794EB4 = v2; /*0x10246451*/
dword_10794EB8 = 8; /*0x10246458*/
word_10794EC0 = 3976; /*0x1024645e*/
word_10794EC2 = 22; /*0x10246467*/
dword_10794EBC = 37148; /*0x1024646e*/
dword_10794ECC = (int)"HVTD"; /*0x10246478*/
word_10794ED0 = v2; /*0x10246482*/
dword_10794ED4 = 8; /*0x10246489*/
word_10794EDC = 4979; /*0x1024648f*/
word_10794EDE = 22; /*0x10246498*/
dword_10794ED8 = 37798; /*0x1024649f*/
dword_10794EE8 = 0; /*0x102464a9*/
word_10794EFA = 0; /*0x102464af*/
dword_10794EF0 = 0; /*0x102464b6*/
dword_10794EFC = 0; /*0x102464bc*/
dword_10794F00 = 0; /*0x102464c2*/
dword_10794EF4 = 0; /*0x102464c8*/
word_10794EEC = 0; /*0x102464ce*/
word_10794EF8 = 0; /*0x102464d5*/
dword_10794F14 = 0; /*0x102464dc*/
word_10794F0E = 0; /*0x102464e2*/
word_10794F0C = 0; /*0x102464e9*/
word_10794F0A = 0; /*0x102464f0*/
word_10794F08 = 0; /*0x102464f7*/
word_10794F10 = 0; /*0x102464fe*/
dword_10794F04 = (int)dword_10794EB0; /*0x10246505*/
dword_107943C0 = 1; /*0x1024650f*/
dword_107943C4 = 0; /*0x10246515*/
v3 = dword_10794F4C; /*0x1024651b*/
v4 = (__int16 *)&unk_107305B8; /*0x10246520*/
do /*0x10246532*/
{
*v3 = (int)v4; /*0x10246525*/
v4 += 23; /*0x10246527*/
++v3; /*0x1024652a*/
}
while ( (int)v4 < (int)word_10730898 ); /*0x10246532*/
dword_10794F8C = 0; /*0x10246536*/
dword_10794F90 = 0; /*0x1024653b*/
dword_10794F94 = 0; /*0x10246540*/
dword_10794F98 = 0; /*0x10246545*/
dword_10794F9C = 0; /*0x1024654a*/
dword_10794FA0 = 0; /*0x1024654f*/
dword_10794FA4 = 0; /*0x10246554*/
dword_10794FA8 = 0; /*0x10246559*/
dword_10794FAC = 0; /*0x1024655e*/
dword_10794FB0 = 0; /*0x10246563*/
dword_10794FB4 = 0; /*0x10246568*/
dword_10794FB8 = 0; /*0x1024656d*/
dword_10794FBC = 0; /*0x10246572*/
dword_10794FC0 = 0; /*0x10246577*/
dword_10794FC4 = 0; /*0x1024657c*/
dword_10794FC8 = 0; /*0x10246581*/
byte_10794FCC = 0; /*0x1024658d*/
if ( dword_107943C0 == 1 || dword_107943C0 == 2 )
{
v5 = (unsigned __int8 *)dword_10794F4C[0]; /*0x1024659e*/
if ( dword_10794F4C[0] != 0 )
{
v6 = *(_BYTE *)dword_10794F4C[0]; /*0x102465ac*/
if ( *(_BYTE *)dword_10794F4C[0] <= 2u && (*(_BYTE *)dword_10794F4C[0] != 2 || dword_10794EE8 != 0) )
{
v7 = (unsigned __int8)byte_10794F18; /*0x102465c4*/
byte_10794F18 = *(_BYTE *)dword_10794F4C[0]; /*0x102465cb*/
v8 = 7 * v6; /*0x102465d3*/
v9 = &dword_10794EB0[v8] == nullptr; /*0x102465d6*/
v10 = &dword_10794EB0[v8]; /*0x102465d6*/
v46 = v7; /*0x102465db*/
dword_10794F04 = (int)v10; /*0x102465df*/
if ( !v9 )
{
v11 = *((_WORD *)v10 + 2); /*0x102465ea*/
if ( v11 != 0 )
{
v12 = dword_107943C8 / (unsigned int)v11; /*0x10246601*/
if ( v12 == 0 ) /*0x10246605*/
v12 = 1; /*0x10246607*/
dword_107943D8 = v12; /*0x10246609*/
v13 = sub_1016EC30(a1: (unsigned __int8 *)(dword_10794F4C[0] + 1)); /*0x10246611*/
if ( v13 >= 0 )
{
word_10794F1A = v13 - 0x2000; /*0x10246623*/
v14 = 0; /*0x10246629*/
v15 = v5 + 3; /*0x1024662b*/
while ( 2 )
{
v16 = *v15; /*0x10246630*/
v17 = v15[1]; /*0x10246637*/
if ( v16 <= 0x7F && v17 <= 0x7F )
{
v18 = v16 | (v17 << 7); /*0x1024664d*/
v19 = v18 <= 0x3FFF ? (v18 < 0 ? 0 : v18) : 0x3FFF;
word_10794F1C[v14] = v19 - 0x2000; /*0x1024666f*/
if ( v5[v14 + 19] != 0 ) /*0x1024667e*/
{
v20 = v5[v14 + 19] - 64; /*0x10246680*/
if ( v20 >= 0 ) /*0x10246683*/
{
v21 = 1; /*0x1024668c*/
}
else
{
v20 = 64 - v5[v14 + 19]; /*0x10246685*/
v21 = -1; /*0x10246687*/
}
word_10794F2C[v14] = v21 * ((43688 * v20) >> 15); /*0x1024669d*/
}
else
{
word_10794F2C[v14] = 0x8000; /*0x102466a7*/
}
v22 = v5[v14 + 27]; /*0x102466b1*/
if ( v22 <= 0x1F ) /*0x102466b9*/
{
for ( i = 0; i < 3; ++i ) /*0x102466bf*/
{
if ( v22 == (unsigned __int8)byte_10730C58[i] ) /*0x102466ca*/
goto LABEL_51; /*0x102466ca*/
}
byte_10794F3C[v14++] = v22; /*0x102466d6*/
v15 += 2; /*0x102466dd*/
if ( v14 < 8 ) /*0x102466e3*/
continue; /*0x102466e3*/
v24 = v5[35]; /*0x102466e9*/
v25 = v5[36]; /*0x102466f0*/
if ( v24 <= 0x7F && v25 <= 0x7F ) /*0x102466fd*/
{
v26 = v24 | (v25 << 7); /*0x10246706*/
if ( v26 <= 0x3FFF ) /*0x1024670d*/
{
if ( v26 < 0 ) /*0x10246715*/
{
v26 = 0; /*0x1024671b*/
LABEL_40:
byte_10794F48 = 0; /*0x1024671d*/
dword_10794F44 = v26; /*0x10246723*/
goto LABEL_41; /*0x10246723*/
}
if ( v26 != 0x3FFF ) /*0x10246950*/
goto LABEL_40; /*0x10246950*/
}
byte_10794F48 = 1; /*0x10246956*/
LABEL_41:
v41 = (char *)&dword_10794FB0 - (char *)v5; /*0x10246728*/
v42 = (char *)&dword_10794FA8 + 1 - (char *)v5; /*0x10246740*/
v43 = (char *)&dword_10794FB0 + 1 - (char *)v5; /*0x1024674b*/
v44 = (char *)&dword_10794FA8 + 2 - (char *)v5; /*0x10246756*/
v27 = (char *)&dword_10794FAC + 3 - (char *)v5; /*0x10246769*/
v28 = (char *)((char *)&dword_10794FA8 - (char *)v5); /*0x1024676b*/
byte_10794F49 = v5[37] == 0; /*0x1024676f*/
v29 = v5 + 38; /*0x10246774*/
v30 = &off_10795000; /*0x10246777*/
v45 = (char *)&dword_10794FB0 + 2 - (char *)v5; /*0x1024677c*/
for ( j = 2; j != 0; --j ) /*0x10246780*/
{
v31 = *v29; /*0x1024678a*/
v29[v27 - 8] = (*v29 & 0x20) != 0; /*0x10246792*/
v32 = 4 * (v31 >> 6); /*0x102467a0*/
*(v30 - 8) = (_UNKNOWN *)((char *)&unk_10730F88 + 24 * v32 + 24 * ((*v29 >> 3) & 3)); /*0x102467b5*/
v29[v27] = (*v29 & 4) != 0; /*0x102467c0*/
*v30 = (_UNKNOWN *)((char *)&unk_10731108 + 48 * v32 + 48 * (*v29 & 3)); /*0x102467d8*/
v33 = v29[1]; /*0x102467dd*/
v28[(_DWORD)v29] = (v33 & 0x20) != 0; /*0x102467e5*/
v34 = 4 * (v33 >> 6); /*0x102467f7*/
*(v30 - 7) = (_UNKNOWN *)((char *)&unk_10730F88 + 24 * v34 + 24 * ((v29[1] >> 3) & 3)); /*0x1024680c*/
v29[v41] = (v29[1] & 4) != 0; /*0x10246818*/
v30[1] = (_UNKNOWN *)((char *)&unk_10731108 + 48 * v34 + 48 * (v29[1] & 3)); /*0x10246835*/
v35 = v29[2]; /*0x1024683b*/
v29[v42] = (v35 & 0x20) != 0; /*0x10246843*/
v36 = 4 * (v35 >> 6); /*0x10246855*/
*(v30 - 6) = (_UNKNOWN *)((char *)&unk_10730F88 + 24 * v36 + 24 * ((v29[2] >> 3) & 3)); /*0x1024686a*/
v29[v43] = (v29[2] & 4) != 0; /*0x10246876*/
v30[2] = (_UNKNOWN *)((char *)&unk_10731108 + 48 * v36 + 48 * (v29[2] & 3)); /*0x10246893*/
v37 = v29[3]; /*0x10246899*/
v29[v44] = (v37 & 0x20) != 0; /*0x102468a1*/
v38 = 4 * (v37 >> 6); /*0x102468b3*/
*(v30 - 5) = (_UNKNOWN *)((char *)&unk_10730F88 + 24 * v38 + 24 * ((v29[3] >> 3) & 3)); /*0x102468c8*/
v29[v45] = (v29[3] & 4) != 0; /*0x102468d4*/
v39 = v29[3]; /*0x102468d9*/
v29 += 4; /*0x102468dc*/
v30 += 4; /*0x102468df*/
*(v30 - 1) = (_UNKNOWN *)((char *)&unk_10731108 + 48 * v38 + 48 * (v39 & 3)); /*0x102468f3*/
}
dword_107943DC = 0; /*0x10246909*/
if ( (unsigned int)dword_107943C4 >= 2 ) /*0x1024690f*/
dword_107943C4 = 2; /*0x10246916*/
if ( dword_107943C0 == 2 && v46 != (unsigned __int8)byte_10794F18 ) /*0x10246934*/
sub_10245190(); /*0x10246936*/
byte_10794FCC = 0; /*0x1024693e*/
return 0; /*0x1024694a*/
}
}
}
break;
}
}
}
}
}
}
}
LABEL_51:
dword_107943C0 = 0; /*0x10246962*/
return -1; /*0x10246392*/
}
