// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B1130
// address: 0x101b1130
// end: 0x101b1a03
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B1130(unsigned int a1, _DWORD *a2)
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
int v24; // [esp+8h] [ebp+4h]

if ( a1 < 0x20 || a1 > 0x23 ) /*0x101b1141*/
return -1; /*0x101b19fe*/
if ( a2 == nullptr ) /*0x101b114e*/
return -2; /*0x101b1157*/
if ( *a2 > 3u ) /*0x101b115e*/
return -2; /*0x101b115e*/
v3 = a2[2]; /*0x101b1160*/
if ( (v3 & 0xFFFF0100) != 0 ) /*0x101b1168*/
return -2; /*0x101b1168*/
if ( a2[3] > 5u ) /*0x101b116e*/
return -2; /*0x101b116e*/
if ( a2[4] > 3u ) /*0x101b1174*/
return -2; /*0x101b1174*/
if ( a2[5] > 2u ) /*0x101b117a*/
return -2; /*0x101b117a*/
v4 = a2[6]; /*0x101b117c*/
if ( v4 > 1 ) /*0x101b1182*/
return -2; /*0x101b1182*/
v5 = a2[7]; /*0x101b1184*/
if ( v5 > 1 ) /*0x101b118a*/
return -2; /*0x101b118a*/
v6 = a2[8]; /*0x101b118c*/
if ( v6 > 1 ) /*0x101b1192*/
return -2; /*0x101b1192*/
v7 = a2[9]; /*0x101b1194*/
if ( v7 > 1 ) /*0x101b119a*/
return -2; /*0x101b119a*/
v8 = a2[10]; /*0x101b119c*/
if ( v8 > 1 ) /*0x101b11a2*/
return -2; /*0x101b11a2*/
if ( a1 == 35 ) /*0x101b11a9*/
{
if ( a2[1] > 3u ) /*0x101b11af*/
return -2; /*0x101b11b1*/
}
else if ( a2[1] != 0 ) /*0x101b11c0*/
{
return -2; /*0x101b11c0*/
}
if ( v3 == 0 && a2[3] == 0 && a2[5] == 0 && v4 == 0 && v5 == 0 && v6 == 0 && v7 == 0 && v8 == 0 ) /*0x101b11e6*/
{
v9 = a1; /*0x101b12a7*/
goto LABEL_36; /*0x101b12a7*/
}
v9 = a1; /*0x101b11ec*/
if ( a1 == 33 ) /*0x101b11f3*/
goto LABEL_36; /*0x101b11f3*/
sub_10004240(a1: 0x87u); /*0x101b11fe*/
sub_10004220(); /*0x101b1207*/
sub_10004240(a1: 0x96u); /*0x101b1211*/
if ( (sub_10004230() & 1) == 0 /*0x101b1271*/
|| (sub_10004240(a1: 0x87u),
sub_10004220(),
sub_10004240(a1: 0x87u),
sub_10004220(),
sub_10004240(a1: 0x96u),
v10 = 1500,
(sub_10004230() & 1) != 0) )
{
LABEL_36:
result = sub_101AF500(a1: (int)a2, a2: v9); /*0x101b12ab*/
if ( result < 0 ) /*0x101b12b8*/
return result; /*0x101b12b8*/
result = sub_101AF910(a1: (int)a2, a2: v9); /*0x101b12c1*/
if ( result < 0 ) /*0x101b12cb*/
return result; /*0x101b12cb*/
result = sub_101AFDA0(a1: (int)a2, a2: v9); /*0x101b12d5*/
if ( result < 0 ) /*0x101b12dc*/
return result; /*0x101b12dc*/
result = sub_101AFED0(a1: (int)a2, a2: v9); /*0x101b12e5*/
if ( result < 0 ) /*0x101b12ef*/
return result; /*0x101b12ef*/
result = sub_101B01F0(a1: v9, (int)a2); /*0x101b12f9*/
if ( result < 0 ) /*0x101b1300*/
return result; /*0x101b1300*/
result = sub_101B0380(a1: v9, (int)a2); /*0x101b130a*/
if ( result < 0 ) /*0x101b1311*/
return result; /*0x101b1311*/
result = sub_101B0500(a1: v9, (int)a2); /*0x101b131b*/
if ( result < 0 ) /*0x101b1322*/
return result; /*0x101b1322*/
result = sub_101B0690(a1: v9, (int)a2); /*0x101b132c*/
if ( result < 0 ) /*0x101b1333*/
return result; /*0x101b1333*/
result = sub_101B07F0(a1: v9, (int)a2); /*0x101b133d*/
if ( result < 0 ) /*0x101b1344*/
return result; /*0x101b1344*/
result = sub_101B0960(a1: v9, (int)a2); /*0x101b134d*/
if ( result < 0 ) /*0x101b1357*/
return result; /*0x101b1357*/
result = sub_101B0AB0(a1: v9, (int)a2); /*0x101b1360*/
if ( result < 0 ) /*0x101b136a*/
return result; /*0x101b136a*/
result = sub_101B0BD0(a1: v9, (int)a2); /*0x101b1371*/
if ( result < 0 ) /*0x101b137b*/
return result; /*0x101b137b*/
result = sub_101B0CE0(a1: v9, (int)a2); /*0x101b1384*/
if ( result < 0 ) /*0x101b138e*/
return result; /*0x101b138e*/
result = sub_101B0E10(a1: v9, (int)a2); /*0x101b1397*/
if ( result < 0 ) /*0x101b13a1*/
return result; /*0x101b13a1*/
result = sub_101B0F20(a1: v9, (int)a2); /*0x101b13aa*/
if ( result < 0 ) /*0x101b13b4*/
return result; /*0x101b13b4*/
result = sub_101B0FD0(a1: v9, (int)a2); /*0x101b13bd*/
if ( result < 0 ) /*0x101b13c7*/
return result; /*0x101b13c7*/
result = sub_101B1080(a1: v9, (int)a2); /*0x101b13d0*/
v24 = result; /*0x101b13da*/
if ( result < 0 ) /*0x101b13de*/
return result; /*0x101b13de*/
v11 = a2[3]; /*0x101b13e4*/
if ( v11 != 1 || a2[1] != 3 ) /*0x101b13f0*/
{
if ( v11 == 0 || v11 == 3 || v11 == 4 ) /*0x101b1402*/
sub_100E0E90(a1: 48, a2: 64); /*0x101b1408*/
if ( v9 != 33 ) /*0x101b1413*/
{
v12 = a2[3]; /*0x101b1419*/
if ( v12 == 0 || v12 == 2 || v12 == 3 ) /*0x101b1428*/
{
sub_10004240(a1: 0x87u); /*0x101b1471*/
sub_10004220(); /*0x101b147d*/
sub_10004240(a1: 0x87u); /*0x101b1487*/
sub_10004220(); /*0x101b1490*/
sub_10004240(a1: 0x87u); /*0x101b149a*/
sub_10004220(); /*0x101b14a6*/
sub_10004240(a1: 0x87u); /*0x101b14b0*/
sub_10004220(); /*0x101b14b9*/
sub_101484C0(a1: 102, a2: 8); /*0x101b14c5*/
}
}
v13 = a2[3]; /*0x101b14cd*/
if ( v13 == 0 || v13 == 4 || v13 == 5 ) /*0x101b14dc*/
sub_101484C0(a1: 100, a2: 8); /*0x101b14e2*/
if ( v9 == 35 ) /*0x101b14ed*/
{
if ( (a2[1] & 1) == 0 ) /*0x101b14f7*/
{
sub_101484C0(a1: 231, a2: 4); /*0x101b1500*/
sub_100E0E90(a1: 230, a2: 1); /*0x101b150c*/
sub_101484C0(a1: 100, a2: 32); /*0x101b1515*/
}
if ( (a2[1] & 2) == 0 ) /*0x101b1521*/
{
sub_10004240(a1: 0x87u); /*0x101b1528*/
sub_10004220(); /*0x101b1531*/
sub_10004240(a1: 0x87u); /*0x101b153b*/
sub_10004220(); /*0x101b1544*/
sub_10004240(a1: 0x87u); /*0x101b154e*/
sub_10004220(); /*0x101b1557*/
sub_10004240(a1: 0x87u); /*0x101b1561*/
sub_10004220(); /*0x101b156a*/
result = sub_101ADF10(a1: 64, a2: 64); /*0x101b1573*/
v24 = result; /*0x101b157d*/
if ( result < 0 ) /*0x101b1581*/
return result; /*0x101b1581*/
sub_101484C0(a1: 100, a2: 64); /*0x101b158b*/
}
v14 = a2[3]; /*0x101b1593*/
if ( v14 == 0 || v14 == 3 || v14 == 4 ) /*0x101b15a2*/
sub_101484C0(a1: 100, a2: 16); /*0x101b15a8*/
}
if ( a2[3] != 0 ) /*0x101b15b5*/
goto LABEL_85; /*0x101b15b5*/
if ( a2[1] == 0 ) /*0x101b15bc*/
{
sub_101484C0(a1: 100, a2: 4); /*0x101b15c2*/
if ( *a2 != 1 && *a2 != 3 ) /*0x101b15d4*/
{
sub_10004240(a1: 0x515Eu); /*0x101b15db*/
sub_101484C0(a1: 100, a2: 2); /*0x101b15e4*/
sub_101484C0(a1: 102, a2: 128); /*0x101b15f0*/
sub_101484C0(a1: 100, a2: 1); /*0x101b15f9*/
}
}
}
if ( a2[3] == 0 && a2[1] == 0 ) /*0x101b160d*/
goto LABEL_109; /*0x101b160d*/
LABEL_85:
sub_100E0E90(a1: 100, a2: 1); /*0x101b1613*/
Sleep(dwMilliseconds: 2u); /*0x101b1627*/
sub_100E0E90(a1: 102, a2: 128); /*0x101b1630*/
Sleep(dwMilliseconds: 2u); /*0x101b163a*/
sub_100E0E90(a1: 100, a2: 2); /*0x101b1640*/
sub_100E0E90(a1: 100, a2: 4); /*0x101b1649*/
v15 = a2[3]; /*0x101b164e*/
if ( v15 == 1 || v15 == 2 || v15 == 3 ) /*0x101b1661*/
sub_100E0E90(a1: 100, a2: 8); /*0x101b1667*/
if ( v9 == 35 ) /*0x101b1672*/
{
if ( (a2[1] & 1) != 0 ) /*0x101b167c*/
sub_100E0E90(a1: 100, a2: 32); /*0x101b1682*/
if ( (a2[1] & 2) != 0 ) /*0x101b168e*/
{
sub_10004240(a1: 0x87u); /*0x101b1699*/
sub_10004220(); /*0x101b16a2*/
sub_10004240(a1: 0x96u); /*0x101b16ac*/
if ( (sub_10004230() & 0x40) != 0 ) /*0x101b16bd*/
{
sub_100E0E90(a1: 100, a2: 64); /*0x101b16c7*/
sub_10004240(a1: 0xA2E4u); /*0x101b16d1*/
sub_10004240(a1: 0x87u); /*0x101b16db*/
sub_10004220(); /*0x101b16e4*/
sub_10004240(a1: 0x87u); /*0x101b16ee*/
sub_10004220(); /*0x101b16fa*/
sub_10004240(a1: 0x3E8u); /*0x101b1704*/
sub_10004240(a1: 0x87u); /*0x101b170e*/
sub_10004220(); /*0x101b1717*/
sub_10004240(a1: 0x87u); /*0x101b1721*/
sub_10004220(); /*0x101b172a*/
result = sub_101ADF10(a1: 64, a2: 64); /*0x101b1736*/
v24 = result; /*0x101b1740*/
if ( result < 0 ) /*0x101b1744*/
return result; /*0x101b1744*/
sub_10004240(a1: 0x87u); /*0x101b174f*/
sub_10004220(); /*0x101b1758*/
sub_10004240(a1: 0x87u); /*0x101b1762*/
sub_10004220(); /*0x101b176b*/
}
}
v16 = a2[3]; /*0x101b1773*/
if ( v16 == 1 || v16 == 2 || v16 == 5 ) /*0x101b1783*/
sub_100E0E90(a1: 100, a2: 16); /*0x101b1789*/
}
else if ( v9 == 33 ) /*0x101b1796*/
{
LABEL_105:
v18 = a2[3]; /*0x101b1896*/
if ( v18 == 1 || v18 == 2 || v18 == 5 ) /*0x101b18a6*/
sub_101484C0(a1: 48, a2: 64); /*0x101b18ac*/
LABEL_109:
if ( v9 == 32 || (a2[4] & 2) == 0 ) /*0x101b18c1*/
sub_101484C0(a1: 101, a2: 2); /*0x101b18ca*/
else
sub_100E0E90(a1: 101, a2: 2); /*0x101b18c3*/
if ( (a2[4] & 1) != 0 ) /*0x101b18db*/
sub_100E0E90(a1: 101, a2: 1); /*0x101b18e4*/
else
sub_101484C0(a1: 101, a2: 1); /*0x101b18dd*/
if ( v9 == 33 || *a2 >= 2u ) /*0x101b18f8*/
return v24; /*0x101b18f8*/
sub_10004240(a1: 0x87u); /*0x101b1903*/
sub_10004220(); /*0x101b190c*/
sub_10004240(a1: 0x96u); /*0x101b1916*/
v19 = sub_10004230(); /*0x101b1927*/
sub_10004240(a1: 0x87u); /*0x101b192a*/
sub_10004220(); /*0x101b1933*/
sub_10004240(a1: 0x96u); /*0x101b193d*/
v20 = sub_10004230(); /*0x101b194f*/
if ( v9 == 34 || v9 == 35 ) /*0x101b1957*/
{
sub_10004240(a1: 0x87u); /*0x101b1978*/
sub_10004220(); /*0x101b1984*/
sub_10004240(a1: 0x96u); /*0x101b198e*/
v22 = sub_10004230(); /*0x101b199f*/
sub_10004240(a1: 0x87u); /*0x101b19a1*/
sub_10004220(); /*0x101b19ad*/
sub_10004240(a1: 0x96u); /*0x101b19b7*/
v23 = sub_10004230(); /*0x101b19be*/
if ( (v20 & 0xC6) != 0xC6 || (v19 & 0x3E) != 0x3E || v22 != -1 ) /*0x101b19e0*/
return v24; /*0x101b19e0*/
v21 = (v23 & 0xF) == 15; /*0x101b19e4*/
}
else
{
if ( (v20 & 0xC6) != 0xC6 ) /*0x101b1964*/
return v24; /*0x101b19fd*/
v21 = (v19 & 0x7E) == 126; /*0x101b196f*/
}
if ( v21 ) /*0x101b19e6*/
sub_101484C0(a1: 102, a2: 1); /*0x101b19ec*/
return v24; /*0x101b19ec*/
}
v17 = a2[3]; /*0x101b179c*/
if ( v17 == 1 || v17 == 4 || v17 == 5 ) /*0x101b17ac*/
{
sub_100E0E90(a1: 102, a2: 8); /*0x101b17b6*/
sub_10004240(a1: 0x87u); /*0x101b182d*/
sub_10004220(); /*0x101b1839*/
sub_10004240(a1: 0x87u); /*0x101b184d*/
sub_10004220(); /*0x101b1859*/
sub_10004240(a1: 0x87u); /*0x101b1863*/
sub_10004220(); /*0x101b186f*/
sub_10004240(a1: 0x87u); /*0x101b1882*/
sub_10004220(); /*0x101b188e*/
}
goto LABEL_105; /*0x101b188e*/
}
while ( v10 > 0 ) /*0x101b1275*/
{
v10 -= 3; /*0x101b1279*/
Sleep(dwMilliseconds: 3u); /*0x101b127c*/
sub_10004240(a1: 0x96u); /*0x101b1287*/
if ( (sub_10004230() & 1) != 0 ) /*0x101b1298*/
goto LABEL_36; /*0x101b1298*/
}
return -5; /*0x101b1157*/
}
