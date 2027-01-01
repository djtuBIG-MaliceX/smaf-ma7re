// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10102400
// address: 0x10102400
// end: 0x101029a4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10102400(int a1, int a2, unsigned int a3, int *a4)
{
int result; // eax
int *v5; // eax
int v6; // eax
int v7; // eax
int v8; // eax
int v9; // eax
int v10; // eax
int v11; // [esp+0h] [ebp-34h]
int v12; // [esp+0h] [ebp-34h]
int v13; // [esp+0h] [ebp-34h]
int v14; // [esp+0h] [ebp-34h]
int v15; // [esp+0h] [ebp-34h]
int v16; // [esp+4h] [ebp-30h] BYREF
int v17; // [esp+8h] [ebp-2Ch]
int v18; // [esp+Ch] [ebp-28h] BYREF
_DWORD v19[9]; // [esp+10h] [ebp-24h] BYREF

if ( dword_109B5C2C != a1 ) /*0x1010240e*/
return -2; /*0x1010240e*/
if ( dword_109B5C34 == a2 ) /*0x1010241e*/
{
if ( a3 == 65546 ) /*0x10102429*/
return (sub_1012AC50(a1: dword_109B5BF8, a2: dword_109B5BFC, a3: &dword_109B5C00, a4) >= 0) - 1; /*0x1010246b*/
if ( a3 == 269484037 ) /*0x10102430*/
return dword_109B5C20; /*0x1010243e*/
return -2; /*0x10102430*/
}
if ( dword_109B5C30 != a2 ) /*0x10102472*/
return -2; /*0x10102472*/
if ( a3 > 0x1111002D )
{
switch ( a3 )
{
case 0x1111002Eu:
if ( a4 == nullptr ) /*0x10102726*/
return -2; /*0x10102726*/
if ( dword_109B5C38 == 1 ) /*0x10102733*/
return -8; /*0x10102733*/
v8 = *a4; /*0x10102739*/
v13 = *a4; /*0x1010273d*/
if ( *a4 < 0 || v8 > 127 && v8 != 255 || MaSound_Control() < 0 ) /*0x1010277a*/
return -1; /*0x1010277a*/
dword_109B5C58 = v13; /*0x10102783*/
return 0; /*0x1010278e*/
case 0x1111002Fu:
if ( a4 == nullptr ) /*0x10102795*/
return -2; /*0x10102795*/
if ( dword_109B5C38 == 1 ) /*0x101027a2*/
return -8; /*0x101027a2*/
*a4 = dword_109B5C58; /*0x101027ae*/
return 0; /*0x101027b5*/
case 0x11110034u:
if ( a4 == nullptr ) /*0x101027bc*/
return -2; /*0x101027bc*/
if ( dword_109B5C38 != 2 && dword_109B5C38 != 3 ) /*0x101027d0*/
return -8; /*0x101027d0*/
v9 = *a4; /*0x101027d6*/
if ( *a4 != -1 && (v9 <= 0 || v9 >= 256) ) /*0x101027ea*/
return -1; /*0x101027ea*/
dword_109B5C50 = *a4; /*0x101027f0*/
dword_109B5C4C = 0; /*0x101027f5*/
return 0; /*0x10102804*/
case 0x11110035u:
if ( a4 == nullptr ) /*0x1010280b*/
return -2; /*0x1010280b*/
if ( dword_109B5C38 != 2 ) /*0x10102818*/
return -8; /*0x10102818*/
v10 = *a4; /*0x1010281e*/
v14 = *a4; /*0x10102822*/
if ( *a4 == 0 ) /*0x10102825*/
{
v16 = 0; /*0x10102834*/
if ( MaSound_Control() < 0 ) /*0x1010284b*/
return -1; /*0x1010284b*/
dword_109B5C68 = dword_109B5C9C; /*0x1010285c*/
dword_109B5C6C = dword_109B5C88; /*0x10102861*/
return 0; /*0x1010286c*/
}
if ( v10 > 0
&& v10 <= dword_109B5C9C
&& (int)sub_1012AB70(a1: dword_109B5C3C, a2: dword_109B5C40, a3: &dword_109B5C7C, a4: v10, a5: &v16, a6: &v18) >= 0
&& MaSound_Control() >= 0 )
{
dword_109B5C68 = v18 + v14; /*0x101028db*/
dword_109B5C6C = v16; /*0x101028e1*/
return v18 != 0 ? v18 + v14 : 0;
}
break; /*0x101028ec*/
case 0x11110068u:
if ( a4 == nullptr ) /*0x101028f3*/
return -2; /*0x101028f3*/
if ( dword_109B5C38 != 2 ) /*0x10102900*/
return -8; /*0x10102900*/
if ( dword_109B5C7C != 1 ) /*0x1010290f*/
return -1; /*0x1010290f*/
v15 = *a4; /*0x10102915*/
if ( (unsigned int)*a4 >= 2 ) /*0x10102918*/
return -1; /*0x10102918*/
result = MaSound_Control(); /*0x1010293c*/
if ( result >= 0 ) /*0x10102946*/
dword_109B5C74 = v15; /*0x1010294b*/
return result; /*0x10102954*/
case 0x11110069u:
if ( a4 == nullptr ) /*0x1010295b*/
return -2; /*0x1010295b*/
if ( dword_109B5C38 == 1 ) /*0x1010296a*/
return -8; /*0x1010296a*/
if ( dword_109B5C7C != 1 ) /*0x1010297b*/
return -1; /*0x1010297b*/
return MaSound_Control(); /*0x1010299a*/
default:
return -2;
}
return -1; /*0x101028c8*/
}
if ( a3 == 286326829 ) /*0x10102487*/
{
if ( a4 != nullptr ) /*0x101026e3*/
{
if ( dword_109B5C38 != 1 ) /*0x101026f0*/
{
*a4 = dword_109B5C54; /*0x101026fc*/
return 0; /*0x10102703*/
}
return -8; /*0x101026f0*/
}
return -2; /*0x101026e3*/
}
if ( a3 > 0x11110027 ) /*0x10102492*/
{
if ( a3 == 286326824 ) /*0x101025f2*/
{
if ( a4 != nullptr ) /*0x101026bc*/
{
if ( dword_109B5C38 != 1 ) /*0x101026c9*/
{
*a4 = dword_109B5C5C; /*0x101026d5*/
return 0; /*0x101026dc*/
}
return -8; /*0x101026c9*/
}
return -2; /*0x101026bc*/
}
if ( a3 != 286326827 ) /*0x101025fb*/
{
if ( a3 == 286326828 && a4 != nullptr ) /*0x1010260a*/
{
if ( dword_109B5C38 != 1 ) /*0x10102617*/
{
v12 = *a4; /*0x10102621*/
if ( (unsigned int)*a4 < 0x80 && MaSound_Control() >= 0 ) /*0x10102657*/
{
dword_109B5C54 = v12; /*0x10102660*/
return 0; /*0x1010266b*/
}
return -1; /*0x10102657*/
}
return -8; /*0x10102617*/
}
return -2; /*0x1010299b*/
}
if ( dword_109B5C38 == 1 ) /*0x10102673*/
return -8; /*0x10102673*/
v7 = MaSound_Control(); /*0x1010268c*/
if ( v7 >= 0 ) /*0x10102696*/
{
result = dword_109B5C60 + v7; /*0x1010269c*/
if ( result > dword_109B5C68 ) /*0x101026aa*/
return dword_109B5C68; /*0x101026b0*/
return result; /*0x101026b5*/
}
return -1; /*0x10102924*/
}
switch ( a3 )
{
case 0x1000Au:
if ( dword_109B5C74 != 0 ) /*0x101024d0*/
{
v19[1] = dword_109B5C80 & 7; /*0x101024ed*/
v19[0] = dword_109B5C7C; /*0x101024f6*/
v19[2] = dword_109B5C84; /*0x10102500*/
v19[4] = dword_109B5C8C; /*0x1010250a*/
v19[3] = dword_109B5C88; /*0x10102513*/
v19[5] = dword_109B5C90; /*0x1010251d*/
v19[7] = dword_109B5C98; /*0x10102527*/
v19[6] = dword_109B5C94; /*0x1010252b*/
v19[8] = dword_109B5C9C; /*0x1010252f*/
v5 = v19; /*0x10102533*/
}
else
{
v5 = &dword_109B5C7C; /*0x101024d2*/
}
return (sub_1012AC50(a1: dword_109B5C3C, a2: dword_109B5C40, a3: v5, a4) >= 0) - 1; /*0x1010243b*/
case 0x100006u:
return dword_109B5C38; /*0x101024c8*/
case 0x10100005u:
return dword_109B5C9C; /*0x101024bf*/
case 0x11110027u:
if ( a4 != nullptr )
{
if ( dword_109B5C38 != 1 )
{
v6 = *a4; /*0x1010257f*/
v11 = *a4; /*0x10102583*/
if ( *a4 >= 0 && v6 <= dword_109B5C9C )
{
if ( v6 != 0 )
v17 = v6 > dword_109B5C60 ? v6 - dword_109B5C60 : 1;
else
v17 = 0; /*0x1010259c*/
if ( MaSound_Control() >= 0 ) /*0x101025d9*/
{
dword_109B5C5C = v11; /*0x101025e2*/
return 0; /*0x101025ec*/
}
}
return -1; /*0x101025d9*/
}
return -8; /*0x10102974*/
}
return -2; /*0x10102566*/
default:
return -2; /*0x101024b1*/
}
}
