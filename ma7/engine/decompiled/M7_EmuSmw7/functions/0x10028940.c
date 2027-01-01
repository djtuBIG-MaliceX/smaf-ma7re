// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10028940
// address: 0x10028940
// end: 0x10028ee4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10028940(int a1, int a2, char *a3, int *a4)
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

if ( dword_107CF94C != a1 ) /*0x1002894e*/
return -2; /*0x1002894e*/
if ( dword_107CF954 == a2 ) /*0x1002895e*/
{
if ( a3 == (char *)65546 ) /*0x10028969*/
return (sub_1005BA10(a1: dword_107CF918, a2: dword_107CF91C, a3: &dword_107CF920, a4) >= 0) - 1; /*0x100289ab*/
if ( a3 == (char *)&loc_10100004 + 1 ) /*0x10028970*/
return dword_107CF940; /*0x1002897e*/
return -2; /*0x10028970*/
}
if ( dword_107CF950 != a2 ) /*0x100289b2*/
return -2; /*0x100289b2*/
if ( (unsigned int)a3 > 0x1111002D )
{
switch ( (unsigned int)a3 )
{
case 0x1111002Eu:
if ( a4 == nullptr ) /*0x10028c66*/
return -2; /*0x10028c66*/
if ( dword_107CF958 == 1 ) /*0x10028c73*/
return -8; /*0x10028c73*/
v8 = *a4; /*0x10028c79*/
v13 = *a4; /*0x10028c7d*/
if ( *a4 < 0 || v8 > 127 && v8 != 255 || MaSound_Control() < 0 ) /*0x10028cba*/
return -1; /*0x10028cba*/
dword_107CF978 = v13; /*0x10028cc3*/
return 0; /*0x10028cce*/
case 0x1111002Fu:
if ( a4 == nullptr ) /*0x10028cd5*/
return -2; /*0x10028cd5*/
if ( dword_107CF958 == 1 ) /*0x10028ce2*/
return -8; /*0x10028ce2*/
*a4 = dword_107CF978; /*0x10028cee*/
return 0; /*0x10028cf5*/
case 0x11110034u:
if ( a4 == nullptr ) /*0x10028cfc*/
return -2; /*0x10028cfc*/
if ( dword_107CF958 != 2 && dword_107CF958 != 3 ) /*0x10028d10*/
return -8; /*0x10028d10*/
v9 = *a4; /*0x10028d16*/
if ( *a4 != -1 && (v9 <= 0 || v9 >= 256) ) /*0x10028d2a*/
return -1; /*0x10028d2a*/
dword_107CF970 = *a4; /*0x10028d30*/
dword_107CF96C = 0; /*0x10028d35*/
return 0; /*0x10028d44*/
case 0x11110035u:
if ( a4 == nullptr ) /*0x10028d4b*/
return -2; /*0x10028d4b*/
if ( dword_107CF958 != 2 ) /*0x10028d58*/
return -8; /*0x10028d58*/
v10 = *a4; /*0x10028d5e*/
v14 = *a4; /*0x10028d62*/
if ( *a4 == 0 ) /*0x10028d65*/
{
v16 = 0; /*0x10028d74*/
if ( MaSound_Control() < 0 ) /*0x10028d8b*/
return -1; /*0x10028d8b*/
dword_107CF988 = dword_107CF9BC; /*0x10028d9c*/
dword_107CF98C = dword_107CF9A8; /*0x10028da1*/
return 0; /*0x10028dac*/
}
if ( v10 > 0
&& v10 <= dword_107CF9BC
&& (int)sub_1005B930(a1: dword_107CF95C, a2: dword_107CF960, a3: &dword_107CF99C, a4: v10, a5: &v16, a6: &v18) >= 0
&& MaSound_Control() >= 0 )
{
dword_107CF988 = v18 + v14; /*0x10028e1b*/
dword_107CF98C = v16; /*0x10028e21*/
return v18 != 0 ? v18 + v14 : 0;
}
break; /*0x10028e2c*/
case 0x11110068u:
if ( a4 == nullptr ) /*0x10028e33*/
return -2; /*0x10028e33*/
if ( dword_107CF958 != 2 ) /*0x10028e40*/
return -8; /*0x10028e40*/
if ( dword_107CF99C != 1 ) /*0x10028e4f*/
return -1; /*0x10028e4f*/
v15 = *a4; /*0x10028e55*/
if ( (unsigned int)*a4 >= 2 ) /*0x10028e58*/
return -1; /*0x10028e58*/
result = MaSound_Control(); /*0x10028e7c*/
if ( result >= 0 ) /*0x10028e86*/
dword_107CF994 = v15; /*0x10028e8b*/
return result; /*0x10028e94*/
case 0x11110069u:
if ( a4 == nullptr ) /*0x10028e9b*/
return -2; /*0x10028e9b*/
if ( dword_107CF958 == 1 ) /*0x10028eaa*/
return -8; /*0x10028eaa*/
if ( dword_107CF99C != 1 ) /*0x10028ebb*/
return -1; /*0x10028ebb*/
return MaSound_Control(); /*0x10028eda*/
default:
return -2;
}
return -1; /*0x10028e08*/
}
if ( a3 == (char *)286326829 ) /*0x100289c7*/
{
if ( a4 != nullptr ) /*0x10028c23*/
{
if ( dword_107CF958 != 1 ) /*0x10028c30*/
{
*a4 = dword_107CF974; /*0x10028c3c*/
return 0; /*0x10028c43*/
}
return -8; /*0x10028c30*/
}
return -2; /*0x10028c23*/
}
if ( (unsigned int)a3 > 0x11110027 ) /*0x100289d2*/
{
if ( a3 == (char *)286326824 ) /*0x10028b32*/
{
if ( a4 != nullptr ) /*0x10028bfc*/
{
if ( dword_107CF958 != 1 ) /*0x10028c09*/
{
*a4 = dword_107CF97C; /*0x10028c15*/
return 0; /*0x10028c1c*/
}
return -8; /*0x10028c09*/
}
return -2; /*0x10028bfc*/
}
if ( a3 != (char *)286326827 ) /*0x10028b3b*/
{
if ( a3 == (char *)286326828 && a4 != nullptr ) /*0x10028b4a*/
{
if ( dword_107CF958 != 1 ) /*0x10028b57*/
{
v12 = *a4; /*0x10028b61*/
if ( (unsigned int)*a4 < 0x80 && MaSound_Control() >= 0 ) /*0x10028b97*/
{
dword_107CF974 = v12; /*0x10028ba0*/
return 0; /*0x10028bab*/
}
return -1; /*0x10028b97*/
}
return -8; /*0x10028b57*/
}
return -2; /*0x10028edb*/
}
if ( dword_107CF958 == 1 ) /*0x10028bb3*/
return -8; /*0x10028bb3*/
v7 = MaSound_Control(); /*0x10028bcc*/
if ( v7 >= 0 ) /*0x10028bd6*/
{
result = dword_107CF980 + v7; /*0x10028bdc*/
if ( result > dword_107CF988 ) /*0x10028bea*/
return dword_107CF988; /*0x10028bf0*/
return result; /*0x10028bf5*/
}
return -1; /*0x10028e64*/
}
if ( a3 == (char *)286326823 )
{
if ( a4 != nullptr )
{
if ( dword_107CF958 != 1 )
{
v6 = *a4; /*0x10028abf*/
v11 = *a4; /*0x10028ac3*/
if ( *a4 >= 0 && v6 <= dword_107CF9BC )
{
if ( v6 != 0 )
v17 = v6 > dword_107CF980 ? v6 - dword_107CF980 : 1;
else
v17 = 0; /*0x10028adc*/
if ( MaSound_Control() >= 0 ) /*0x10028b19*/
{
dword_107CF97C = v11; /*0x10028b22*/
return 0; /*0x10028b2c*/
}
}
return -1; /*0x10028b19*/
}
return -8; /*0x10028eb4*/
}
return -2; /*0x10028aa6*/
}
if ( a3 != (char *)65546 ) /*0x100289e3*/
{
if ( a3 == (char *)1048582 ) /*0x100289ea*/
return dword_107CF958; /*0x10028a08*/
if ( a3 == (char *)&loc_10100004 + 1 ) /*0x100289f1*/
return dword_107CF9BC; /*0x100289ff*/
return -2; /*0x100289f1*/
}
if ( dword_107CF994 != 0 ) /*0x10028a10*/
{
v19[1] = dword_107CF9A0 & 7; /*0x10028a2d*/
v19[0] = dword_107CF99C; /*0x10028a36*/
v19[2] = dword_107CF9A4; /*0x10028a40*/
v19[4] = dword_107CF9AC; /*0x10028a4a*/
v19[3] = dword_107CF9A8; /*0x10028a53*/
v19[5] = dword_107CF9B0; /*0x10028a5d*/
v19[7] = dword_107CF9B8; /*0x10028a67*/
v19[6] = dword_107CF9B4; /*0x10028a6b*/
v19[8] = dword_107CF9BC; /*0x10028a6f*/
v5 = v19; /*0x10028a73*/
}
else
{
v5 = &dword_107CF99C; /*0x10028a12*/
}
return (sub_1005BA10(a1: dword_107CF95C, a2: dword_107CF960, a3: v5, a4) >= 0) - 1; /*0x1002897b*/
}
