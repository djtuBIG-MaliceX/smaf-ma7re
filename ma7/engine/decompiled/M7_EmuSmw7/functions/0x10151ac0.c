// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10151AC0
// address: 0x10151ac0
// end: 0x1015211d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10151AC0(int a1, int (__cdecl *a2)(int, int), CWnd *a3)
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

v3 = dword_1077FAC0; /*0x10151ac4*/
v4 = dword_1077FAB8; /*0x10151acb*/
sub_10027E70(); /*0x10151ad1*/
if ( byte_1077F9C8 == 0 ) /*0x10151add*/
goto LABEL_2; /*0x10151add*/
if ( dword_1077F9CC != (CWnd *)1 ) /*0x10151af6*/
goto LABEL_4; /*0x10151af6*/
if ( a1 <= 0 || a1 > 9 ) /*0x10151b15*/
goto LABEL_146; /*0x10151b15*/
v7 = dword_1077FADC[11 * a1]; /*0x10151b2a*/
v18 = dword_1077FAE0[11 * a1]; /*0x10151b3a*/
v19 = dword_1077FAE4[11 * a1]; /*0x10151b3e*/
v17 = v7; /*0x10151b46*/
if ( sub_100E4E80(a1: a2, a2: v19) != 0 ) /*0x10151b51*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: (CWnd *)v5); /*0x10151adf*/
return -8; /*0x10151aee*/
}
if ( sub_1014C320(a1: (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))a2, a2: v7) != 0 ) /*0x10151b70*/
goto LABEL_146; /*0x10151b70*/
v5 = (int)a3; /*0x10151b7c*/
if ( (unsigned int)a2 > 0x10100500 ) /*0x10151b80*/
{
if ( (unsigned int)a2 > 0x11110050 ) /*0x10151bb2*/
{
v8 = a2 == (int (__cdecl *)(int, int))286326904; /*0x10151bc6*/
goto LABEL_22; /*0x10151bc6*/
}
if ( a2 != (int (__cdecl *)(int, int))286326864 && (char *)a2 != (char *)sub_10100800 ) /*0x10151bbc*/
{
v8 = a2 == (int (__cdecl *)(int, int))286326827; /*0x10151bbe*/
goto LABEL_22; /*0x10151bc4*/
}
}
else
{
if ( a2 == (int (__cdecl *)(int, int))((char *)&loc_101004FC + 4) ) /*0x10151b82*/
goto LABEL_24; /*0x10151b82*/
if ( (unsigned int)a2 > 0x100006 ) /*0x10151b8a*/
{
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x10151ba2*/
goto LABEL_24; /*0x10151ba2*/
v8 = a2 == (int (__cdecl *)(int, int))((char *)&loc_10100004 + 1); /*0x10151ba4*/
LABEL_22:
if ( v8 || a3 != nullptr ) /*0x10151bd0*/
goto LABEL_24; /*0x10151bd0*/
LABEL_146:
CWnd::UnlockRenderTarget(this: (CWnd *)v5); /*0x1015210d*/
return -2; /*0x10152113*/
}
if ( a2 != (int (__cdecl *)(int, int))1048582 && a2 != (int (__cdecl *)(int, int))128 ) /*0x10151b95*/
{
v8 = a2 == (int (__cdecl *)(int, int))164; /*0x10151b97*/
goto LABEL_22; /*0x10151b9a*/
}
}
LABEL_24:
if ( v7 != 1 && v7 != 16 ) /*0x10151be6*/
{
if ( v7 != 10 && v7 != 11 ) /*0x10151bf4*/
{
switch ( v7 ) /*0x10151c05*/
{
case 4: /*0x10151c05*/
case 5: /*0x10151c05*/
case 6: /*0x10151c05*/
case 7: /*0x10151c05*/
case 8: /*0x10151c05*/
case 12: /*0x10151c05*/
case 13: /*0x10151c05*/
case 14: /*0x10151c05*/
case 15: /*0x10151c05*/
goto LABEL_38;
default:
goto LABEL_146;
}
}
if ( (unsigned int)a2 > 0x1111002F ) /*0x10151c26*/
{
switch ( (unsigned int)a2 ) /*0x10151d09*/
{
case 0x11110034u: /*0x10151d09*/
case 0x11110035u: /*0x10151d09*/
case 0x11110068u: /*0x10151d09*/
case 0x11110069u: /*0x10151d09*/
goto LABEL_46;
default:
goto LABEL_38;
}
}
if ( (unsigned int)a2 >= 0x1111002B ) /*0x10151c32*/
goto LABEL_47; /*0x10151c32*/
if ( (unsigned int)a2 <= 0x10100005 ) /*0x10151c3e*/
{
if ( a2 != (int (__cdecl *)(int, int))((char *)&loc_10100004 + 1) ) /*0x10151c40*/
{
if ( a2 == (int (__cdecl *)(int, int))65546 ) /*0x10151c4c*/
{
v9 = sub_1014C740(a1: (int)a3, a2: v3, a3: dword_1077FAF0[11 * a1], a4: dword_1077FAF4[11 * a1]); /*0x10151c65*/
LABEL_132:
v10 = v9; /*0x101520a9*/
goto LABEL_133; /*0x101520a9*/
}
goto LABEL_38; /*0x10151c4c*/
}
LABEL_47:
v9 = sub_101692D0(a1: v4, a2: v3, a3: a2, a4: v5); /*0x10151d14*/
goto LABEL_132; /*0x10151d20*/
}
if ( (unsigned int)a2 >= 0x11110027 && (unsigned int)a2 <= 0x11110028 ) /*0x10151c80*/
{
LABEL_46:
v5 = (int)a3; /*0x10151d10*/
goto LABEL_47; /*0x10151d10*/
}
LABEL_38:
if ( (unsigned int)a2 <= 0x11110024 ) /*0x10151c8c*/
{
if ( (unsigned int)a2 >= 0x11110023 ) /*0x10151c98*/
{
v14 = a3; /*0x10151f99*/
v10 = sub_1014BE00(a1: (unsigned int)a2, a2: v18, a3: v17, a4: (unsigned __int8 *)a3); /*0x10151faf*/
if ( (v17 == 1 || v17 == 15) && sub_1014CEB0(a1: (unsigned int)a2, a2: (unsigned __int8 *)a3) >= 0 ) /*0x10151fcd*/
{
v10 = 0; /*0x10151fd3*/
LABEL_135:
if ( a2 == (int (__cdecl *)(int, int))65546 ) /*0x101520b9*/
{
if ( *((_BYTE *)v14 + 2) == 72 && *((_BYTE *)v14 + 3) == 86 ) /*0x101520c5*/
{
v16 = *((_BYTE **)v14 + 1); /*0x101520c7*/
if ( *v16 == 16 ) /*0x101520cd*/
{
v10 = -21; /*0x101520cf*/
*v16 = 0; /*0x101520d4*/
}
}
goto LABEL_142; /*0x101520d7*/
}
if ( a2 != (int (__cdecl *)(int, int))286326819 && a2 != (int (__cdecl *)(int, int))286326820 ) /*0x101520e7*/
{
LABEL_142:
if ( v17 == 1 || v17 == 15 ) /*0x101520f3*/
sub_1014CEB0(a1: (unsigned int)a2, a2: (unsigned __int8 *)v14); /*0x101520f9*/
}
LABEL_145:
CWnd::UnlockRenderTarget(this: (CWnd *)v5); /*0x101520fe*/
return v10; /*0x1015210c*/
}
LABEL_133:
if ( v10 < 0 ) /*0x101520ad*/
goto LABEL_145; /*0x101520ad*/
v14 = a3; /*0x101520af*/
goto LABEL_135; /*0x101520af*/
}
if ( (unsigned int)a2 > 0x100006 ) /*0x10151ca4*/
{
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x10151f69*/
{
if ( v7 != 15 || v18 != 1 ) /*0x10151f7a*/
{
LABEL_4:
CWnd::UnlockRenderTarget(this: (CWnd *)v5); /*0x10151af8*/
return -1; /*0x10151b05*/
}
v10 = dword_1077F9DC; /*0x10151f7c*/
goto LABEL_133; /*0x10151f82*/
}
}
else
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x10151caa*/
{
v10 = v19; /*0x10151f5a*/
goto LABEL_133; /*0x10151f5e*/
}
if ( a2 == (int (__cdecl *)(int, int))129 ) /*0x10151cb7*/
{
dword_1077FB00[11 * a1] = *(_DWORD *)a3 >> 31; /*0x10151f4a*/
v9 = sub_1014BE00(a1: 0x81u, a2: v18, a3: v7, a4: (unsigned __int8 *)a3); /*0x10151f55*/
goto LABEL_132; /*0x10151f55*/
}
if ( a2 == (int (__cdecl *)(int, int))164 ) /*0x10151cc0*/
{
v10 = sub_1014BE00(a1: 0xA4u, a2: v18, a3: v7, a4: (unsigned __int8 *)a3); /*0x10151cdd*/
v5 = dword_1077FB00[11 * a1]; /*0x10151ce3*/
dword_1077FAFC[11 * a1] = v5; /*0x10151cec*/
goto LABEL_133; /*0x10151cf2*/
}
}
LABEL_119:
v9 = sub_1014BE00(a1: (unsigned int)a2, a2: v18, a3: v7, a4: (unsigned __int8 *)a3); /*0x10151ff3*/
goto LABEL_132; /*0x10151ffa*/
}
if ( a2 == (int (__cdecl *)(int, int))286326826 ) /*0x10151fe1*/
{
if ( v7 == 16 && v18 == 1 ) /*0x1015207b*/
{
v10 = 0; /*0x10152087*/
*(_DWORD *)a3 = dword_1077F9E0; /*0x10152089*/
v14 = a3; /*0x1015208b*/
goto LABEL_142; /*0x1015208d*/
}
v9 = sub_1014BE00(a1: 0x1111002Au, a2: v18, a3: v7, a4: (unsigned __int8 *)a3); /*0x101520a1*/
goto LABEL_132; /*0x101520a1*/
}
if ( a2 != (int (__cdecl *)(int, int))286326836 ) /*0x10151fea*/
{
if ( a2 == (int (__cdecl *)(int, int))286327039 ) /*0x10151ff1*/
{
v5 = 44 * a1; /*0x10152003*/
*(&off_1077FB04 + 11 * a1) = (int (*)())a3; /*0x10152007*/
v10 = 0; /*0x1015200d*/
v14 = a3; /*0x1015200f*/
goto LABEL_142; /*0x10152011*/
}
goto LABEL_119; /*0x10151ff1*/
}
v15 = *(_DWORD *)a3; /*0x1015201a*/
if ( *(int *)a3 >= -1 && v15 != 0 && v15 <= 255 ) /*0x10152033*/
{
if ( v15 == -1 ) /*0x1015203c*/
v15 = 0; /*0x1015203e*/
v10 = sub_1014BE00(a1: 0x11110034u, a2: v18, a3: v17, a4: (unsigned __int8 *)a3); /*0x10152057*/
if ( v10 < 0 ) /*0x1015205e*/
goto LABEL_145; /*0x1015205e*/
v5 = 44 * a1; /*0x10152064*/
dword_1077FAF8[11 * a1] = v15; /*0x10152068*/
goto LABEL_133; /*0x1015206e*/
}
goto LABEL_146; /*0x10152033*/
}
if ( a3 != nullptr ) /*0x10151d27*/
v11 = *(_DWORD *)a3; /*0x10151d2d*/
else
v11 = 0; /*0x10151d31*/
if ( (char *)a2 <= (char *)&loc_10100600 ) /*0x10151d39*/
{
if ( (char *)a2 == (char *)&loc_10100600 ) /*0x10151d3f*/
{
v12 = (int)&loc_10100600; /*0x10151df0*/
goto LABEL_100; /*0x10151df5*/
}
if ( (unsigned int)a2 <= 0x10100005 ) /*0x10151d4b*/
{
if ( a2 == (int (__cdecl *)(int, int))((char *)&loc_10100004 + 1) ) /*0x10151d4d*/
{
v12 = 269484037; /*0x10151d9a*/
}
else if ( (unsigned int)a2 > 0x100006 ) /*0x10151d55*/
{
if ( a2 != (int (__cdecl *)(int, int))1048832 ) /*0x10151d8d*/
goto LABEL_38; /*0x10151d8d*/
v12 = 1048832; /*0x10151d93*/
}
else if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x10151d57*/
{
v12 = 1048582; /*0x10151d7d*/
}
else if ( a2 == (int (__cdecl *)(int, int))65546 ) /*0x10151d60*/
{
v12 = 65546; /*0x10151d73*/
}
else
{
if ( a2 != (int (__cdecl *)(int, int))65547 ) /*0x10151d63*/
goto LABEL_38; /*0x10151d63*/
v12 = 65547; /*0x10151d69*/
}
LABEL_100:
v13 = sub_101685C0(a1: dword_1077F9D0, a2: v12, a3: v5); /*0x10151ef0*/
v10 = v13; /*0x10151efd*/
if ( v13 < 0 ) /*0x10151f04*/
goto LABEL_145; /*0x10151f04*/
if ( a2 == (int (__cdecl *)(int, int))286326825 ) /*0x10151f10*/
{
dword_1077F9E0 = v11; /*0x10151f12*/
}
else if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x10151f23*/
{
v5 = dword_1077F9DC & 0x2000000; /*0x10151f2f*/
v10 = dword_1077F9DC & 0x2000000 | v13; /*0x10151f35*/
}
goto LABEL_133; /*0x10151f18*/
}
if ( (unsigned int)a2 > 0x10100400 ) /*0x10151daa*/
{
if ( a2 != (int (__cdecl *)(int, int))((char *)&loc_101004FC + 4) ) /*0x10151de3*/
goto LABEL_38; /*0x10151de3*/
v12 = 269485312; /*0x10151de9*/
goto LABEL_100; /*0x10151deb*/
}
if ( a2 != (int (__cdecl *)(int, int))((char *)&loc_101003FF + 1) ) /*0x10151dac*/
{
if ( (char *)a2 == (char *)sub_10100200 ) /*0x10151db4*/
{
v12 = (int)sub_10100200; /*0x10151dc9*/
}
else
{
if ( (char *)a2 != (char *)&loc_10100300 ) /*0x10151dbc*/
goto LABEL_38; /*0x10151dbc*/
v12 = (int)a2; /*0x10151dc2*/
}
goto LABEL_100; /*0x10151dc4*/
}
v12 = 269485056; /*0x10151dd3*/
LABEL_99:
v5 = v11; /*0x10151eee*/
goto LABEL_100; /*0x10151eee*/
}
if ( (unsigned int)a2 <= 0x1111002B ) /*0x10151e00*/
{
if ( a2 == (int (__cdecl *)(int, int))286326827 ) /*0x10151e02*/
{
v12 = (int)&loc_10100004; /*0x10151e53*/
goto LABEL_100; /*0x10151e58*/
}
if ( (unsigned int)a2 > 0x11110021 ) /*0x10151e0a*/
{
if ( a2 != (int (__cdecl *)(int, int))286326825 ) /*0x10151e43*/
goto LABEL_38; /*0x10151e43*/
v12 = (int)&loc_1010FFFC + 5; /*0x10151e49*/
}
else
{
if ( a2 != (int (__cdecl *)(int, int))286326817 ) /*0x10151e0c*/
{
if ( a2 == (int (__cdecl *)(int, int))((char *)&loc_101006FF + 1) ) /*0x10151e14*/
{
v12 = 269485824; /*0x10151e29*/
}
else
{
if ( (char *)a2 != (char *)sub_10100800 ) /*0x10151e1c*/
goto LABEL_38; /*0x10151e1c*/
v12 = (int)a2; /*0x10151e22*/
}
goto LABEL_100; /*0x10151e24*/
}
v12 = (int)&locret_1001001F; /*0x10151e33*/
}
goto LABEL_99; /*0x10151e38*/
}
v5 = (unsigned __int8)byte_10152188[(_DWORD)a2 - 286326828]; /*0x10151e6c*/
switch ( (unsigned int)a2 ) /*0x10151e73*/
{
case 0x1111002Cu: /*0x10151e73*/
v12 = 268500992; /*0x10151e7a*/
goto LABEL_99; /*0x10151e7f*/
case 0x1111002Du: /*0x10151e73*/
case 0x1111002Eu: /*0x10151e73*/
case 0x1111002Fu: /*0x10151e73*/
case 0x11110031u: /*0x10151e73*/
case 0x11110032u: /*0x10151e73*/
case 0x11110033u: /*0x10151e73*/
goto LABEL_38;
case 0x11110030u: /*0x10151e73*/
v12 = 268500994; /*0x10151e81*/
goto LABEL_99; /*0x10151e86*/
case 0x11110034u: /*0x10151e73*/
v12 = (int)&loc_10110015 + 6; /*0x10151e8b*/
v5 = v11; /*0x10151e90*/
if ( v11 < -1 || v11 == 0 || v11 > 255 ) /*0x10151e9e*/
goto LABEL_146; /*0x10151e9e*/
if ( v19 != 2 ) /*0x10151ea5*/
goto LABEL_100; /*0x10151ea5*/
dword_1077F9D8 = v11; /*0x10151ea7*/
CWnd::UnlockRenderTarget(this: (CWnd *)v11); /*0x10151ead*/
result = 0; /*0x10151eb5*/
break; /*0x10151ebb*/
case 0x11110035u: /*0x10151e73*/
v12 = (int)&loc_1011000D; /*0x10151ed0*/
if ( v11 == 0 ) /*0x10151ed5*/
v11 = sub_101685C0(a1: dword_1077F9D0, a2: 269484037, a3: 0); /*0x10151eec*/
goto LABEL_99; /*0x10151eec*/
default:
v5 = (int)a3; /*0xf1c00018*/
goto LABEL_38; /*0xf1c00018*/
}
return result; /*0x10151ae4*/
}
