// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101692D0
// address: 0x101692d0
// end: 0x10169874
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101692D0(int a1, int a2, unsigned int a3, int *a4)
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

if ( dword_109F5E94 != a1 ) /*0x101692de*/
return -2; /*0x101692de*/
if ( dword_109F5E9C == a2 ) /*0x101692ee*/
{
if ( a3 == 65546 ) /*0x101692f9*/
return (sub_10191E40(a1: dword_109F5E60, a2: dword_109F5E64, a3: &dword_109F5E68, a4) >= 0) - 1; /*0x1016933b*/
if ( a3 == 269484037 ) /*0x10169300*/
return dword_109F5E88; /*0x1016930e*/
return -2; /*0x10169300*/
}
if ( dword_109F5E98 != a2 ) /*0x10169342*/
return -2; /*0x10169342*/
if ( a3 > 0x1111002D )
{
switch ( a3 )
{
case 0x1111002Eu:
if ( a4 == nullptr ) /*0x101695f6*/
return -2; /*0x101695f6*/
if ( dword_109F5EA0 == 1 ) /*0x10169603*/
return -8; /*0x10169603*/
v8 = *a4; /*0x10169609*/
v13 = *a4; /*0x1016960d*/
if ( *a4 < 0 || v8 > 127 && v8 != 255 || MaSound_Control() < 0 ) /*0x1016964a*/
return -1; /*0x1016964a*/
dword_109F5EC0 = v13; /*0x10169653*/
return 0; /*0x1016965e*/
case 0x1111002Fu:
if ( a4 == nullptr ) /*0x10169665*/
return -2; /*0x10169665*/
if ( dword_109F5EA0 == 1 ) /*0x10169672*/
return -8; /*0x10169672*/
*a4 = dword_109F5EC0; /*0x1016967e*/
return 0; /*0x10169685*/
case 0x11110034u:
if ( a4 == nullptr ) /*0x1016968c*/
return -2; /*0x1016968c*/
if ( dword_109F5EA0 != 2 && dword_109F5EA0 != 3 ) /*0x101696a0*/
return -8; /*0x101696a0*/
v9 = *a4; /*0x101696a6*/
if ( *a4 != -1 && (v9 <= 0 || v9 >= 256) ) /*0x101696ba*/
return -1; /*0x101696ba*/
dword_109F5EB8 = *a4; /*0x101696c0*/
dword_109F5EB4 = 0; /*0x101696c5*/
return 0; /*0x101696d4*/
case 0x11110035u:
if ( a4 == nullptr ) /*0x101696db*/
return -2; /*0x101696db*/
if ( dword_109F5EA0 != 2 ) /*0x101696e8*/
return -8; /*0x101696e8*/
v10 = *a4; /*0x101696ee*/
v14 = *a4; /*0x101696f2*/
if ( *a4 == 0 ) /*0x101696f5*/
{
v16 = 0; /*0x10169704*/
if ( MaSound_Control() < 0 ) /*0x1016971b*/
return -1; /*0x1016971b*/
dword_109F5ED0 = dword_109F5F04; /*0x1016972c*/
dword_109F5ED4 = dword_109F5EF0; /*0x10169731*/
return 0; /*0x1016973c*/
}
if ( v10 > 0
&& v10 <= dword_109F5F04
&& (int)sub_10191D60(a1: dword_109F5EA4, a2: dword_109F5EA8, a3: &dword_109F5EE4, a4: v10, a5: &v16, a6: &v18) >= 0
&& MaSound_Control() >= 0 )
{
dword_109F5ED0 = v18 + v14; /*0x101697ab*/
dword_109F5ED4 = v16; /*0x101697b1*/
return v18 != 0 ? v18 + v14 : 0;
}
break; /*0x101697bc*/
case 0x11110068u:
if ( a4 == nullptr ) /*0x101697c3*/
return -2; /*0x101697c3*/
if ( dword_109F5EA0 != 2 ) /*0x101697d0*/
return -8; /*0x101697d0*/
if ( dword_109F5EE4 != 1 ) /*0x101697df*/
return -1; /*0x101697df*/
v15 = *a4; /*0x101697e5*/
if ( (unsigned int)*a4 >= 2 ) /*0x101697e8*/
return -1; /*0x101697e8*/
result = MaSound_Control(); /*0x1016980c*/
if ( result >= 0 ) /*0x10169816*/
dword_109F5EDC = v15; /*0x1016981b*/
return result; /*0x10169824*/
case 0x11110069u:
if ( a4 == nullptr ) /*0x1016982b*/
return -2; /*0x1016982b*/
if ( dword_109F5EA0 == 1 ) /*0x1016983a*/
return -8; /*0x1016983a*/
if ( dword_109F5EE4 != 1 ) /*0x1016984b*/
return -1; /*0x1016984b*/
return MaSound_Control(); /*0x1016986a*/
default:
return -2;
}
return -1; /*0x10169798*/
}
if ( a3 == 286326829 ) /*0x10169357*/
{
if ( a4 != nullptr ) /*0x101695b3*/
{
if ( dword_109F5EA0 != 1 ) /*0x101695c0*/
{
*a4 = dword_109F5EBC; /*0x101695cc*/
return 0; /*0x101695d3*/
}
return -8; /*0x101695c0*/
}
return -2; /*0x101695b3*/
}
if ( a3 > 0x11110027 ) /*0x10169362*/
{
if ( a3 == 286326824 ) /*0x101694c2*/
{
if ( a4 != nullptr ) /*0x1016958c*/
{
if ( dword_109F5EA0 != 1 ) /*0x10169599*/
{
*a4 = dword_109F5EC4; /*0x101695a5*/
return 0; /*0x101695ac*/
}
return -8; /*0x10169599*/
}
return -2; /*0x1016958c*/
}
if ( a3 != 286326827 ) /*0x101694cb*/
{
if ( a3 == 286326828 && a4 != nullptr ) /*0x101694da*/
{
if ( dword_109F5EA0 != 1 ) /*0x101694e7*/
{
v12 = *a4; /*0x101694f1*/
if ( (unsigned int)*a4 < 0x80 && MaSound_Control() >= 0 ) /*0x10169527*/
{
dword_109F5EBC = v12; /*0x10169530*/
return 0; /*0x1016953b*/
}
return -1; /*0x10169527*/
}
return -8; /*0x101694e7*/
}
return -2; /*0x1016986b*/
}
if ( dword_109F5EA0 == 1 ) /*0x10169543*/
return -8; /*0x10169543*/
v7 = MaSound_Control(); /*0x1016955c*/
if ( v7 >= 0 ) /*0x10169566*/
{
result = dword_109F5EC8 + v7; /*0x1016956c*/
if ( result > dword_109F5ED0 ) /*0x1016957a*/
return dword_109F5ED0; /*0x10169580*/
return result; /*0x10169585*/
}
return -1; /*0x101697f4*/
}
switch ( a3 )
{
case 0x1000Au:
if ( dword_109F5EDC != 0 ) /*0x101693a0*/
{
v19[1] = dword_109F5EE8 & 7; /*0x101693bd*/
v19[0] = dword_109F5EE4; /*0x101693c6*/
v19[2] = dword_109F5EEC; /*0x101693d0*/
v19[4] = dword_109F5EF4; /*0x101693da*/
v19[3] = dword_109F5EF0; /*0x101693e3*/
v19[5] = dword_109F5EF8; /*0x101693ed*/
v19[7] = dword_109F5F00; /*0x101693f7*/
v19[6] = dword_109F5EFC; /*0x101693fb*/
v19[8] = dword_109F5F04; /*0x101693ff*/
v5 = v19; /*0x10169403*/
}
else
{
v5 = &dword_109F5EE4; /*0x101693a2*/
}
return (sub_10191E40(a1: dword_109F5EA4, a2: dword_109F5EA8, a3: v5, a4) >= 0) - 1; /*0x1016930b*/
case 0x100006u:
return dword_109F5EA0; /*0x10169398*/
case 0x10100005u:
return dword_109F5F04; /*0x1016938f*/
case 0x11110027u:
if ( a4 != nullptr )
{
if ( dword_109F5EA0 != 1 )
{
v6 = *a4; /*0x1016944f*/
v11 = *a4; /*0x10169453*/
if ( *a4 >= 0 && v6 <= dword_109F5F04 )
{
if ( v6 != 0 )
v17 = v6 > dword_109F5EC8 ? v6 - dword_109F5EC8 : 1;
else
v17 = 0; /*0x1016946c*/
if ( MaSound_Control() >= 0 ) /*0x101694a9*/
{
dword_109F5EC4 = v11; /*0x101694b2*/
return 0; /*0x101694bc*/
}
}
return -1; /*0x101694a9*/
}
return -8; /*0x10169844*/
}
return -2; /*0x10169436*/
default:
return -2; /*0x10169381*/
}
}
