// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10010A00
// address: 0x10010a00
// end: 0x1001105d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10010A00(int a1, int (__cdecl *a2)(int, int), CWnd *a3)
{
int v3; // ebp
int v4; // edi
int v5; // ecx
int result; // eax
int v7; // esi
bool v8; // zf
int v9; // eax
int v10; // edi
int v11; // ebp
int v12; // esi
int v13; // eax
CWnd *v14; // esi
int v15; // esi
_BYTE *v16; // eax
int v17; // [esp+8h] [ebp-10h]
int v18; // [esp+Ch] [ebp-Ch]
int v19; // [esp+14h] [ebp-4h]

v3 = dword_10767238; /*0x10010a04*/
v4 = dword_10767230; /*0x10010a0b*/
sub_10027E70(); /*0x10010a11*/
if ( byte_10767140 == 0 ) /*0x10010a1d*/
goto LABEL_2; /*0x10010a1d*/
if ( dword_10767144 != (CWnd *)1 ) /*0x10010a36*/
goto LABEL_4; /*0x10010a36*/
if ( a1 <= 0 || a1 > 9 ) /*0x10010a55*/
goto LABEL_146; /*0x10010a55*/
v7 = dword_10767254[11 * a1]; /*0x10010a6a*/
v18 = dword_10767258[11 * a1]; /*0x10010a7a*/
v19 = dword_1076725C[11 * a1]; /*0x10010a7e*/
v17 = v7; /*0x10010a86*/
if ( sub_100E4E80(a1: v19) != 0 ) /*0x10010a91*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: (CWnd *)v5); /*0x10010a1f*/
return -8; /*0x10010a2e*/
}
if ( sub_1014C320(a1: v7) != 0 ) /*0x10010ab0*/
goto LABEL_146; /*0x10010ab0*/
v5 = (int)a3; /*0x10010abc*/
if ( (char *)a2 > (char *)((char *)&loc_101004FC + 4) ) /*0x10010ac0*/
{
if ( (unsigned int)a2 > 0x11110050 ) /*0x10010af2*/
{
v8 = a2 == (int (__cdecl *)(int, int))286326904; /*0x10010b06*/
goto LABEL_22; /*0x10010b06*/
}
if ( a2 != (int (__cdecl *)(int, int))286326864 && a2 != sub_10100800 ) /*0x10010afc*/
{
v8 = a2 == (int (__cdecl *)(int, int))286326827; /*0x10010afe*/
goto LABEL_22; /*0x10010b04*/
}
}
else
{
if ( (char *)a2 == (char *)((char *)&loc_101004FC + 4) ) /*0x10010ac2*/
goto LABEL_24; /*0x10010ac2*/
if ( (unsigned int)a2 > 0x100006 ) /*0x10010aca*/
{
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x10010ae2*/
goto LABEL_24; /*0x10010ae2*/
v8 = (char *)a2 == (char *)((char *)&loc_10100004 + 1); /*0x10010ae4*/
LABEL_22:
if ( v8 || a3 != nullptr ) /*0x10010b10*/
goto LABEL_24; /*0x10010b10*/
LABEL_146:
CWnd::UnlockRenderTarget(this: (CWnd *)v5); /*0x1001104d*/
return -2; /*0x10011053*/
}
if ( a2 != (int (__cdecl *)(int, int))1048582 && a2 != (int (__cdecl *)(int, int))128 ) /*0x10010ad5*/
{
v8 = a2 == (int (__cdecl *)(int, int))164; /*0x10010ad7*/
goto LABEL_22; /*0x10010ada*/
}
}
LABEL_24:
if ( v7 != 1 && v7 != 16 ) /*0x10010b26*/
{
if ( v7 != 10 && v7 != 11 ) /*0x10010b34*/
{
switch ( v7 ) /*0x10010b45*/
{
case 4: /*0x10010b45*/
case 5: /*0x10010b45*/
case 6: /*0x10010b45*/
case 7: /*0x10010b45*/
case 8: /*0x10010b45*/
case 12: /*0x10010b45*/
case 13: /*0x10010b45*/
case 14: /*0x10010b45*/
case 15: /*0x10010b45*/
goto LABEL_38;
default:
goto LABEL_146;
}
}
if ( (unsigned int)a2 > 0x1111002F ) /*0x10010b66*/
{
switch ( (unsigned int)a2 ) /*0x10010c49*/
{
case 0x11110034u: /*0x10010c49*/
case 0x11110035u: /*0x10010c49*/
case 0x11110068u: /*0x10010c49*/
case 0x11110069u: /*0x10010c49*/
goto LABEL_46;
default:
goto LABEL_38;
}
}
if ( (unsigned int)a2 >= 0x1111002B ) /*0x10010b72*/
goto LABEL_47; /*0x10010b72*/
if ( (char *)a2 <= (char *)((char *)&loc_10100004 + 1) ) /*0x10010b7e*/
{
if ( (char *)a2 != (char *)((char *)&loc_10100004 + 1) ) /*0x10010b80*/
{
if ( a2 == (int (__cdecl *)(int, int))65546 ) /*0x10010b8c*/
{
v9 = sub_1000B690(a1: (int)a3, a2: v3, a3: dword_10767268[11 * a1], a4: dword_1076726C[11 * a1]); /*0x10010ba5*/
LABEL_132:
v10 = v9; /*0x10010fe9*/
goto LABEL_133; /*0x10010fe9*/
}
goto LABEL_38; /*0x10010b8c*/
}
LABEL_47:
v9 = sub_10028940(a1: v4, a2: v3, a3: a2, a4: v5); /*0x10010c54*/
goto LABEL_132; /*0x10010c60*/
}
if ( (unsigned int)a2 >= 0x11110027 && (unsigned int)a2 <= 0x11110028 ) /*0x10010bc0*/
{
LABEL_46:
v5 = (int)a3; /*0x10010c50*/
goto LABEL_47; /*0x10010c50*/
}
LABEL_38:
if ( (unsigned int)a2 <= 0x11110024 ) /*0x10010bcc*/
{
if ( (unsigned int)a2 >= 0x11110023 ) /*0x10010bd8*/
{
v14 = a3; /*0x10010ed9*/
v10 = sub_1000B170(a1: (char *)a2, a2: v18, a3: v17, a4: (unsigned __int8 *)a3); /*0x10010eef*/
if ( (v17 == 1 || v17 == 15) && sub_1000BE00(a1: (char *)a2, a2: (unsigned __int8 *)a3) >= 0 ) /*0x10010f0d*/
{
v10 = 0; /*0x10010f13*/
LABEL_135:
if ( a2 == (int (__cdecl *)(int, int))65546 ) /*0x10010ff9*/
{
if ( *((_BYTE *)v14 + 2) == 72 && *((_BYTE *)v14 + 3) == 86 ) /*0x10011005*/
{
v16 = *((_BYTE **)v14 + 1); /*0x10011007*/
if ( *v16 == 16 ) /*0x1001100d*/
{
v10 = -21; /*0x1001100f*/
*v16 = 0; /*0x10011014*/
}
}
goto LABEL_142; /*0x10011017*/
}
if ( a2 != (int (__cdecl *)(int, int))286326819 && a2 != (int (__cdecl *)(int, int))286326820 ) /*0x10011027*/
{
LABEL_142:
if ( v17 == 1 || v17 == 15 ) /*0x10011033*/
sub_1000BE00(a1: (char *)a2, a2: (unsigned __int8 *)v14); /*0x10011039*/
}
LABEL_145:
CWnd::UnlockRenderTarget(this: (CWnd *)v5); /*0x1001103e*/
return v10; /*0x1001104c*/
}
LABEL_133:
if ( v10 < 0 ) /*0x10010fed*/
goto LABEL_145; /*0x10010fed*/
v14 = a3; /*0x10010fef*/
goto LABEL_135; /*0x10010fef*/
}
if ( (unsigned int)a2 > 0x100006 ) /*0x10010be4*/
{
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x10010ea9*/
{
if ( v7 != 15 || v18 != 1 ) /*0x10010eba*/
{
LABEL_4:
CWnd::UnlockRenderTarget(this: (CWnd *)v5); /*0x10010a38*/
return -1; /*0x10010a45*/
}
v10 = dword_10767154; /*0x10010ebc*/
goto LABEL_133; /*0x10010ec2*/
}
}
else
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x10010bea*/
{
v10 = v19; /*0x10010e9a*/
goto LABEL_133; /*0x10010e9e*/
}
if ( a2 == (int (__cdecl *)(int, int))129 ) /*0x10010bf7*/
{
dword_10767278[11 * a1] = *(_DWORD *)a3 >> 31; /*0x10010e8a*/
v9 = sub_1000B170(a1: (char *)0x81, a2: v18, a3: v7, a4: (unsigned __int8 *)a3); /*0x10010e95*/
goto LABEL_132; /*0x10010e95*/
}
if ( a2 == (int (__cdecl *)(int, int))164 ) /*0x10010c00*/
{
v10 = sub_1000B170(a1: (char *)0xA4, a2: v18, a3: v7, a4: (unsigned __int8 *)a3); /*0x10010c1d*/
v5 = dword_10767278[11 * a1]; /*0x10010c23*/
dword_10767274[11 * a1] = v5; /*0x10010c2c*/
goto LABEL_133; /*0x10010c32*/
}
}
LABEL_119:
v9 = sub_1000B170(a1: (char *)a2, a2: v18, a3: v7, a4: (unsigned __int8 *)a3); /*0x10010f33*/
goto LABEL_132; /*0x10010f3a*/
}
if ( a2 == (int (__cdecl *)(int, int))286326826 ) /*0x10010f21*/
{
if ( v7 == 16 && v18 == 1 ) /*0x10010fbb*/
{
v10 = 0; /*0x10010fc7*/
*(_DWORD *)a3 = dword_10767158; /*0x10010fc9*/
v14 = a3; /*0x10010fcb*/
goto LABEL_142; /*0x10010fcd*/
}
v9 = sub_1000B170(a1: (char *)0x1111002A, a2: v18, a3: v7, a4: (unsigned __int8 *)a3); /*0x10010fe1*/
goto LABEL_132; /*0x10010fe1*/
}
if ( a2 != (int (__cdecl *)(int, int))286326836 ) /*0x10010f2a*/
{
if ( a2 == (int (__cdecl *)(int, int))286327039 ) /*0x10010f31*/
{
v5 = 44 * a1; /*0x10010f43*/
*(&off_1076727C + 11 * a1) = (int (*)())a3; /*0x10010f47*/
v10 = 0; /*0x10010f4d*/
v14 = a3; /*0x10010f4f*/
goto LABEL_142; /*0x10010f51*/
}
goto LABEL_119; /*0x10010f31*/
}
v15 = *(_DWORD *)a3; /*0x10010f5a*/
if ( *(int *)a3 >= -1 && v15 != 0 && v15 <= 255 ) /*0x10010f73*/
{
if ( v15 == -1 ) /*0x10010f7c*/
v15 = 0; /*0x10010f7e*/
v10 = sub_1000B170(a1: (char *)0x11110034, a2: v18, a3: v17, a4: (unsigned __int8 *)a3); /*0x10010f97*/
if ( v10 < 0 ) /*0x10010f9e*/
goto LABEL_145; /*0x10010f9e*/
v5 = 44 * a1; /*0x10010fa4*/
dword_10767270[11 * a1] = v15; /*0x10010fa8*/
goto LABEL_133; /*0x10010fae*/
}
goto LABEL_146; /*0x10010f73*/
}
if ( a3 != nullptr ) /*0x10010c67*/
v11 = *(_DWORD *)a3; /*0x10010c6d*/
else
v11 = 0; /*0x10010c71*/
if ( (char *)a2 <= (char *)&loc_10100600 ) /*0x10010c79*/
{
if ( (char *)a2 == (char *)&loc_10100600 ) /*0x10010c7f*/
{
v12 = (int)&loc_10100600; /*0x10010d30*/
goto LABEL_100; /*0x10010d35*/
}
if ( (char *)a2 <= (char *)((char *)&loc_10100004 + 1) ) /*0x10010c8b*/
{
if ( (char *)a2 == (char *)((char *)&loc_10100004 + 1) ) /*0x10010c8d*/
{
v12 = (int)&loc_10100004 + 1; /*0x10010cda*/
}
else if ( (unsigned int)a2 > 0x100006 ) /*0x10010c95*/
{
if ( a2 != (int (__cdecl *)(int, int))1048832 ) /*0x10010ccd*/
goto LABEL_38; /*0x10010ccd*/
v12 = 1048832; /*0x10010cd3*/
}
else if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x10010c97*/
{
v12 = 1048582; /*0x10010cbd*/
}
else if ( a2 == (int (__cdecl *)(int, int))65546 ) /*0x10010ca0*/
{
v12 = 65546; /*0x10010cb3*/
}
else
{
if ( a2 != (int (__cdecl *)(int, int))65547 ) /*0x10010ca3*/
goto LABEL_38; /*0x10010ca3*/
v12 = 65547; /*0x10010ca9*/
}
LABEL_100:
v13 = sub_10027C10(a1: dword_10767148, a2: v12, a3: v5); /*0x10010e30*/
v10 = v13; /*0x10010e3d*/
if ( v13 < 0 ) /*0x10010e44*/
goto LABEL_145; /*0x10010e44*/
if ( a2 == (int (__cdecl *)(int, int))286326825 ) /*0x10010e50*/
{
dword_10767158 = v11; /*0x10010e52*/
}
else if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x10010e63*/
{
v5 = dword_10767154 & 0x2000000; /*0x10010e6f*/
v10 = dword_10767154 & 0x2000000 | v13; /*0x10010e75*/
}
goto LABEL_133; /*0x10010e58*/
}
if ( (char *)a2 > (char *)((char *)&loc_101003FF + 1) ) /*0x10010cea*/
{
if ( (char *)a2 != (char *)((char *)&loc_101004FC + 4) ) /*0x10010d23*/
goto LABEL_38; /*0x10010d23*/
v12 = (int)a2; /*0x10010d29*/
goto LABEL_100; /*0x10010d2b*/
}
if ( (char *)a2 != (char *)((char *)&loc_101003FF + 1) ) /*0x10010cec*/
{
if ( (char *)a2 == (char *)sub_10100200 ) /*0x10010cf4*/
{
v12 = (int)sub_10100200; /*0x10010d09*/
}
else
{
if ( (char *)a2 != (char *)&loc_10100300 ) /*0x10010cfc*/
goto LABEL_38; /*0x10010cfc*/
v12 = (int)a2; /*0x10010d02*/
}
goto LABEL_100; /*0x10010d04*/
}
v12 = (int)&loc_101003FF + 1; /*0x10010d13*/
LABEL_99:
v5 = v11; /*0x10010e2e*/
goto LABEL_100; /*0x10010e2e*/
}
if ( (unsigned int)a2 <= 0x1111002B ) /*0x10010d40*/
{
if ( a2 == (int (__cdecl *)(int, int))286326827 ) /*0x10010d42*/
{
v12 = (int)&loc_10100004; /*0x10010d93*/
goto LABEL_100; /*0x10010d98*/
}
if ( (unsigned int)a2 > 0x11110021 ) /*0x10010d4a*/
{
if ( a2 != (int (__cdecl *)(int, int))286326825 ) /*0x10010d83*/
goto LABEL_38; /*0x10010d83*/
v12 = (int)&loc_1010FFFC + 5; /*0x10010d89*/
}
else
{
if ( a2 != (int (__cdecl *)(int, int))286326817 ) /*0x10010d4c*/
{
if ( (char *)a2 == (char *)((char *)&loc_101006FF + 1) ) /*0x10010d54*/
{
v12 = (int)&loc_101006FF + 1; /*0x10010d69*/
}
else
{
if ( a2 != sub_10100800 ) /*0x10010d5c*/
goto LABEL_38; /*0x10010d5c*/
v12 = (int)a2; /*0x10010d62*/
}
goto LABEL_100; /*0x10010d64*/
}
v12 = (int)&locret_1001001F; /*0x10010d73*/
}
goto LABEL_99; /*0x10010d78*/
}
v5 = (unsigned __int8)byte_100110C8[(_DWORD)a2 - 286326828]; /*0x10010dac*/
switch ( (unsigned int)a2 ) /*0x10010db3*/
{
case 0x1111002Cu: /*0x10010db3*/
v12 = 268500992; /*0x10010dba*/
goto LABEL_99; /*0x10010dbf*/
case 0x1111002Du: /*0x10010db3*/
case 0x1111002Eu: /*0x10010db3*/
case 0x1111002Fu: /*0x10010db3*/
case 0x11110031u: /*0x10010db3*/
case 0x11110032u: /*0x10010db3*/
case 0x11110033u: /*0x10010db3*/
goto LABEL_38;
case 0x11110030u: /*0x10010db3*/
v12 = 268500994; /*0x10010dc1*/
goto LABEL_99; /*0x10010dc6*/
case 0x11110034u: /*0x10010db3*/
v12 = (int)&loc_10110015 + 6; /*0x10010dcb*/
v5 = v11; /*0x10010dd0*/
if ( v11 < -1 || v11 == 0 || v11 > 255 ) /*0x10010dde*/
goto LABEL_146; /*0x10010dde*/
if ( v19 != 2 ) /*0x10010de5*/
goto LABEL_100; /*0x10010de5*/
dword_10767150 = v11; /*0x10010de7*/
CWnd::UnlockRenderTarget(this: (CWnd *)v11); /*0x10010ded*/
result = 0; /*0x10010df5*/
break; /*0x10010dfb*/
case 0x11110035u: /*0x10010db3*/
v12 = (int)&loc_1011000D; /*0x10010e10*/
if ( v11 == 0 ) /*0x10010e15*/
v11 = sub_10027C10(a1: dword_10767148, a2: (char *)&loc_10100004 + 1, a3: 0); /*0x10010e2c*/
goto LABEL_99; /*0x10010e2c*/
default:
v5 = (int)a3; /*0xf1c00018*/
goto LABEL_38; /*0xf1c00018*/
}
return result; /*0x10010a24*/
}
