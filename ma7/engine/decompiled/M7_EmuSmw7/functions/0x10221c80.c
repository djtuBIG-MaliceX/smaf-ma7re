// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10221C80
// address: 0x10221c80
// end: 0x10222523
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10221C80(unsigned int a1, _DWORD *a2)
{
int result; // eax
int v3; // eax
unsigned int v4; // ebp
unsigned int v5; // ebx
unsigned int v6; // esi
unsigned int v7; // edx
unsigned int v8; // ecx
unsigned int v9; // ebp
int v10; // esi
int v11; // eax
int v12; // eax
int v13; // eax
int v14; // eax
int v15; // eax
int v16; // eax
int v17; // eax
int v18; // eax
char v19; // di
char v20; // si
bool v21; // zf
char v22; // bl
char v23; // al
int v24; // [esp+0h] [ebp-4h]

if ( a1 < 0x20 || a1 > 0x23 ) /*0x10221c91*/
return -1; /*0x1022251e*/
if ( a2 == nullptr ) /*0x10221c9e*/
return -2; /*0x10221ca7*/
if ( *a2 > 3u ) /*0x10221cae*/
return -2; /*0x10221cae*/
v3 = a2[2]; /*0x10221cb0*/
if ( (v3 & 0xFFFF0100) != 0 ) /*0x10221cb8*/
return -2; /*0x10221cb8*/
if ( a2[3] > 5u ) /*0x10221cbe*/
return -2; /*0x10221cbe*/
if ( a2[4] > 3u ) /*0x10221cc4*/
return -2; /*0x10221cc4*/
if ( a2[5] > 2u ) /*0x10221cca*/
return -2; /*0x10221cca*/
v4 = a2[6]; /*0x10221ccc*/
if ( v4 > 1 ) /*0x10221cd2*/
return -2; /*0x10221cd2*/
v5 = a2[7]; /*0x10221cd4*/
if ( v5 > 1 ) /*0x10221cda*/
return -2; /*0x10221cda*/
v6 = a2[8]; /*0x10221cdc*/
if ( v6 > 1 ) /*0x10221ce2*/
return -2; /*0x10221ce2*/
v7 = a2[9]; /*0x10221ce4*/
if ( v7 > 1 ) /*0x10221cea*/
return -2; /*0x10221cea*/
v8 = a2[10]; /*0x10221cec*/
if ( v8 > 1 ) /*0x10221cf2*/
return -2; /*0x10221cf2*/
if ( a1 == 35 ) /*0x10221cf9*/
{
if ( a2[1] > 3u ) /*0x10221cff*/
return -2; /*0x10221d01*/
}
else if ( a2[1] != 0 ) /*0x10221d10*/
{
return -2; /*0x10221d10*/
}
if ( v3 == 0 && a2[3] == 0 && a2[5] == 0 && v4 == 0 && v5 == 0 && v6 == 0 && v7 == 0 && v8 == 0 ) /*0x10221d36*/
{
v9 = a1; /*0x10221df7*/
goto LABEL_36; /*0x10221df7*/
}
v9 = a1; /*0x10221d3c*/
if ( a1 == 33 ) /*0x10221d43*/
goto LABEL_36; /*0x10221d43*/
sub_10004240(a1: 0x87u); /*0x10221d4e*/
sub_10004220(); /*0x10221d57*/
sub_10004240(a1: 0x96u); /*0x10221d61*/
if ( (sub_10004230() & 1) == 0 /*0x10221dc1*/
|| (sub_10004240(a1: 0x87u),
sub_10004220(),
sub_10004240(a1: 0x87u),
sub_10004220(),
sub_10004240(a1: 0x96u),
v10 = 1500,
(sub_10004230() & 1) != 0) )
{
LABEL_36:
result = sub_10220050(a1: (int)a2, a2: v9); /*0x10221dfb*/
if ( result < 0 ) /*0x10221e08*/
return result; /*0x10221e08*/
result = sub_10220460(a1: (int)a2, a2: v9); /*0x10221e11*/
if ( result < 0 ) /*0x10221e1b*/
return result; /*0x10221e1b*/
result = sub_102208F0(a1: (int)a2, a2: v9); /*0x10221e25*/
if ( result < 0 ) /*0x10221e2c*/
return result; /*0x10221e2c*/
result = sub_10220A20(a1: (int)a2, a2: v9); /*0x10221e35*/
if ( result < 0 ) /*0x10221e3f*/
return result; /*0x10221e3f*/
result = sub_10220D40(a1: v9, (int)a2); /*0x10221e49*/
if ( result < 0 ) /*0x10221e50*/
return result; /*0x10221e50*/
result = sub_10220ED0(a1: v9, (int)a2); /*0x10221e5a*/
if ( result < 0 ) /*0x10221e61*/
return result; /*0x10221e61*/
result = sub_10221050(a1: v9, (int)a2); /*0x10221e6b*/
if ( result < 0 ) /*0x10221e72*/
return result; /*0x10221e72*/
result = sub_102211E0(a1: v9, (int)a2); /*0x10221e7c*/
if ( result < 0 ) /*0x10221e83*/
return result; /*0x10221e83*/
result = sub_10221340(a1: v9, (int)a2); /*0x10221e8d*/
if ( result < 0 ) /*0x10221e94*/
return result; /*0x10221e94*/
result = sub_102214B0(a1: v9, (int)a2); /*0x10221e9d*/
if ( result < 0 ) /*0x10221ea7*/
return result; /*0x10221ea7*/
result = sub_10221600(a1: v9, (int)a2); /*0x10221eb0*/
if ( result < 0 ) /*0x10221eba*/
return result; /*0x10221eba*/
result = sub_10221720(a1: v9, (int)a2); /*0x10221ec1*/
if ( result < 0 ) /*0x10221ecb*/
return result; /*0x10221ecb*/
result = sub_10221830(a1: v9, (int)a2); /*0x10221ed4*/
if ( result < 0 ) /*0x10221ede*/
return result; /*0x10221ede*/
result = sub_10221960(a1: v9, (int)a2); /*0x10221ee7*/
if ( result < 0 ) /*0x10221ef1*/
return result; /*0x10221ef1*/
result = sub_10221A70(a1: v9, (int)a2); /*0x10221efa*/
if ( result < 0 ) /*0x10221f04*/
return result; /*0x10221f04*/
result = sub_10221B20(a1: v9, (int)a2); /*0x10221f0d*/
if ( result < 0 ) /*0x10221f17*/
return result; /*0x10221f17*/
result = sub_10221BD0(a1: v9, (int)a2); /*0x10221f20*/
v24 = result; /*0x10221f2a*/
if ( result < 0 ) /*0x10221f2e*/
return result; /*0x10221f2e*/
v11 = a2[3]; /*0x10221f34*/
if ( v11 != 1 || a2[1] != 3 ) /*0x10221f40*/
{
if ( v11 == 0 || v11 == 3 || v11 == 4 ) /*0x10221f52*/
sub_100E0E90(a1: 48, a2: 64); /*0x10221f58*/
if ( v9 != 33 ) /*0x10221f63*/
{
v12 = a2[3]; /*0x10221f69*/
if ( v12 == 0 || v12 == 2 || v12 == 3 ) /*0x10221f78*/
{
sub_10004240(a1: 0x87u); /*0x10221fc1*/
sub_10004220(); /*0x10221fcd*/
sub_10004240(a1: 0x87u); /*0x10221fd7*/
sub_10004220(); /*0x10221fe0*/
sub_10004240(a1: 0x87u); /*0x10221fea*/
sub_10004220(); /*0x10221ff6*/
sub_10004240(a1: 0x87u); /*0x10222000*/
sub_10004220(); /*0x10222009*/
sub_101484C0(a1: 102, a2: 8); /*0x10222015*/
}
}
v13 = a2[3]; /*0x1022201d*/
if ( v13 == 0 || v13 == 4 || v13 == 5 ) /*0x1022202c*/
sub_101484C0(a1: 100, a2: 8); /*0x10222032*/
if ( v9 == 35 ) /*0x1022203d*/
{
if ( (a2[1] & 1) == 0 ) /*0x10222047*/
{
sub_101484C0(a1: 231, a2: 4); /*0x10222050*/
sub_100E0E90(a1: 230, a2: 1); /*0x1022205c*/
sub_101484C0(a1: 100, a2: 32); /*0x10222065*/
}
if ( (a2[1] & 2) == 0 ) /*0x10222071*/
{
sub_10004240(a1: 0x87u); /*0x10222078*/
sub_10004220(); /*0x10222081*/
sub_10004240(a1: 0x87u); /*0x1022208b*/
sub_10004220(); /*0x10222094*/
sub_10004240(a1: 0x87u); /*0x1022209e*/
sub_10004220(); /*0x102220a7*/
sub_10004240(a1: 0x87u); /*0x102220b1*/
sub_10004220(); /*0x102220ba*/
sub_101484C0(a1: 100, a2: 64); /*0x102220c3*/
}
v14 = a2[3]; /*0x102220cb*/
if ( v14 == 0 || v14 == 3 || v14 == 4 ) /*0x102220da*/
sub_101484C0(a1: 100, a2: 16); /*0x102220e0*/
}
if ( a2[3] != 0 ) /*0x102220ed*/
goto LABEL_84; /*0x102220ed*/
if ( a2[1] == 0 ) /*0x102220f4*/
{
sub_101484C0(a1: 100, a2: 4); /*0x102220fa*/
if ( *a2 != 1 && *a2 != 3 ) /*0x1022210c*/
{
sub_10004240(a1: 0x515Eu); /*0x10222113*/
sub_101484C0(a1: 100, a2: 2); /*0x1022211c*/
sub_101484C0(a1: 102, a2: 128); /*0x10222128*/
sub_101484C0(a1: 100, a2: 1); /*0x10222131*/
}
}
}
if ( a2[3] == 0 && a2[1] == 0 ) /*0x10222145*/
goto LABEL_107; /*0x10222145*/
LABEL_84:
sub_100E0E90(a1: 100, a2: 1); /*0x1022214b*/
Sleep(dwMilliseconds: 2u); /*0x1022215f*/
sub_100E0E90(a1: 102, a2: 128); /*0x10222168*/
Sleep(dwMilliseconds: 2u); /*0x10222172*/
sub_100E0E90(a1: 100, a2: 2); /*0x10222178*/
sub_100E0E90(a1: 100, a2: 4); /*0x10222181*/
v15 = a2[3]; /*0x10222186*/
if ( v15 == 1 || v15 == 2 || v15 == 3 ) /*0x10222199*/
sub_100E0E90(a1: 100, a2: 8); /*0x1022219f*/
if ( v9 == 35 ) /*0x102221aa*/
{
if ( (a2[1] & 1) != 0 ) /*0x102221b4*/
sub_100E0E90(a1: 100, a2: 32); /*0x102221ba*/
if ( (a2[1] & 2) != 0 ) /*0x102221c6*/
{
sub_10004240(a1: 0x87u); /*0x102221d1*/
sub_10004220(); /*0x102221da*/
sub_10004240(a1: 0x96u); /*0x102221e4*/
if ( (sub_10004230() & 0x40) != 0 ) /*0x102221f5*/
{
sub_100E0E90(a1: 100, a2: 64); /*0x102221ff*/
sub_10004240(a1: 0xA2E4u); /*0x10222209*/
sub_10004240(a1: 0x87u); /*0x10222213*/
sub_10004220(); /*0x1022221c*/
sub_10004240(a1: 0x87u); /*0x10222226*/
sub_10004220(); /*0x10222232*/
sub_10004240(a1: 0x3E8u); /*0x1022223c*/
sub_10004240(a1: 0x87u); /*0x10222246*/
sub_10004220(); /*0x1022224f*/
sub_10004240(a1: 0x87u); /*0x10222259*/
sub_10004220(); /*0x10222262*/
sub_10004240(a1: 0x87u); /*0x1022226f*/
sub_10004220(); /*0x10222278*/
sub_10004240(a1: 0x87u); /*0x10222282*/
sub_10004220(); /*0x1022228b*/
}
}
v16 = a2[3]; /*0x10222293*/
if ( v16 == 1 || v16 == 2 || v16 == 5 ) /*0x102222a3*/
sub_100E0E90(a1: 100, a2: 16); /*0x102222a9*/
}
else if ( v9 == 33 ) /*0x102222b6*/
{
LABEL_103:
v18 = a2[3]; /*0x102223b6*/
if ( v18 == 1 || v18 == 2 || v18 == 5 ) /*0x102223c6*/
sub_101484C0(a1: 48, a2: 64); /*0x102223cc*/
LABEL_107:
if ( v9 == 32 || (a2[4] & 2) == 0 ) /*0x102223e1*/
sub_101484C0(a1: 101, a2: 2); /*0x102223ea*/
else
sub_100E0E90(a1: 101, a2: 2); /*0x102223e3*/
if ( (a2[4] & 1) != 0 ) /*0x102223fb*/
sub_100E0E90(a1: 101, a2: 1); /*0x10222404*/
else
sub_101484C0(a1: 101, a2: 1); /*0x102223fd*/
if ( v9 == 33 || *a2 >= 2u ) /*0x10222418*/
return v24; /*0x10222418*/
sub_10004240(a1: 0x87u); /*0x10222423*/
sub_10004220(); /*0x1022242c*/
sub_10004240(a1: 0x96u); /*0x10222436*/
v19 = sub_10004230(); /*0x10222447*/
sub_10004240(a1: 0x87u); /*0x1022244a*/
sub_10004220(); /*0x10222453*/
sub_10004240(a1: 0x96u); /*0x1022245d*/
v20 = sub_10004230(); /*0x1022246f*/
if ( v9 == 34 || v9 == 35 ) /*0x10222477*/
{
sub_10004240(a1: 0x87u); /*0x10222498*/
sub_10004220(); /*0x102224a4*/
sub_10004240(a1: 0x96u); /*0x102224ae*/
v22 = sub_10004230(); /*0x102224bf*/
sub_10004240(a1: 0x87u); /*0x102224c1*/
sub_10004220(); /*0x102224cd*/
sub_10004240(a1: 0x96u); /*0x102224d7*/
v23 = sub_10004230(); /*0x102224de*/
if ( (v20 & 0xC6) != 0xC6 || (v19 & 0x3E) != 0x3E || v22 != -1 ) /*0x10222500*/
return v24; /*0x10222500*/
v21 = (v23 & 0xF) == 15; /*0x10222504*/
}
else
{
if ( (v20 & 0xC6) != 0xC6 ) /*0x10222484*/
return v24; /*0x1022251d*/
v21 = (v19 & 0x7E) == 126; /*0x1022248f*/
}
if ( v21 ) /*0x10222506*/
sub_101484C0(a1: 102, a2: 1); /*0x1022250c*/
return v24; /*0x1022250c*/
}
v17 = a2[3]; /*0x102222bc*/
if ( v17 == 1 || v17 == 4 || v17 == 5 ) /*0x102222cc*/
{
sub_100E0E90(a1: 102, a2: 8); /*0x102222d6*/
sub_10004240(a1: 0x87u); /*0x1022234d*/
sub_10004220(); /*0x10222359*/
sub_10004240(a1: 0x87u); /*0x1022236d*/
sub_10004220(); /*0x10222379*/
sub_10004240(a1: 0x87u); /*0x10222383*/
sub_10004220(); /*0x1022238f*/
sub_10004240(a1: 0x87u); /*0x102223a2*/
sub_10004220(); /*0x102223ae*/
}
goto LABEL_103; /*0x102223ae*/
}
while ( v10 > 0 ) /*0x10221dc5*/
{
v10 -= 3; /*0x10221dc9*/
Sleep(dwMilliseconds: 3u); /*0x10221dcc*/
sub_10004240(a1: 0x96u); /*0x10221dd7*/
if ( (sub_10004230() & 1) != 0 ) /*0x10221de8*/
goto LABEL_36; /*0x10221de8*/
}
return -5; /*0x10221ca7*/
}
