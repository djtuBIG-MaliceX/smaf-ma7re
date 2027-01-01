// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007BA70
// address: 0x1007ba70
// end: 0x1007c343
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1007BA70(unsigned int a1, _DWORD *a2)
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

if ( a1 < 0x20 || a1 > 0x23 ) /*0x1007ba81*/
return -1; /*0x1007c33e*/
if ( a2 == nullptr ) /*0x1007ba8e*/
return -2; /*0x1007ba97*/
if ( *a2 > 3u ) /*0x1007ba9e*/
return -2; /*0x1007ba9e*/
v3 = a2[2]; /*0x1007baa0*/
if ( (v3 & 0xFFFF0100) != 0 ) /*0x1007baa8*/
return -2; /*0x1007baa8*/
if ( a2[3] > 5u ) /*0x1007baae*/
return -2; /*0x1007baae*/
if ( a2[4] > 3u ) /*0x1007bab4*/
return -2; /*0x1007bab4*/
if ( a2[5] > 2u ) /*0x1007baba*/
return -2; /*0x1007baba*/
v4 = a2[6]; /*0x1007babc*/
if ( v4 > 1 ) /*0x1007bac2*/
return -2; /*0x1007bac2*/
v5 = a2[7]; /*0x1007bac4*/
if ( v5 > 1 ) /*0x1007baca*/
return -2; /*0x1007baca*/
v6 = a2[8]; /*0x1007bacc*/
if ( v6 > 1 ) /*0x1007bad2*/
return -2; /*0x1007bad2*/
v7 = a2[9]; /*0x1007bad4*/
if ( v7 > 1 ) /*0x1007bada*/
return -2; /*0x1007bada*/
v8 = a2[10]; /*0x1007badc*/
if ( v8 > 1 ) /*0x1007bae2*/
return -2; /*0x1007bae2*/
if ( a1 == 35 ) /*0x1007bae9*/
{
if ( a2[1] > 3u ) /*0x1007baef*/
return -2; /*0x1007baf1*/
}
else if ( a2[1] != 0 ) /*0x1007bb00*/
{
return -2; /*0x1007bb00*/
}
if ( v3 == 0 && a2[3] == 0 && a2[5] == 0 && v4 == 0 && v5 == 0 && v6 == 0 && v7 == 0 && v8 == 0 ) /*0x1007bb26*/
{
v9 = a1; /*0x1007bbe7*/
goto LABEL_36; /*0x1007bbe7*/
}
v9 = a1; /*0x1007bb2c*/
if ( a1 == 33 ) /*0x1007bb33*/
goto LABEL_36; /*0x1007bb33*/
sub_10004240(a1: 0x87u); /*0x1007bb3e*/
sub_10004220(); /*0x1007bb47*/
sub_10004240(a1: 0x96u); /*0x1007bb51*/
if ( (sub_10004230() & 1) == 0 /*0x1007bbb1*/
|| (sub_10004240(a1: 0x87u),
sub_10004220(),
sub_10004240(a1: 0x87u),
sub_10004220(),
sub_10004240(a1: 0x96u),
v10 = 1500,
(sub_10004230() & 1) != 0) )
{
LABEL_36:
result = sub_10079E40(a1: (int)a2, a2: v9); /*0x1007bbeb*/
if ( result < 0 ) /*0x1007bbf8*/
return result; /*0x1007bbf8*/
result = sub_1007A250(a1: (int)a2, a2: v9); /*0x1007bc01*/
if ( result < 0 ) /*0x1007bc0b*/
return result; /*0x1007bc0b*/
result = sub_1007A6E0(a1: (int)a2, a2: v9); /*0x1007bc15*/
if ( result < 0 ) /*0x1007bc1c*/
return result; /*0x1007bc1c*/
result = sub_1007A810(a1: (int)a2, a2: v9); /*0x1007bc25*/
if ( result < 0 ) /*0x1007bc2f*/
return result; /*0x1007bc2f*/
result = sub_1007AB30(a1: v9, (int)a2); /*0x1007bc39*/
if ( result < 0 ) /*0x1007bc40*/
return result; /*0x1007bc40*/
result = sub_1007ACC0(a1: v9, (int)a2); /*0x1007bc4a*/
if ( result < 0 ) /*0x1007bc51*/
return result; /*0x1007bc51*/
result = sub_1007AE40(a1: v9, (int)a2); /*0x1007bc5b*/
if ( result < 0 ) /*0x1007bc62*/
return result; /*0x1007bc62*/
result = sub_1007AFD0(a1: v9, (int)a2); /*0x1007bc6c*/
if ( result < 0 ) /*0x1007bc73*/
return result; /*0x1007bc73*/
result = sub_1007B130(a1: v9, (int)a2); /*0x1007bc7d*/
if ( result < 0 ) /*0x1007bc84*/
return result; /*0x1007bc84*/
result = sub_1007B2A0(a1: v9, (int)a2); /*0x1007bc8d*/
if ( result < 0 ) /*0x1007bc97*/
return result; /*0x1007bc97*/
result = sub_1007B3F0(a1: v9, (int)a2); /*0x1007bca0*/
if ( result < 0 ) /*0x1007bcaa*/
return result; /*0x1007bcaa*/
result = sub_1007B510(a1: v9, (int)a2); /*0x1007bcb1*/
if ( result < 0 ) /*0x1007bcbb*/
return result; /*0x1007bcbb*/
result = sub_1007B620(a1: v9, (int)a2); /*0x1007bcc4*/
if ( result < 0 ) /*0x1007bcce*/
return result; /*0x1007bcce*/
result = sub_1007B750(a1: v9, (int)a2); /*0x1007bcd7*/
if ( result < 0 ) /*0x1007bce1*/
return result; /*0x1007bce1*/
result = sub_1007B860(a1: v9, (int)a2); /*0x1007bcea*/
if ( result < 0 ) /*0x1007bcf4*/
return result; /*0x1007bcf4*/
result = sub_1007B910(a1: v9, (int)a2); /*0x1007bcfd*/
if ( result < 0 ) /*0x1007bd07*/
return result; /*0x1007bd07*/
result = sub_1007B9C0(a1: v9, (int)a2); /*0x1007bd10*/
v24 = result; /*0x1007bd1a*/
if ( result < 0 ) /*0x1007bd1e*/
return result; /*0x1007bd1e*/
v11 = a2[3]; /*0x1007bd24*/
if ( v11 != 1 || a2[1] != 3 ) /*0x1007bd30*/
{
if ( v11 == 0 || v11 == 3 || v11 == 4 ) /*0x1007bd42*/
sub_100E0E90(a1: 48, a2: 64); /*0x1007bd48*/
if ( v9 != 33 ) /*0x1007bd53*/
{
v12 = a2[3]; /*0x1007bd59*/
if ( v12 == 0 || v12 == 2 || v12 == 3 ) /*0x1007bd68*/
{
sub_10004240(a1: 0x87u); /*0x1007bdb1*/
sub_10004220(); /*0x1007bdbd*/
sub_10004240(a1: 0x87u); /*0x1007bdc7*/
sub_10004220(); /*0x1007bdd0*/
sub_10004240(a1: 0x87u); /*0x1007bdda*/
sub_10004220(); /*0x1007bde6*/
sub_10004240(a1: 0x87u); /*0x1007bdf0*/
sub_10004220(); /*0x1007bdf9*/
sub_101484C0(a1: 102, a2: 8); /*0x1007be05*/
}
}
v13 = a2[3]; /*0x1007be0d*/
if ( v13 == 0 || v13 == 4 || v13 == 5 ) /*0x1007be1c*/
sub_101484C0(a1: 100, a2: 8); /*0x1007be22*/
if ( v9 == 35 ) /*0x1007be2d*/
{
if ( (a2[1] & 1) == 0 ) /*0x1007be37*/
{
sub_101484C0(a1: 231, a2: 4); /*0x1007be40*/
sub_100E0E90(a1: 230, a2: 1); /*0x1007be4c*/
sub_101484C0(a1: 100, a2: 32); /*0x1007be55*/
}
if ( (a2[1] & 2) == 0 ) /*0x1007be61*/
{
sub_10004240(a1: 0x87u); /*0x1007be68*/
sub_10004220(); /*0x1007be71*/
sub_10004240(a1: 0x87u); /*0x1007be7b*/
sub_10004220(); /*0x1007be84*/
sub_10004240(a1: 0x87u); /*0x1007be8e*/
sub_10004220(); /*0x1007be97*/
sub_10004240(a1: 0x87u); /*0x1007bea1*/
sub_10004220(); /*0x1007beaa*/
result = sub_101ADF10(a1: 64, a2: 64); /*0x1007beb3*/
v24 = result; /*0x1007bebd*/
if ( result < 0 ) /*0x1007bec1*/
return result; /*0x1007bec1*/
sub_101484C0(a1: 100, a2: 64); /*0x1007becb*/
}
v14 = a2[3]; /*0x1007bed3*/
if ( v14 == 0 || v14 == 3 || v14 == 4 ) /*0x1007bee2*/
sub_101484C0(a1: 100, a2: 16); /*0x1007bee8*/
}
if ( a2[3] != 0 ) /*0x1007bef5*/
goto LABEL_85; /*0x1007bef5*/
if ( a2[1] == 0 ) /*0x1007befc*/
{
sub_101484C0(a1: 100, a2: 4); /*0x1007bf02*/
if ( *a2 != 1 && *a2 != 3 ) /*0x1007bf14*/
{
sub_10004240(a1: 0x515Eu); /*0x1007bf1b*/
sub_101484C0(a1: 100, a2: 2); /*0x1007bf24*/
sub_101484C0(a1: 102, a2: 128); /*0x1007bf30*/
sub_101484C0(a1: 100, a2: 1); /*0x1007bf39*/
}
}
}
if ( a2[3] == 0 && a2[1] == 0 ) /*0x1007bf4d*/
goto LABEL_109; /*0x1007bf4d*/
LABEL_85:
sub_100E0E90(a1: 100, a2: 1); /*0x1007bf53*/
Sleep(dwMilliseconds: 2u); /*0x1007bf67*/
sub_100E0E90(a1: 102, a2: 128); /*0x1007bf70*/
Sleep(dwMilliseconds: 2u); /*0x1007bf7a*/
sub_100E0E90(a1: 100, a2: 2); /*0x1007bf80*/
sub_100E0E90(a1: 100, a2: 4); /*0x1007bf89*/
v15 = a2[3]; /*0x1007bf8e*/
if ( v15 == 1 || v15 == 2 || v15 == 3 ) /*0x1007bfa1*/
sub_100E0E90(a1: 100, a2: 8); /*0x1007bfa7*/
if ( v9 == 35 ) /*0x1007bfb2*/
{
if ( (a2[1] & 1) != 0 ) /*0x1007bfbc*/
sub_100E0E90(a1: 100, a2: 32); /*0x1007bfc2*/
if ( (a2[1] & 2) != 0 ) /*0x1007bfce*/
{
sub_10004240(a1: 0x87u); /*0x1007bfd9*/
sub_10004220(); /*0x1007bfe2*/
sub_10004240(a1: 0x96u); /*0x1007bfec*/
if ( (sub_10004230() & 0x40) != 0 ) /*0x1007bffd*/
{
sub_100E0E90(a1: 100, a2: 64); /*0x1007c007*/
sub_10004240(a1: 0xA2E4u); /*0x1007c011*/
sub_10004240(a1: 0x87u); /*0x1007c01b*/
sub_10004220(); /*0x1007c024*/
sub_10004240(a1: 0x87u); /*0x1007c02e*/
sub_10004220(); /*0x1007c03a*/
sub_10004240(a1: 0x3E8u); /*0x1007c044*/
sub_10004240(a1: 0x87u); /*0x1007c04e*/
sub_10004220(); /*0x1007c057*/
sub_10004240(a1: 0x87u); /*0x1007c061*/
sub_10004220(); /*0x1007c06a*/
result = sub_101ADF10(a1: 64, a2: 64); /*0x1007c076*/
v24 = result; /*0x1007c080*/
if ( result < 0 ) /*0x1007c084*/
return result; /*0x1007c084*/
sub_10004240(a1: 0x87u); /*0x1007c08f*/
sub_10004220(); /*0x1007c098*/
sub_10004240(a1: 0x87u); /*0x1007c0a2*/
sub_10004220(); /*0x1007c0ab*/
}
}
v16 = a2[3]; /*0x1007c0b3*/
if ( v16 == 1 || v16 == 2 || v16 == 5 ) /*0x1007c0c3*/
sub_100E0E90(a1: 100, a2: 16); /*0x1007c0c9*/
}
else if ( v9 == 33 ) /*0x1007c0d6*/
{
LABEL_105:
v18 = a2[3]; /*0x1007c1d6*/
if ( v18 == 1 || v18 == 2 || v18 == 5 ) /*0x1007c1e6*/
sub_101484C0(a1: 48, a2: 64); /*0x1007c1ec*/
LABEL_109:
if ( v9 == 32 || (a2[4] & 2) == 0 ) /*0x1007c201*/
sub_101484C0(a1: 101, a2: 2); /*0x1007c20a*/
else
sub_100E0E90(a1: 101, a2: 2); /*0x1007c203*/
if ( (a2[4] & 1) != 0 ) /*0x1007c21b*/
sub_100E0E90(a1: 101, a2: 1); /*0x1007c224*/
else
sub_101484C0(a1: 101, a2: 1); /*0x1007c21d*/
if ( v9 == 33 || *a2 >= 2u ) /*0x1007c238*/
return v24; /*0x1007c238*/
sub_10004240(a1: 0x87u); /*0x1007c243*/
sub_10004220(); /*0x1007c24c*/
sub_10004240(a1: 0x96u); /*0x1007c256*/
v19 = sub_10004230(); /*0x1007c267*/
sub_10004240(a1: 0x87u); /*0x1007c26a*/
sub_10004220(); /*0x1007c273*/
sub_10004240(a1: 0x96u); /*0x1007c27d*/
v20 = sub_10004230(); /*0x1007c28f*/
if ( v9 == 34 || v9 == 35 ) /*0x1007c297*/
{
sub_10004240(a1: 0x87u); /*0x1007c2b8*/
sub_10004220(); /*0x1007c2c4*/
sub_10004240(a1: 0x96u); /*0x1007c2ce*/
v22 = sub_10004230(); /*0x1007c2df*/
sub_10004240(a1: 0x87u); /*0x1007c2e1*/
sub_10004220(); /*0x1007c2ed*/
sub_10004240(a1: 0x96u); /*0x1007c2f7*/
v23 = sub_10004230(); /*0x1007c2fe*/
if ( (v20 & 0xC6) != 0xC6 || (v19 & 0x3E) != 0x3E || v22 != -1 ) /*0x1007c320*/
return v24; /*0x1007c320*/
v21 = (v23 & 0xF) == 15; /*0x1007c324*/
}
else
{
if ( (v20 & 0xC6) != 0xC6 ) /*0x1007c2a4*/
return v24; /*0x1007c33d*/
v21 = (v19 & 0x7E) == 126; /*0x1007c2af*/
}
if ( v21 ) /*0x1007c326*/
sub_101484C0(a1: 102, a2: 1); /*0x1007c32c*/
return v24; /*0x1007c32c*/
}
v17 = a2[3]; /*0x1007c0dc*/
if ( v17 == 1 || v17 == 4 || v17 == 5 ) /*0x1007c0ec*/
{
sub_100E0E90(a1: 102, a2: 8); /*0x1007c0f6*/
sub_10004240(a1: 0x87u); /*0x1007c16d*/
sub_10004220(); /*0x1007c179*/
sub_10004240(a1: 0x87u); /*0x1007c18d*/
sub_10004220(); /*0x1007c199*/
sub_10004240(a1: 0x87u); /*0x1007c1a3*/
sub_10004220(); /*0x1007c1af*/
sub_10004240(a1: 0x87u); /*0x1007c1c2*/
sub_10004220(); /*0x1007c1ce*/
}
goto LABEL_105; /*0x1007c1ce*/
}
while ( v10 > 0 ) /*0x1007bbb5*/
{
v10 -= 3; /*0x1007bbb9*/
Sleep(dwMilliseconds: 3u); /*0x1007bbbc*/
sub_10004240(a1: 0x96u); /*0x1007bbc7*/
if ( (sub_10004230() & 1) != 0 ) /*0x1007bbd8*/
goto LABEL_36; /*0x1007bbd8*/
}
return -5; /*0x1007ba97*/
}
