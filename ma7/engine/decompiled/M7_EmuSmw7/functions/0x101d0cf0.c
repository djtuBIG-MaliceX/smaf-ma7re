// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D0CF0
// address: 0x101d0cf0
// end: 0x101d1294
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101D0CF0(int a1, int a2, unsigned int a3, int *a4)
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

if ( dword_10A5028C != a1 ) /*0x101d0cfe*/
return -2; /*0x101d0cfe*/
if ( dword_10A50294 == a2 ) /*0x101d0d0e*/
{
if ( a3 == 65546 ) /*0x101d0d19*/
return (sub_102025C0(a1: dword_10A50258, a2: dword_10A5025C, a3: &dword_10A50260, a4) >= 0) - 1; /*0x101d0d5b*/
if ( a3 == 269484037 ) /*0x101d0d20*/
return dword_10A50280; /*0x101d0d2e*/
return -2; /*0x101d0d20*/
}
if ( dword_10A50290 != a2 ) /*0x101d0d62*/
return -2; /*0x101d0d62*/
if ( a3 > 0x1111002D )
{
switch ( a3 )
{
case 0x1111002Eu:
if ( a4 == nullptr ) /*0x101d1016*/
return -2; /*0x101d1016*/
if ( dword_10A50298 == 1 ) /*0x101d1023*/
return -8; /*0x101d1023*/
v8 = *a4; /*0x101d1029*/
v13 = *a4; /*0x101d102d*/
if ( *a4 < 0 || v8 > 127 && v8 != 255 || MaSound_Control() < 0 ) /*0x101d106a*/
return -1; /*0x101d106a*/
dword_10A502B8 = v13; /*0x101d1073*/
return 0; /*0x101d107e*/
case 0x1111002Fu:
if ( a4 == nullptr ) /*0x101d1085*/
return -2; /*0x101d1085*/
if ( dword_10A50298 == 1 ) /*0x101d1092*/
return -8; /*0x101d1092*/
*a4 = dword_10A502B8; /*0x101d109e*/
return 0; /*0x101d10a5*/
case 0x11110034u:
if ( a4 == nullptr ) /*0x101d10ac*/
return -2; /*0x101d10ac*/
if ( dword_10A50298 != 2 && dword_10A50298 != 3 ) /*0x101d10c0*/
return -8; /*0x101d10c0*/
v9 = *a4; /*0x101d10c6*/
if ( *a4 != -1 && (v9 <= 0 || v9 >= 256) ) /*0x101d10da*/
return -1; /*0x101d10da*/
dword_10A502B0 = *a4; /*0x101d10e0*/
dword_10A502AC = 0; /*0x101d10e5*/
return 0; /*0x101d10f4*/
case 0x11110035u:
if ( a4 == nullptr ) /*0x101d10fb*/
return -2; /*0x101d10fb*/
if ( dword_10A50298 != 2 ) /*0x101d1108*/
return -8; /*0x101d1108*/
v10 = *a4; /*0x101d110e*/
v14 = *a4; /*0x101d1112*/
if ( *a4 == 0 ) /*0x101d1115*/
{
v16 = 0; /*0x101d1124*/
if ( MaSound_Control() < 0 ) /*0x101d113b*/
return -1; /*0x101d113b*/
dword_10A502C8 = dword_10A502FC; /*0x101d114c*/
dword_10A502CC = dword_10A502E8; /*0x101d1151*/
return 0; /*0x101d115c*/
}
if ( v10 > 0
&& v10 <= dword_10A502FC
&& (int)sub_102024E0(a1: dword_10A5029C, a2: dword_10A502A0, a3: &dword_10A502DC, a4: v10, a5: &v16, a6: &v18) >= 0
&& MaSound_Control() >= 0 )
{
dword_10A502C8 = v18 + v14; /*0x101d11cb*/
dword_10A502CC = v16; /*0x101d11d1*/
return v18 != 0 ? v18 + v14 : 0;
}
break; /*0x101d11dc*/
case 0x11110068u:
if ( a4 == nullptr ) /*0x101d11e3*/
return -2; /*0x101d11e3*/
if ( dword_10A50298 != 2 ) /*0x101d11f0*/
return -8; /*0x101d11f0*/
if ( dword_10A502DC != 1 ) /*0x101d11ff*/
return -1; /*0x101d11ff*/
v15 = *a4; /*0x101d1205*/
if ( (unsigned int)*a4 >= 2 ) /*0x101d1208*/
return -1; /*0x101d1208*/
result = MaSound_Control(); /*0x101d122c*/
if ( result >= 0 ) /*0x101d1236*/
dword_10A502D4 = v15; /*0x101d123b*/
return result; /*0x101d1244*/
case 0x11110069u:
if ( a4 == nullptr ) /*0x101d124b*/
return -2; /*0x101d124b*/
if ( dword_10A50298 == 1 ) /*0x101d125a*/
return -8; /*0x101d125a*/
if ( dword_10A502DC != 1 ) /*0x101d126b*/
return -1; /*0x101d126b*/
return MaSound_Control(); /*0x101d128a*/
default:
return -2;
}
return -1; /*0x101d11b8*/
}
if ( a3 == 286326829 ) /*0x101d0d77*/
{
if ( a4 != nullptr ) /*0x101d0fd3*/
{
if ( dword_10A50298 != 1 ) /*0x101d0fe0*/
{
*a4 = dword_10A502B4; /*0x101d0fec*/
return 0; /*0x101d0ff3*/
}
return -8; /*0x101d0fe0*/
}
return -2; /*0x101d0fd3*/
}
if ( a3 > 0x11110027 ) /*0x101d0d82*/
{
if ( a3 == 286326824 ) /*0x101d0ee2*/
{
if ( a4 != nullptr ) /*0x101d0fac*/
{
if ( dword_10A50298 != 1 ) /*0x101d0fb9*/
{
*a4 = dword_10A502BC; /*0x101d0fc5*/
return 0; /*0x101d0fcc*/
}
return -8; /*0x101d0fb9*/
}
return -2; /*0x101d0fac*/
}
if ( a3 != 286326827 ) /*0x101d0eeb*/
{
if ( a3 == 286326828 && a4 != nullptr ) /*0x101d0efa*/
{
if ( dword_10A50298 != 1 ) /*0x101d0f07*/
{
v12 = *a4; /*0x101d0f11*/
if ( (unsigned int)*a4 < 0x80 && MaSound_Control() >= 0 ) /*0x101d0f47*/
{
dword_10A502B4 = v12; /*0x101d0f50*/
return 0; /*0x101d0f5b*/
}
return -1; /*0x101d0f47*/
}
return -8; /*0x101d0f07*/
}
return -2; /*0x101d128b*/
}
if ( dword_10A50298 == 1 ) /*0x101d0f63*/
return -8; /*0x101d0f63*/
v7 = MaSound_Control(); /*0x101d0f7c*/
if ( v7 >= 0 ) /*0x101d0f86*/
{
result = dword_10A502C0 + v7; /*0x101d0f8c*/
if ( result > dword_10A502C8 ) /*0x101d0f9a*/
return dword_10A502C8; /*0x101d0fa0*/
return result; /*0x101d0fa5*/
}
return -1; /*0x101d1214*/
}
switch ( a3 )
{
case 0x1000Au:
if ( dword_10A502D4 != 0 ) /*0x101d0dc0*/
{
v19[1] = dword_10A502E0 & 7; /*0x101d0ddd*/
v19[0] = dword_10A502DC; /*0x101d0de6*/
v19[2] = dword_10A502E4; /*0x101d0df0*/
v19[4] = dword_10A502EC; /*0x101d0dfa*/
v19[3] = dword_10A502E8; /*0x101d0e03*/
v19[5] = dword_10A502F0; /*0x101d0e0d*/
v19[7] = dword_10A502F8; /*0x101d0e17*/
v19[6] = dword_10A502F4; /*0x101d0e1b*/
v19[8] = dword_10A502FC; /*0x101d0e1f*/
v5 = v19; /*0x101d0e23*/
}
else
{
v5 = &dword_10A502DC; /*0x101d0dc2*/
}
return (sub_102025C0(a1: dword_10A5029C, a2: dword_10A502A0, a3: v5, a4) >= 0) - 1; /*0x101d0d2b*/
case 0x100006u:
return dword_10A50298; /*0x101d0db8*/
case 0x10100005u:
return dword_10A502FC; /*0x101d0daf*/
case 0x11110027u:
if ( a4 != nullptr )
{
if ( dword_10A50298 != 1 )
{
v6 = *a4; /*0x101d0e6f*/
v11 = *a4; /*0x101d0e73*/
if ( *a4 >= 0 && v6 <= dword_10A502FC )
{
if ( v6 != 0 )
v17 = v6 > dword_10A502C0 ? v6 - dword_10A502C0 : 1;
else
v17 = 0; /*0x101d0e8c*/
if ( MaSound_Control() >= 0 ) /*0x101d0ec9*/
{
dword_10A502BC = v11; /*0x101d0ed2*/
return 0; /*0x101d0edc*/
}
}
return -1; /*0x101d0ec9*/
}
return -8; /*0x101d1264*/
}
return -2; /*0x101d0e56*/
default:
return -2; /*0x101d0da1*/
}
}
