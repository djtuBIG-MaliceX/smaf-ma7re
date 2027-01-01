// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014A150
// address: 0x1014a150
// end: 0x1014aa23
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1014A150(unsigned int a1, _DWORD *a2)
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

if ( a1 < 0x20 || a1 > 0x23 ) /*0x1014a161*/
return -1; /*0x1014aa1e*/
if ( a2 == nullptr ) /*0x1014a16e*/
return -2; /*0x1014a177*/
if ( *a2 > 3u ) /*0x1014a17e*/
return -2; /*0x1014a17e*/
v3 = a2[2]; /*0x1014a180*/
if ( (v3 & 0xFFFF0100) != 0 ) /*0x1014a188*/
return -2; /*0x1014a188*/
if ( a2[3] > 5u ) /*0x1014a18e*/
return -2; /*0x1014a18e*/
if ( a2[4] > 3u ) /*0x1014a194*/
return -2; /*0x1014a194*/
if ( a2[5] > 2u ) /*0x1014a19a*/
return -2; /*0x1014a19a*/
v4 = a2[6]; /*0x1014a19c*/
if ( v4 > 1 ) /*0x1014a1a2*/
return -2; /*0x1014a1a2*/
v5 = a2[7]; /*0x1014a1a4*/
if ( v5 > 1 ) /*0x1014a1aa*/
return -2; /*0x1014a1aa*/
v6 = a2[8]; /*0x1014a1ac*/
if ( v6 > 1 ) /*0x1014a1b2*/
return -2; /*0x1014a1b2*/
v7 = a2[9]; /*0x1014a1b4*/
if ( v7 > 1 ) /*0x1014a1ba*/
return -2; /*0x1014a1ba*/
v8 = a2[10]; /*0x1014a1bc*/
if ( v8 > 1 ) /*0x1014a1c2*/
return -2; /*0x1014a1c2*/
if ( a1 == 35 ) /*0x1014a1c9*/
{
if ( a2[1] > 3u ) /*0x1014a1cf*/
return -2; /*0x1014a1d1*/
}
else if ( a2[1] != 0 ) /*0x1014a1e0*/
{
return -2; /*0x1014a1e0*/
}
if ( v3 == 0 && a2[3] == 0 && a2[5] == 0 && v4 == 0 && v5 == 0 && v6 == 0 && v7 == 0 && v8 == 0 ) /*0x1014a206*/
{
v9 = a1; /*0x1014a2c7*/
goto LABEL_36; /*0x1014a2c7*/
}
v9 = a1; /*0x1014a20c*/
if ( a1 == 33 ) /*0x1014a213*/
goto LABEL_36; /*0x1014a213*/
sub_10004240(a1: 0x87u); /*0x1014a21e*/
sub_10004220(); /*0x1014a227*/
sub_10004240(a1: 0x96u); /*0x1014a231*/
if ( (sub_10004230() & 1) == 0 /*0x1014a291*/
|| (sub_10004240(a1: 0x87u),
sub_10004220(),
sub_10004240(a1: 0x87u),
sub_10004220(),
sub_10004240(a1: 0x96u),
v10 = 1500,
(sub_10004230() & 1) != 0) )
{
LABEL_36:
result = sub_10148520(a1: (int)a2, a2: v9); /*0x1014a2cb*/
if ( result < 0 ) /*0x1014a2d8*/
return result; /*0x1014a2d8*/
result = sub_10148930(a1: (int)a2, a2: v9); /*0x1014a2e1*/
if ( result < 0 ) /*0x1014a2eb*/
return result; /*0x1014a2eb*/
result = sub_10148DC0(a1: (int)a2, a2: v9); /*0x1014a2f5*/
if ( result < 0 ) /*0x1014a2fc*/
return result; /*0x1014a2fc*/
result = sub_10148EF0(a1: (int)a2, a2: v9); /*0x1014a305*/
if ( result < 0 ) /*0x1014a30f*/
return result; /*0x1014a30f*/
result = sub_10149210(a1: v9, (int)a2); /*0x1014a319*/
if ( result < 0 ) /*0x1014a320*/
return result; /*0x1014a320*/
result = sub_101493A0(a1: v9, (int)a2); /*0x1014a32a*/
if ( result < 0 ) /*0x1014a331*/
return result; /*0x1014a331*/
result = sub_10149520(a1: v9, (int)a2); /*0x1014a33b*/
if ( result < 0 ) /*0x1014a342*/
return result; /*0x1014a342*/
result = sub_101496B0(a1: v9, (int)a2); /*0x1014a34c*/
if ( result < 0 ) /*0x1014a353*/
return result; /*0x1014a353*/
result = sub_10149810(a1: v9, (int)a2); /*0x1014a35d*/
if ( result < 0 ) /*0x1014a364*/
return result; /*0x1014a364*/
result = sub_10149980(a1: v9, (int)a2); /*0x1014a36d*/
if ( result < 0 ) /*0x1014a377*/
return result; /*0x1014a377*/
result = sub_10149AD0(a1: v9, (int)a2); /*0x1014a380*/
if ( result < 0 ) /*0x1014a38a*/
return result; /*0x1014a38a*/
result = sub_10149BF0(a1: v9, (int)a2); /*0x1014a391*/
if ( result < 0 ) /*0x1014a39b*/
return result; /*0x1014a39b*/
result = sub_10149D00(a1: v9, (int)a2); /*0x1014a3a4*/
if ( result < 0 ) /*0x1014a3ae*/
return result; /*0x1014a3ae*/
result = sub_10149E30(a1: v9, (int)a2); /*0x1014a3b7*/
if ( result < 0 ) /*0x1014a3c1*/
return result; /*0x1014a3c1*/
result = sub_10149F40(a1: v9, (int)a2); /*0x1014a3ca*/
if ( result < 0 ) /*0x1014a3d4*/
return result; /*0x1014a3d4*/
result = sub_10149FF0(a1: v9, (int)a2); /*0x1014a3dd*/
if ( result < 0 ) /*0x1014a3e7*/
return result; /*0x1014a3e7*/
result = sub_1014A0A0(a1: v9, (int)a2); /*0x1014a3f0*/
v24 = result; /*0x1014a3fa*/
if ( result < 0 ) /*0x1014a3fe*/
return result; /*0x1014a3fe*/
v11 = a2[3]; /*0x1014a404*/
if ( v11 != 1 || a2[1] != 3 ) /*0x1014a410*/
{
if ( v11 == 0 || v11 == 3 || v11 == 4 ) /*0x1014a422*/
sub_100E0E90(a1: 48, a2: 64); /*0x1014a428*/
if ( v9 != 33 ) /*0x1014a433*/
{
v12 = a2[3]; /*0x1014a439*/
if ( v12 == 0 || v12 == 2 || v12 == 3 ) /*0x1014a448*/
{
sub_10004240(a1: 0x87u); /*0x1014a491*/
sub_10004220(); /*0x1014a49d*/
sub_10004240(a1: 0x87u); /*0x1014a4a7*/
sub_10004220(); /*0x1014a4b0*/
sub_10004240(a1: 0x87u); /*0x1014a4ba*/
sub_10004220(); /*0x1014a4c6*/
sub_10004240(a1: 0x87u); /*0x1014a4d0*/
sub_10004220(); /*0x1014a4d9*/
sub_101484C0(a1: 102, a2: 8); /*0x1014a4e5*/
}
}
v13 = a2[3]; /*0x1014a4ed*/
if ( v13 == 0 || v13 == 4 || v13 == 5 ) /*0x1014a4fc*/
sub_101484C0(a1: 100, a2: 8); /*0x1014a502*/
if ( v9 == 35 ) /*0x1014a50d*/
{
if ( (a2[1] & 1) == 0 ) /*0x1014a517*/
{
sub_101484C0(a1: 231, a2: 4); /*0x1014a520*/
sub_100E0E90(a1: 230, a2: 1); /*0x1014a52c*/
sub_101484C0(a1: 100, a2: 32); /*0x1014a535*/
}
if ( (a2[1] & 2) == 0 ) /*0x1014a541*/
{
sub_10004240(a1: 0x87u); /*0x1014a548*/
sub_10004220(); /*0x1014a551*/
sub_10004240(a1: 0x87u); /*0x1014a55b*/
sub_10004220(); /*0x1014a564*/
sub_10004240(a1: 0x87u); /*0x1014a56e*/
sub_10004220(); /*0x1014a577*/
sub_10004240(a1: 0x87u); /*0x1014a581*/
sub_10004220(); /*0x1014a58a*/
result = sub_101ADF10(a1: 64, a2: 64); /*0x1014a593*/
v24 = result; /*0x1014a59d*/
if ( result < 0 ) /*0x1014a5a1*/
return result; /*0x1014a5a1*/
sub_101484C0(a1: 100, a2: 64); /*0x1014a5ab*/
}
v14 = a2[3]; /*0x1014a5b3*/
if ( v14 == 0 || v14 == 3 || v14 == 4 ) /*0x1014a5c2*/
sub_101484C0(a1: 100, a2: 16); /*0x1014a5c8*/
}
if ( a2[3] != 0 ) /*0x1014a5d5*/
goto LABEL_85; /*0x1014a5d5*/
if ( a2[1] == 0 ) /*0x1014a5dc*/
{
sub_101484C0(a1: 100, a2: 4); /*0x1014a5e2*/
if ( *a2 != 1 && *a2 != 3 ) /*0x1014a5f4*/
{
sub_10004240(a1: 0x515Eu); /*0x1014a5fb*/
sub_101484C0(a1: 100, a2: 2); /*0x1014a604*/
sub_101484C0(a1: 102, a2: 128); /*0x1014a610*/
sub_101484C0(a1: 100, a2: 1); /*0x1014a619*/
}
}
}
if ( a2[3] == 0 && a2[1] == 0 ) /*0x1014a62d*/
goto LABEL_109; /*0x1014a62d*/
LABEL_85:
sub_100E0E90(a1: 100, a2: 1); /*0x1014a633*/
Sleep(dwMilliseconds: 2u); /*0x1014a647*/
sub_100E0E90(a1: 102, a2: 128); /*0x1014a650*/
Sleep(dwMilliseconds: 2u); /*0x1014a65a*/
sub_100E0E90(a1: 100, a2: 2); /*0x1014a660*/
sub_100E0E90(a1: 100, a2: 4); /*0x1014a669*/
v15 = a2[3]; /*0x1014a66e*/
if ( v15 == 1 || v15 == 2 || v15 == 3 ) /*0x1014a681*/
sub_100E0E90(a1: 100, a2: 8); /*0x1014a687*/
if ( v9 == 35 ) /*0x1014a692*/
{
if ( (a2[1] & 1) != 0 ) /*0x1014a69c*/
sub_100E0E90(a1: 100, a2: 32); /*0x1014a6a2*/
if ( (a2[1] & 2) != 0 ) /*0x1014a6ae*/
{
sub_10004240(a1: 0x87u); /*0x1014a6b9*/
sub_10004220(); /*0x1014a6c2*/
sub_10004240(a1: 0x96u); /*0x1014a6cc*/
if ( (sub_10004230() & 0x40) != 0 ) /*0x1014a6dd*/
{
sub_100E0E90(a1: 100, a2: 64); /*0x1014a6e7*/
sub_10004240(a1: 0xA2E4u); /*0x1014a6f1*/
sub_10004240(a1: 0x87u); /*0x1014a6fb*/
sub_10004220(); /*0x1014a704*/
sub_10004240(a1: 0x87u); /*0x1014a70e*/
sub_10004220(); /*0x1014a71a*/
sub_10004240(a1: 0x3E8u); /*0x1014a724*/
sub_10004240(a1: 0x87u); /*0x1014a72e*/
sub_10004220(); /*0x1014a737*/
sub_10004240(a1: 0x87u); /*0x1014a741*/
sub_10004220(); /*0x1014a74a*/
result = sub_101ADF10(a1: 64, a2: 64); /*0x1014a756*/
v24 = result; /*0x1014a760*/
if ( result < 0 ) /*0x1014a764*/
return result; /*0x1014a764*/
sub_10004240(a1: 0x87u); /*0x1014a76f*/
sub_10004220(); /*0x1014a778*/
sub_10004240(a1: 0x87u); /*0x1014a782*/
sub_10004220(); /*0x1014a78b*/
}
}
v16 = a2[3]; /*0x1014a793*/
if ( v16 == 1 || v16 == 2 || v16 == 5 ) /*0x1014a7a3*/
sub_100E0E90(a1: 100, a2: 16); /*0x1014a7a9*/
}
else if ( v9 == 33 ) /*0x1014a7b6*/
{
LABEL_105:
v18 = a2[3]; /*0x1014a8b6*/
if ( v18 == 1 || v18 == 2 || v18 == 5 ) /*0x1014a8c6*/
sub_101484C0(a1: 48, a2: 64); /*0x1014a8cc*/
LABEL_109:
if ( v9 == 32 || (a2[4] & 2) == 0 ) /*0x1014a8e1*/
sub_101484C0(a1: 101, a2: 2); /*0x1014a8ea*/
else
sub_100E0E90(a1: 101, a2: 2); /*0x1014a8e3*/
if ( (a2[4] & 1) != 0 ) /*0x1014a8fb*/
sub_100E0E90(a1: 101, a2: 1); /*0x1014a904*/
else
sub_101484C0(a1: 101, a2: 1); /*0x1014a8fd*/
if ( v9 == 33 || *a2 >= 2u ) /*0x1014a918*/
return v24; /*0x1014a918*/
sub_10004240(a1: 0x87u); /*0x1014a923*/
sub_10004220(); /*0x1014a92c*/
sub_10004240(a1: 0x96u); /*0x1014a936*/
v19 = sub_10004230(); /*0x1014a947*/
sub_10004240(a1: 0x87u); /*0x1014a94a*/
sub_10004220(); /*0x1014a953*/
sub_10004240(a1: 0x96u); /*0x1014a95d*/
v20 = sub_10004230(); /*0x1014a96f*/
if ( v9 == 34 || v9 == 35 ) /*0x1014a977*/
{
sub_10004240(a1: 0x87u); /*0x1014a998*/
sub_10004220(); /*0x1014a9a4*/
sub_10004240(a1: 0x96u); /*0x1014a9ae*/
v22 = sub_10004230(); /*0x1014a9bf*/
sub_10004240(a1: 0x87u); /*0x1014a9c1*/
sub_10004220(); /*0x1014a9cd*/
sub_10004240(a1: 0x96u); /*0x1014a9d7*/
v23 = sub_10004230(); /*0x1014a9de*/
if ( (v20 & 0xC6) != 0xC6 || (v19 & 0x3E) != 0x3E || v22 != -1 ) /*0x1014aa00*/
return v24; /*0x1014aa00*/
v21 = (v23 & 0xF) == 15; /*0x1014aa04*/
}
else
{
if ( (v20 & 0xC6) != 0xC6 ) /*0x1014a984*/
return v24; /*0x1014aa1d*/
v21 = (v19 & 0x7E) == 126; /*0x1014a98f*/
}
if ( v21 ) /*0x1014aa06*/
sub_101484C0(a1: 102, a2: 1); /*0x1014aa0c*/
return v24; /*0x1014aa0c*/
}
v17 = a2[3]; /*0x1014a7bc*/
if ( v17 == 1 || v17 == 4 || v17 == 5 ) /*0x1014a7cc*/
{
sub_100E0E90(a1: 102, a2: 8); /*0x1014a7d6*/
sub_10004240(a1: 0x87u); /*0x1014a84d*/
sub_10004220(); /*0x1014a859*/
sub_10004240(a1: 0x87u); /*0x1014a86d*/
sub_10004220(); /*0x1014a879*/
sub_10004240(a1: 0x87u); /*0x1014a883*/
sub_10004220(); /*0x1014a88f*/
sub_10004240(a1: 0x87u); /*0x1014a8a2*/
sub_10004220(); /*0x1014a8ae*/
}
goto LABEL_105; /*0x1014a8ae*/
}
while ( v10 > 0 ) /*0x1014a295*/
{
v10 -= 3; /*0x1014a299*/
Sleep(dwMilliseconds: 3u); /*0x1014a29c*/
sub_10004240(a1: 0x96u); /*0x1014a2a7*/
if ( (sub_10004230() & 1) != 0 ) /*0x1014a2b8*/
goto LABEL_36; /*0x1014a2b8*/
}
return -5; /*0x1014a177*/
}
