// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009B100
// address: 0x1009b100
// end: 0x1009b6a4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1009B100(int a1, int a2, char *a3, int *a4)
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

if ( dword_109759C4 != a1 ) /*0x1009b10e*/
return -2; /*0x1009b10e*/
if ( dword_109759CC == a2 ) /*0x1009b11e*/
{
if ( a3 == (char *)65546 ) /*0x1009b129*/
return (sub_100C37E0(a1: dword_10975990, a2: dword_10975994, a3: &dword_10975998, a4) >= 0) - 1; /*0x1009b16b*/
if ( a3 == (char *)&loc_10100004 + 1 ) /*0x1009b130*/
return dword_109759B8; /*0x1009b13e*/
return -2; /*0x1009b130*/
}
if ( dword_109759C8 != a2 ) /*0x1009b172*/
return -2; /*0x1009b172*/
if ( (unsigned int)a3 > 0x1111002D )
{
switch ( (unsigned int)a3 )
{
case 0x1111002Eu:
if ( a4 == nullptr ) /*0x1009b426*/
return -2; /*0x1009b426*/
if ( dword_109759D0 == 1 ) /*0x1009b433*/
return -8; /*0x1009b433*/
v8 = *a4; /*0x1009b439*/
v13 = *a4; /*0x1009b43d*/
if ( *a4 < 0 || v8 > 127 && v8 != 255 || MaSound_Control() < 0 ) /*0x1009b47a*/
return -1; /*0x1009b47a*/
dword_109759F0 = v13; /*0x1009b483*/
return 0; /*0x1009b48e*/
case 0x1111002Fu:
if ( a4 == nullptr ) /*0x1009b495*/
return -2; /*0x1009b495*/
if ( dword_109759D0 == 1 ) /*0x1009b4a2*/
return -8; /*0x1009b4a2*/
*a4 = dword_109759F0; /*0x1009b4ae*/
return 0; /*0x1009b4b5*/
case 0x11110034u:
if ( a4 == nullptr ) /*0x1009b4bc*/
return -2; /*0x1009b4bc*/
if ( dword_109759D0 != 2 && dword_109759D0 != 3 ) /*0x1009b4d0*/
return -8; /*0x1009b4d0*/
v9 = *a4; /*0x1009b4d6*/
if ( *a4 != -1 && (v9 <= 0 || v9 >= 256) ) /*0x1009b4ea*/
return -1; /*0x1009b4ea*/
dword_109759E8 = *a4; /*0x1009b4f0*/
dword_109759E4 = 0; /*0x1009b4f5*/
return 0; /*0x1009b504*/
case 0x11110035u:
if ( a4 == nullptr ) /*0x1009b50b*/
return -2; /*0x1009b50b*/
if ( dword_109759D0 != 2 ) /*0x1009b518*/
return -8; /*0x1009b518*/
v10 = *a4; /*0x1009b51e*/
v14 = *a4; /*0x1009b522*/
if ( *a4 == 0 ) /*0x1009b525*/
{
v16 = 0; /*0x1009b534*/
if ( MaSound_Control() < 0 ) /*0x1009b54b*/
return -1; /*0x1009b54b*/
dword_10975A00 = dword_10975A34; /*0x1009b55c*/
dword_10975A04 = dword_10975A20; /*0x1009b561*/
return 0; /*0x1009b56c*/
}
if ( v10 > 0
&& v10 <= dword_10975A34
&& (int)sub_100C3700(a1: dword_109759D4, a2: dword_109759D8, a3: &dword_10975A14, a4: v10, a5: &v16, a6: &v18) >= 0
&& MaSound_Control() >= 0 )
{
dword_10975A00 = v18 + v14; /*0x1009b5db*/
dword_10975A04 = v16; /*0x1009b5e1*/
return v18 != 0 ? v18 + v14 : 0;
}
break; /*0x1009b5ec*/
case 0x11110068u:
if ( a4 == nullptr ) /*0x1009b5f3*/
return -2; /*0x1009b5f3*/
if ( dword_109759D0 != 2 ) /*0x1009b600*/
return -8; /*0x1009b600*/
if ( dword_10975A14 != 1 ) /*0x1009b60f*/
return -1; /*0x1009b60f*/
v15 = *a4; /*0x1009b615*/
if ( (unsigned int)*a4 >= 2 ) /*0x1009b618*/
return -1; /*0x1009b618*/
result = MaSound_Control(); /*0x1009b63c*/
if ( result >= 0 ) /*0x1009b646*/
dword_10975A0C = v15; /*0x1009b64b*/
return result; /*0x1009b654*/
case 0x11110069u:
if ( a4 == nullptr ) /*0x1009b65b*/
return -2; /*0x1009b65b*/
if ( dword_109759D0 == 1 ) /*0x1009b66a*/
return -8; /*0x1009b66a*/
if ( dword_10975A14 != 1 ) /*0x1009b67b*/
return -1; /*0x1009b67b*/
return MaSound_Control(); /*0x1009b69a*/
default:
return -2;
}
return -1; /*0x1009b5c8*/
}
if ( a3 == (char *)286326829 ) /*0x1009b187*/
{
if ( a4 != nullptr ) /*0x1009b3e3*/
{
if ( dword_109759D0 != 1 ) /*0x1009b3f0*/
{
*a4 = dword_109759EC; /*0x1009b3fc*/
return 0; /*0x1009b403*/
}
return -8; /*0x1009b3f0*/
}
return -2; /*0x1009b3e3*/
}
if ( (unsigned int)a3 > 0x11110027 ) /*0x1009b192*/
{
if ( a3 == (char *)286326824 ) /*0x1009b2f2*/
{
if ( a4 != nullptr ) /*0x1009b3bc*/
{
if ( dword_109759D0 != 1 ) /*0x1009b3c9*/
{
*a4 = dword_109759F4; /*0x1009b3d5*/
return 0; /*0x1009b3dc*/
}
return -8; /*0x1009b3c9*/
}
return -2; /*0x1009b3bc*/
}
if ( a3 != (char *)286326827 ) /*0x1009b2fb*/
{
if ( a3 == (char *)286326828 && a4 != nullptr ) /*0x1009b30a*/
{
if ( dword_109759D0 != 1 ) /*0x1009b317*/
{
v12 = *a4; /*0x1009b321*/
if ( (unsigned int)*a4 < 0x80 && MaSound_Control() >= 0 ) /*0x1009b357*/
{
dword_109759EC = v12; /*0x1009b360*/
return 0; /*0x1009b36b*/
}
return -1; /*0x1009b357*/
}
return -8; /*0x1009b317*/
}
return -2; /*0x1009b69b*/
}
if ( dword_109759D0 == 1 ) /*0x1009b373*/
return -8; /*0x1009b373*/
v7 = MaSound_Control(); /*0x1009b38c*/
if ( v7 >= 0 ) /*0x1009b396*/
{
result = dword_109759F8 + v7; /*0x1009b39c*/
if ( result > dword_10975A00 ) /*0x1009b3aa*/
return dword_10975A00; /*0x1009b3b0*/
return result; /*0x1009b3b5*/
}
return -1; /*0x1009b624*/
}
if ( a3 == (char *)286326823 )
{
if ( a4 != nullptr )
{
if ( dword_109759D0 != 1 )
{
v6 = *a4; /*0x1009b27f*/
v11 = *a4; /*0x1009b283*/
if ( *a4 >= 0 && v6 <= dword_10975A34 )
{
if ( v6 != 0 )
v17 = v6 > dword_109759F8 ? v6 - dword_109759F8 : 1;
else
v17 = 0; /*0x1009b29c*/
if ( MaSound_Control() >= 0 ) /*0x1009b2d9*/
{
dword_109759F4 = v11; /*0x1009b2e2*/
return 0; /*0x1009b2ec*/
}
}
return -1; /*0x1009b2d9*/
}
return -8; /*0x1009b674*/
}
return -2; /*0x1009b266*/
}
if ( a3 != (char *)65546 ) /*0x1009b1a3*/
{
if ( a3 == (char *)1048582 ) /*0x1009b1aa*/
return dword_109759D0; /*0x1009b1c8*/
if ( a3 == (char *)&loc_10100004 + 1 ) /*0x1009b1b1*/
return dword_10975A34; /*0x1009b1bf*/
return -2; /*0x1009b1b1*/
}
if ( dword_10975A0C != 0 ) /*0x1009b1d0*/
{
v19[1] = dword_10975A18 & 7; /*0x1009b1ed*/
v19[0] = dword_10975A14; /*0x1009b1f6*/
v19[2] = dword_10975A1C; /*0x1009b200*/
v19[4] = dword_10975A24; /*0x1009b20a*/
v19[3] = dword_10975A20; /*0x1009b213*/
v19[5] = dword_10975A28; /*0x1009b21d*/
v19[7] = dword_10975A30; /*0x1009b227*/
v19[6] = dword_10975A2C; /*0x1009b22b*/
v19[8] = dword_10975A34; /*0x1009b22f*/
v5 = v19; /*0x1009b233*/
}
else
{
v5 = &dword_10975A14; /*0x1009b1d2*/
}
return (sub_100C37E0(a1: dword_109759D4, a2: dword_109759D8, a3: v5, a4) >= 0) - 1; /*0x1009b13b*/
}
