// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EA450
// address: 0x100ea450
// end: 0x100eaaab
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EA450(int a1, int (__cdecl *a2)(int, int), CWnd *a3)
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

v3 = dword_107777E8; /*0x100ea454*/
v4 = dword_107777E0; /*0x100ea45b*/
sub_10027E70(); /*0x100ea461*/
if ( byte_107776F0 == 0 ) /*0x100ea46d*/
goto LABEL_2; /*0x100ea46d*/
if ( dword_107776F4 != (CWnd *)1 ) /*0x100ea486*/
goto LABEL_4; /*0x100ea486*/
if ( a1 <= 0 || a1 > 9 ) /*0x100ea4a5*/
goto LABEL_146; /*0x100ea4a5*/
v7 = dword_10777804[11 * a1]; /*0x100ea4ba*/
v18 = dword_10777808[11 * a1]; /*0x100ea4ca*/
v19 = dword_1077780C[11 * a1]; /*0x100ea4ce*/
v17 = v7; /*0x100ea4d6*/
if ( sub_100E4E80(a1: a2, a2: v19) != 0 ) /*0x100ea4e1*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: (CWnd *)v5); /*0x100ea46f*/
return -8; /*0x100ea47e*/
}
if ( sub_1014C320(a1: v7) != 0 ) /*0x100ea500*/
goto LABEL_146; /*0x100ea500*/
v5 = (int)a3; /*0x100ea50c*/
if ( (char *)a2 > (char *)((char *)&loc_101004FC + 4) ) /*0x100ea510*/
{
if ( (unsigned int)a2 > 0x11110050 ) /*0x100ea542*/
{
v8 = a2 == (int (__cdecl *)(int, int))286326904; /*0x100ea556*/
goto LABEL_22; /*0x100ea556*/
}
if ( a2 != (int (__cdecl *)(int, int))286326864 && a2 != sub_10100800 ) /*0x100ea54c*/
{
v8 = a2 == (int (__cdecl *)(int, int))286326827; /*0x100ea54e*/
goto LABEL_22; /*0x100ea554*/
}
}
else
{
if ( (char *)a2 == (char *)((char *)&loc_101004FC + 4) ) /*0x100ea512*/
goto LABEL_24; /*0x100ea512*/
if ( (unsigned int)a2 > 0x100006 ) /*0x100ea51a*/
{
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x100ea532*/
goto LABEL_24; /*0x100ea532*/
v8 = (char *)a2 == (char *)((char *)&loc_10100004 + 1); /*0x100ea534*/
LABEL_22:
if ( v8 || a3 != nullptr ) /*0x100ea560*/
goto LABEL_24; /*0x100ea560*/
LABEL_146:
CWnd::UnlockRenderTarget(this: (CWnd *)v5); /*0x100eaa9b*/
return -2; /*0x100eaaa1*/
}
if ( a2 != (int (__cdecl *)(int, int))1048582 && a2 != (int (__cdecl *)(int, int))128 ) /*0x100ea525*/
{
v8 = a2 == (int (__cdecl *)(int, int))164; /*0x100ea527*/
goto LABEL_22; /*0x100ea52a*/
}
}
LABEL_24:
if ( v7 != 1 && v7 != 16 ) /*0x100ea576*/
{
if ( v7 != 10 && v7 != 11 ) /*0x100ea584*/
{
switch ( v7 ) /*0x100ea595*/
{
case 4: /*0x100ea595*/
case 5: /*0x100ea595*/
case 6: /*0x100ea595*/
case 7: /*0x100ea595*/
case 8: /*0x100ea595*/
case 12: /*0x100ea595*/
case 13: /*0x100ea595*/
case 14: /*0x100ea595*/
case 15: /*0x100ea595*/
goto LABEL_38;
default:
goto LABEL_146;
}
}
if ( (unsigned int)a2 > 0x1111002F ) /*0x100ea5b6*/
{
switch ( (unsigned int)a2 ) /*0x100ea699*/
{
case 0x11110034u: /*0x100ea699*/
case 0x11110035u: /*0x100ea699*/
case 0x11110068u: /*0x100ea699*/
case 0x11110069u: /*0x100ea699*/
goto LABEL_46;
default:
goto LABEL_38;
}
}
if ( (unsigned int)a2 >= 0x1111002B ) /*0x100ea5c2*/
goto LABEL_47; /*0x100ea5c2*/
if ( (char *)a2 <= (char *)((char *)&loc_10100004 + 1) ) /*0x100ea5ce*/
{
if ( (char *)a2 != (char *)((char *)&loc_10100004 + 1) ) /*0x100ea5d0*/
{
if ( a2 == (int (__cdecl *)(int, int))65546 ) /*0x100ea5dc*/
{
v9 = sub_100E5030(a1: (int)a3, a2: v3, a3: dword_10777818[11 * a1], a4: dword_1077781C[11 * a1]); /*0x100ea5f5*/
LABEL_132:
v10 = v9; /*0x100eaa37*/
goto LABEL_133; /*0x100eaa37*/
}
goto LABEL_38; /*0x100ea5dc*/
}
LABEL_47:
v9 = sub_10102400(a1: v4, a2: v3, a3: a2, a4: v5); /*0x100ea6a4*/
goto LABEL_132; /*0x100ea6b0*/
}
if ( (unsigned int)a2 >= 0x11110027 && (unsigned int)a2 <= 0x11110028 ) /*0x100ea610*/
{
LABEL_46:
v5 = (int)a3; /*0x100ea6a0*/
goto LABEL_47; /*0x100ea6a0*/
}
LABEL_38:
if ( (unsigned int)a2 <= 0x11110024 ) /*0x100ea61c*/
{
if ( (unsigned int)a2 >= 0x11110023 ) /*0x100ea628*/
{
v14 = a3; /*0x100ea929*/
v10 = sub_100E48C0(a1: v17, a2: v18, a3: (unsigned int)a2, a4: (unsigned __int8 *)a3); /*0x100ea93e*/
if ( (v17 == 1 || v17 == 15) && sub_100E57C0(a1: (unsigned int)a2, a2: (unsigned __int8 *)a3) >= 0 ) /*0x100ea95c*/
{
v10 = 0; /*0x100ea962*/
LABEL_135:
if ( a2 == (int (__cdecl *)(int, int))65546 ) /*0x100eaa47*/
{
if ( *((_BYTE *)v14 + 2) == 72 && *((_BYTE *)v14 + 3) == 86 ) /*0x100eaa53*/
{
v16 = *((_BYTE **)v14 + 1); /*0x100eaa55*/
if ( *v16 == 16 ) /*0x100eaa5b*/
{
v10 = -21; /*0x100eaa5d*/
*v16 = 0; /*0x100eaa62*/
}
}
goto LABEL_142; /*0x100eaa65*/
}
if ( a2 != (int (__cdecl *)(int, int))286326819 && a2 != (int (__cdecl *)(int, int))286326820 ) /*0x100eaa75*/
{
LABEL_142:
if ( v17 == 1 || v17 == 15 ) /*0x100eaa81*/
sub_100E57C0(a1: (unsigned int)a2, a2: (unsigned __int8 *)v14); /*0x100eaa87*/
}
LABEL_145:
CWnd::UnlockRenderTarget(this: (CWnd *)v5); /*0x100eaa8c*/
return v10; /*0x100eaa9a*/
}
LABEL_133:
if ( v10 < 0 ) /*0x100eaa3b*/
goto LABEL_145; /*0x100eaa3b*/
v14 = a3; /*0x100eaa3d*/
goto LABEL_135; /*0x100eaa3d*/
}
if ( (unsigned int)a2 > 0x100006 ) /*0x100ea634*/
{
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x100ea8f9*/
{
if ( v7 != 15 || v18 != 1 ) /*0x100ea90a*/
{
LABEL_4:
CWnd::UnlockRenderTarget(this: (CWnd *)v5); /*0x100ea488*/
return -1; /*0x100ea495*/
}
v10 = dword_10777704; /*0x100ea90c*/
goto LABEL_133; /*0x100ea912*/
}
}
else
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x100ea63a*/
{
v10 = v19; /*0x100ea8ea*/
goto LABEL_133; /*0x100ea8ee*/
}
if ( a2 == (int (__cdecl *)(int, int))129 ) /*0x100ea647*/
{
dword_10777828[11 * a1] = *(_DWORD *)a3 >> 31; /*0x100ea8da*/
v9 = sub_100E48C0(a1: v7, a2: v18, a3: 0x81u, a4: (unsigned __int8 *)a3); /*0x100ea8e5*/
goto LABEL_132; /*0x100ea8e5*/
}
if ( a2 == (int (__cdecl *)(int, int))164 ) /*0x100ea650*/
{
v10 = sub_100E48C0(a1: v7, a2: v18, a3: 0xA4u, a4: (unsigned __int8 *)a3); /*0x100ea66d*/
v5 = dword_10777828[11 * a1]; /*0x100ea673*/
dword_10777824[11 * a1] = v5; /*0x100ea67c*/
goto LABEL_133; /*0x100ea682*/
}
}
LABEL_119:
v9 = sub_100E48C0(a1: v7, a2: v18, a3: (unsigned int)a2, a4: (unsigned __int8 *)a3); /*0x100ea982*/
goto LABEL_132; /*0x100ea988*/
}
if ( a2 == (int (__cdecl *)(int, int))286326826 ) /*0x100ea970*/
{
if ( v7 == 16 && v18 == 1 ) /*0x100eaa09*/
{
v10 = 0; /*0x100eaa15*/
*(_DWORD *)a3 = dword_10777708; /*0x100eaa17*/
v14 = a3; /*0x100eaa19*/
goto LABEL_142; /*0x100eaa1b*/
}
v9 = sub_100E48C0(a1: v7, a2: v18, a3: 0x1111002Au, a4: (unsigned __int8 *)a3); /*0x100eaa2f*/
goto LABEL_132; /*0x100eaa2f*/
}
if ( a2 != (int (__cdecl *)(int, int))286326836 ) /*0x100ea979*/
{
if ( a2 == (int (__cdecl *)(int, int))286327039 ) /*0x100ea980*/
{
v5 = 44 * a1; /*0x100ea991*/
*(&off_1077782C + 11 * a1) = (int (*)())a3; /*0x100ea995*/
v10 = 0; /*0x100ea99b*/
v14 = a3; /*0x100ea99d*/
goto LABEL_142; /*0x100ea99f*/
}
goto LABEL_119; /*0x100ea980*/
}
v15 = *(_DWORD *)a3; /*0x100ea9a8*/
if ( *(int *)a3 >= -1 && v15 != 0 && v15 <= 255 ) /*0x100ea9c1*/
{
if ( v15 == -1 ) /*0x100ea9ca*/
v15 = 0; /*0x100ea9cc*/
v10 = sub_100E48C0(a1: v17, a2: v18, a3: 0x11110034u, a4: (unsigned __int8 *)a3); /*0x100ea9e5*/
if ( v10 < 0 ) /*0x100ea9ec*/
goto LABEL_145; /*0x100ea9ec*/
v5 = 44 * a1; /*0x100ea9f2*/
dword_10777820[11 * a1] = v15; /*0x100ea9f6*/
goto LABEL_133; /*0x100ea9fc*/
}
goto LABEL_146; /*0x100ea9c1*/
}
if ( a3 != nullptr ) /*0x100ea6b7*/
v11 = *(_DWORD *)a3; /*0x100ea6bd*/
else
v11 = 0; /*0x100ea6c1*/
if ( (char *)a2 <= (char *)&loc_10100600 ) /*0x100ea6c9*/
{
if ( (char *)a2 == (char *)&loc_10100600 ) /*0x100ea6cf*/
{
v12 = (int)&loc_10100600; /*0x100ea780*/
goto LABEL_100; /*0x100ea785*/
}
if ( (char *)a2 <= (char *)((char *)&loc_10100004 + 1) ) /*0x100ea6db*/
{
if ( (char *)a2 == (char *)((char *)&loc_10100004 + 1) ) /*0x100ea6dd*/
{
v12 = (int)&loc_10100004 + 1; /*0x100ea72a*/
}
else if ( (unsigned int)a2 > 0x100006 ) /*0x100ea6e5*/
{
if ( a2 != (int (__cdecl *)(int, int))1048832 ) /*0x100ea71d*/
goto LABEL_38; /*0x100ea71d*/
v12 = 1048832; /*0x100ea723*/
}
else if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x100ea6e7*/
{
v12 = 1048582; /*0x100ea70d*/
}
else if ( a2 == (int (__cdecl *)(int, int))65546 ) /*0x100ea6f0*/
{
v12 = 65546; /*0x100ea703*/
}
else
{
if ( a2 != (int (__cdecl *)(int, int))65547 ) /*0x100ea6f3*/
goto LABEL_38; /*0x100ea6f3*/
v12 = 65547; /*0x100ea6f9*/
}
LABEL_100:
v13 = sub_101016F0(a1: dword_107776F8, a2: v12, a3: v5); /*0x100ea880*/
v10 = v13; /*0x100ea88d*/
if ( v13 < 0 ) /*0x100ea894*/
goto LABEL_145; /*0x100ea894*/
if ( a2 == (int (__cdecl *)(int, int))286326825 ) /*0x100ea8a0*/
{
dword_10777708 = v11; /*0x100ea8a2*/
}
else if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x100ea8b3*/
{
v5 = dword_10777704 & 0x2000000; /*0x100ea8bf*/
v10 = dword_10777704 & 0x2000000 | v13; /*0x100ea8c5*/
}
goto LABEL_133; /*0x100ea8a8*/
}
if ( (char *)a2 > (char *)((char *)&loc_101003FF + 1) ) /*0x100ea73a*/
{
if ( (char *)a2 != (char *)((char *)&loc_101004FC + 4) ) /*0x100ea773*/
goto LABEL_38; /*0x100ea773*/
v12 = (int)a2; /*0x100ea779*/
goto LABEL_100; /*0x100ea77b*/
}
if ( (char *)a2 != (char *)((char *)&loc_101003FF + 1) ) /*0x100ea73c*/
{
if ( (char *)a2 == (char *)sub_10100200 ) /*0x100ea744*/
{
v12 = (int)sub_10100200; /*0x100ea759*/
}
else
{
if ( (char *)a2 != (char *)&loc_10100300 ) /*0x100ea74c*/
goto LABEL_38; /*0x100ea74c*/
v12 = (int)a2; /*0x100ea752*/
}
goto LABEL_100; /*0x100ea754*/
}
v12 = (int)&loc_101003FF + 1; /*0x100ea763*/
LABEL_99:
v5 = v11; /*0x100ea87e*/
goto LABEL_100; /*0x100ea87e*/
}
if ( (unsigned int)a2 <= 0x1111002B ) /*0x100ea790*/
{
if ( a2 == (int (__cdecl *)(int, int))286326827 ) /*0x100ea792*/
{
v12 = (int)&loc_10100004; /*0x100ea7e3*/
goto LABEL_100; /*0x100ea7e8*/
}
if ( (unsigned int)a2 > 0x11110021 ) /*0x100ea79a*/
{
if ( a2 != (int (__cdecl *)(int, int))286326825 ) /*0x100ea7d3*/
goto LABEL_38; /*0x100ea7d3*/
v12 = (int)&loc_1010FFFC + 5; /*0x100ea7d9*/
}
else
{
if ( a2 != (int (__cdecl *)(int, int))286326817 ) /*0x100ea79c*/
{
if ( (char *)a2 == (char *)((char *)&loc_101006FF + 1) ) /*0x100ea7a4*/
{
v12 = (int)&loc_101006FF + 1; /*0x100ea7b9*/
}
else
{
if ( a2 != sub_10100800 ) /*0x100ea7ac*/
goto LABEL_38; /*0x100ea7ac*/
v12 = (int)a2; /*0x100ea7b2*/
}
goto LABEL_100; /*0x100ea7b4*/
}
v12 = (int)&locret_1001001F; /*0x100ea7c3*/
}
goto LABEL_99; /*0x100ea7c8*/
}
v5 = (unsigned __int8)byte_100EAB14[(_DWORD)a2 - 286326828]; /*0x100ea7fc*/
switch ( (unsigned int)a2 ) /*0x100ea803*/
{
case 0x1111002Cu: /*0x100ea803*/
v12 = 268500992; /*0x100ea80a*/
goto LABEL_99; /*0x100ea80f*/
case 0x1111002Du: /*0x100ea803*/
case 0x1111002Eu: /*0x100ea803*/
case 0x1111002Fu: /*0x100ea803*/
case 0x11110031u: /*0x100ea803*/
case 0x11110032u: /*0x100ea803*/
case 0x11110033u: /*0x100ea803*/
goto LABEL_38;
case 0x11110030u: /*0x100ea803*/
v12 = 268500994; /*0x100ea811*/
goto LABEL_99; /*0x100ea816*/
case 0x11110034u: /*0x100ea803*/
v12 = (int)&loc_10110015 + 6; /*0x100ea81b*/
v5 = v11; /*0x100ea820*/
if ( v11 < -1 || v11 == 0 || v11 > 255 ) /*0x100ea82e*/
goto LABEL_146; /*0x100ea82e*/
if ( v19 != 2 ) /*0x100ea835*/
goto LABEL_100; /*0x100ea835*/
dword_10777700 = v11; /*0x100ea837*/
CWnd::UnlockRenderTarget(this: (CWnd *)v11); /*0x100ea83d*/
result = 0; /*0x100ea845*/
break; /*0x100ea84b*/
case 0x11110035u: /*0x100ea803*/
v12 = (int)&loc_1011000D; /*0x100ea860*/
if ( v11 == 0 ) /*0x100ea865*/
v11 = sub_101016F0(a1: dword_107776F8, a2: (char *)&loc_10100004 + 1, a3: 0); /*0x100ea87c*/
goto LABEL_99; /*0x100ea87c*/
default:
v5 = (int)a3; /*0xf1c00018*/
goto LABEL_38; /*0xf1c00018*/
}
return result; /*0x100ea474*/
}
