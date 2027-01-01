// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100831D0
// address: 0x100831d0
// end: 0x1008382b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100831D0(int a1, int (__cdecl *a2)(int, int), CWnd *a3)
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

v3 = dword_1076F510; /*0x100831d4*/
v4 = dword_1076F508; /*0x100831db*/
sub_10027E70(); /*0x100831e1*/
if ( byte_1076F418 == 0 ) /*0x100831ed*/
goto LABEL_2; /*0x100831ed*/
if ( dword_1076F41C != (CWnd *)1 ) /*0x10083206*/
goto LABEL_4; /*0x10083206*/
if ( a1 <= 0 || a1 > 9 ) /*0x10083225*/
goto LABEL_146; /*0x10083225*/
v7 = dword_1076F52C[11 * a1]; /*0x1008323a*/
v18 = dword_1076F530[11 * a1]; /*0x1008324a*/
v19 = dword_1076F534[11 * a1]; /*0x1008324e*/
v17 = v7; /*0x10083256*/
if ( sub_100E4E80(a1: v19) != 0 ) /*0x10083261*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: (CWnd *)v5); /*0x100831ef*/
return -8; /*0x100831fe*/
}
if ( sub_1014C320(a1: v7) != 0 ) /*0x10083280*/
goto LABEL_146; /*0x10083280*/
v5 = (int)a3; /*0x1008328c*/
if ( (char *)a2 > (char *)((char *)&loc_101004FC + 4) ) /*0x10083290*/
{
if ( (unsigned int)a2 > 0x11110050 ) /*0x100832c2*/
{
v8 = a2 == (int (__cdecl *)(int, int))286326904; /*0x100832d6*/
goto LABEL_22; /*0x100832d6*/
}
if ( a2 != (int (__cdecl *)(int, int))286326864 && a2 != sub_10100800 ) /*0x100832cc*/
{
v8 = a2 == (int (__cdecl *)(int, int))286326827; /*0x100832ce*/
goto LABEL_22; /*0x100832d4*/
}
}
else
{
if ( (char *)a2 == (char *)((char *)&loc_101004FC + 4) ) /*0x10083292*/
goto LABEL_24; /*0x10083292*/
if ( (unsigned int)a2 > 0x100006 ) /*0x1008329a*/
{
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x100832b2*/
goto LABEL_24; /*0x100832b2*/
v8 = (char *)a2 == (char *)((char *)&loc_10100004 + 1); /*0x100832b4*/
LABEL_22:
if ( v8 || a3 != nullptr ) /*0x100832e0*/
goto LABEL_24; /*0x100832e0*/
LABEL_146:
CWnd::UnlockRenderTarget(this: (CWnd *)v5); /*0x1008381b*/
return -2; /*0x10083821*/
}
if ( a2 != (int (__cdecl *)(int, int))1048582 && a2 != (int (__cdecl *)(int, int))128 ) /*0x100832a5*/
{
v8 = a2 == (int (__cdecl *)(int, int))164; /*0x100832a7*/
goto LABEL_22; /*0x100832aa*/
}
}
LABEL_24:
if ( v7 != 1 && v7 != 16 ) /*0x100832f6*/
{
if ( v7 != 10 && v7 != 11 ) /*0x10083304*/
{
switch ( v7 ) /*0x10083315*/
{
case 4: /*0x10083315*/
case 5: /*0x10083315*/
case 6: /*0x10083315*/
case 7: /*0x10083315*/
case 8: /*0x10083315*/
case 12: /*0x10083315*/
case 13: /*0x10083315*/
case 14: /*0x10083315*/
case 15: /*0x10083315*/
goto LABEL_38;
default:
goto LABEL_146;
}
}
if ( (unsigned int)a2 > 0x1111002F ) /*0x10083336*/
{
switch ( (unsigned int)a2 ) /*0x10083419*/
{
case 0x11110034u: /*0x10083419*/
case 0x11110035u: /*0x10083419*/
case 0x11110068u: /*0x10083419*/
case 0x11110069u: /*0x10083419*/
goto LABEL_46;
default:
goto LABEL_38;
}
}
if ( (unsigned int)a2 >= 0x1111002B ) /*0x10083342*/
goto LABEL_47; /*0x10083342*/
if ( (char *)a2 <= (char *)((char *)&loc_10100004 + 1) ) /*0x1008334e*/
{
if ( (char *)a2 != (char *)((char *)&loc_10100004 + 1) ) /*0x10083350*/
{
if ( a2 == (int (__cdecl *)(int, int))65546 ) /*0x1008335c*/
{
v9 = sub_1007DDC0(a1: (int)a3, a2: v3, a3: dword_1076F540[11 * a1], a4: dword_1076F544[11 * a1]); /*0x10083375*/
LABEL_132:
v10 = v9; /*0x100837b7*/
goto LABEL_133; /*0x100837b7*/
}
goto LABEL_38; /*0x1008335c*/
}
LABEL_47:
v9 = sub_1009B100(a1: v4, a2: v3, a3: a2, a4: v5); /*0x10083424*/
goto LABEL_132; /*0x10083430*/
}
if ( (unsigned int)a2 >= 0x11110027 && (unsigned int)a2 <= 0x11110028 ) /*0x10083390*/
{
LABEL_46:
v5 = (int)a3; /*0x10083420*/
goto LABEL_47; /*0x10083420*/
}
LABEL_38:
if ( (unsigned int)a2 <= 0x11110024 ) /*0x1008339c*/
{
if ( (unsigned int)a2 >= 0x11110023 ) /*0x100833a8*/
{
v14 = a3; /*0x100836a9*/
v10 = sub_1007D800(a1: v17, a2: v18, a3: (unsigned int)a2, a4: (unsigned __int8 *)a3); /*0x100836be*/
if ( (v17 == 1 || v17 == 15) && sub_1007E550(a1: (unsigned int)a2, a2: (unsigned __int8 *)a3) >= 0 ) /*0x100836dc*/
{
v10 = 0; /*0x100836e2*/
LABEL_135:
if ( a2 == (int (__cdecl *)(int, int))65546 ) /*0x100837c7*/
{
if ( *((_BYTE *)v14 + 2) == 72 && *((_BYTE *)v14 + 3) == 86 ) /*0x100837d3*/
{
v16 = *((_BYTE **)v14 + 1); /*0x100837d5*/
if ( *v16 == 16 ) /*0x100837db*/
{
v10 = -21; /*0x100837dd*/
*v16 = 0; /*0x100837e2*/
}
}
goto LABEL_142; /*0x100837e5*/
}
if ( a2 != (int (__cdecl *)(int, int))286326819 && a2 != (int (__cdecl *)(int, int))286326820 ) /*0x100837f5*/
{
LABEL_142:
if ( v17 == 1 || v17 == 15 ) /*0x10083801*/
sub_1007E550(a1: (unsigned int)a2, a2: (unsigned __int8 *)v14); /*0x10083807*/
}
LABEL_145:
CWnd::UnlockRenderTarget(this: (CWnd *)v5); /*0x1008380c*/
return v10; /*0x1008381a*/
}
LABEL_133:
if ( v10 < 0 ) /*0x100837bb*/
goto LABEL_145; /*0x100837bb*/
v14 = a3; /*0x100837bd*/
goto LABEL_135; /*0x100837bd*/
}
if ( (unsigned int)a2 > 0x100006 ) /*0x100833b4*/
{
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x10083679*/
{
if ( v7 != 15 || v18 != 1 ) /*0x1008368a*/
{
LABEL_4:
CWnd::UnlockRenderTarget(this: (CWnd *)v5); /*0x10083208*/
return -1; /*0x10083215*/
}
v10 = dword_1076F42C; /*0x1008368c*/
goto LABEL_133; /*0x10083692*/
}
}
else
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x100833ba*/
{
v10 = v19; /*0x1008366a*/
goto LABEL_133; /*0x1008366e*/
}
if ( a2 == (int (__cdecl *)(int, int))129 ) /*0x100833c7*/
{
dword_1076F550[11 * a1] = *(_DWORD *)a3 >> 31; /*0x1008365a*/
v9 = sub_1007D800(a1: v7, a2: v18, a3: 0x81u, a4: (unsigned __int8 *)a3); /*0x10083665*/
goto LABEL_132; /*0x10083665*/
}
if ( a2 == (int (__cdecl *)(int, int))164 ) /*0x100833d0*/
{
v10 = sub_1007D800(a1: v7, a2: v18, a3: 0xA4u, a4: (unsigned __int8 *)a3); /*0x100833ed*/
v5 = dword_1076F550[11 * a1]; /*0x100833f3*/
dword_1076F54C[11 * a1] = v5; /*0x100833fc*/
goto LABEL_133; /*0x10083402*/
}
}
LABEL_119:
v9 = sub_1007D800(a1: v7, a2: v18, a3: (unsigned int)a2, a4: (unsigned __int8 *)a3); /*0x10083702*/
goto LABEL_132; /*0x10083708*/
}
if ( a2 == (int (__cdecl *)(int, int))286326826 ) /*0x100836f0*/
{
if ( v7 == 16 && v18 == 1 ) /*0x10083789*/
{
v10 = 0; /*0x10083795*/
*(_DWORD *)a3 = dword_1076F430; /*0x10083797*/
v14 = a3; /*0x10083799*/
goto LABEL_142; /*0x1008379b*/
}
v9 = sub_1007D800(a1: v7, a2: v18, a3: 0x1111002Au, a4: (unsigned __int8 *)a3); /*0x100837af*/
goto LABEL_132; /*0x100837af*/
}
if ( a2 != (int (__cdecl *)(int, int))286326836 ) /*0x100836f9*/
{
if ( a2 == (int (__cdecl *)(int, int))286327039 ) /*0x10083700*/
{
v5 = 44 * a1; /*0x10083711*/
*(&off_1076F554 + 11 * a1) = (int (*)())a3; /*0x10083715*/
v10 = 0; /*0x1008371b*/
v14 = a3; /*0x1008371d*/
goto LABEL_142; /*0x1008371f*/
}
goto LABEL_119; /*0x10083700*/
}
v15 = *(_DWORD *)a3; /*0x10083728*/
if ( *(int *)a3 >= -1 && v15 != 0 && v15 <= 255 ) /*0x10083741*/
{
if ( v15 == -1 ) /*0x1008374a*/
v15 = 0; /*0x1008374c*/
v10 = sub_1007D800(a1: v17, a2: v18, a3: 0x11110034u, a4: (unsigned __int8 *)a3); /*0x10083765*/
if ( v10 < 0 ) /*0x1008376c*/
goto LABEL_145; /*0x1008376c*/
v5 = 44 * a1; /*0x10083772*/
dword_1076F548[11 * a1] = v15; /*0x10083776*/
goto LABEL_133; /*0x1008377c*/
}
goto LABEL_146; /*0x10083741*/
}
if ( a3 != nullptr ) /*0x10083437*/
v11 = *(_DWORD *)a3; /*0x1008343d*/
else
v11 = 0; /*0x10083441*/
if ( (char *)a2 <= (char *)&loc_10100600 ) /*0x10083449*/
{
if ( (char *)a2 == (char *)&loc_10100600 ) /*0x1008344f*/
{
v12 = (int)&loc_10100600; /*0x10083500*/
goto LABEL_100; /*0x10083505*/
}
if ( (char *)a2 <= (char *)((char *)&loc_10100004 + 1) ) /*0x1008345b*/
{
if ( (char *)a2 == (char *)((char *)&loc_10100004 + 1) ) /*0x1008345d*/
{
v12 = (int)&loc_10100004 + 1; /*0x100834aa*/
}
else if ( (unsigned int)a2 > 0x100006 ) /*0x10083465*/
{
if ( a2 != (int (__cdecl *)(int, int))1048832 ) /*0x1008349d*/
goto LABEL_38; /*0x1008349d*/
v12 = 1048832; /*0x100834a3*/
}
else if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x10083467*/
{
v12 = 1048582; /*0x1008348d*/
}
else if ( a2 == (int (__cdecl *)(int, int))65546 ) /*0x10083470*/
{
v12 = 65546; /*0x10083483*/
}
else
{
if ( a2 != (int (__cdecl *)(int, int))65547 ) /*0x10083473*/
goto LABEL_38; /*0x10083473*/
v12 = 65547; /*0x10083479*/
}
LABEL_100:
v13 = sub_1009A3D0(a1: dword_1076F420, a2: v12, a3: v5); /*0x10083600*/
v10 = v13; /*0x1008360d*/
if ( v13 < 0 ) /*0x10083614*/
goto LABEL_145; /*0x10083614*/
if ( a2 == (int (__cdecl *)(int, int))286326825 ) /*0x10083620*/
{
dword_1076F430 = v11; /*0x10083622*/
}
else if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x10083633*/
{
v5 = dword_1076F42C & 0x2000000; /*0x1008363f*/
v10 = dword_1076F42C & 0x2000000 | v13; /*0x10083645*/
}
goto LABEL_133; /*0x10083628*/
}
if ( (char *)a2 > (char *)((char *)&loc_101003FF + 1) ) /*0x100834ba*/
{
if ( (char *)a2 != (char *)((char *)&loc_101004FC + 4) ) /*0x100834f3*/
goto LABEL_38; /*0x100834f3*/
v12 = (int)a2; /*0x100834f9*/
goto LABEL_100; /*0x100834fb*/
}
if ( (char *)a2 != (char *)((char *)&loc_101003FF + 1) ) /*0x100834bc*/
{
if ( (char *)a2 == (char *)sub_10100200 ) /*0x100834c4*/
{
v12 = (int)sub_10100200; /*0x100834d9*/
}
else
{
if ( (char *)a2 != (char *)&loc_10100300 ) /*0x100834cc*/
goto LABEL_38; /*0x100834cc*/
v12 = (int)a2; /*0x100834d2*/
}
goto LABEL_100; /*0x100834d4*/
}
v12 = (int)&loc_101003FF + 1; /*0x100834e3*/
LABEL_99:
v5 = v11; /*0x100835fe*/
goto LABEL_100; /*0x100835fe*/
}
if ( (unsigned int)a2 <= 0x1111002B ) /*0x10083510*/
{
if ( a2 == (int (__cdecl *)(int, int))286326827 ) /*0x10083512*/
{
v12 = (int)&loc_10100004; /*0x10083563*/
goto LABEL_100; /*0x10083568*/
}
if ( (unsigned int)a2 > 0x11110021 ) /*0x1008351a*/
{
if ( a2 != (int (__cdecl *)(int, int))286326825 ) /*0x10083553*/
goto LABEL_38; /*0x10083553*/
v12 = (int)&loc_1010FFFC + 5; /*0x10083559*/
}
else
{
if ( a2 != (int (__cdecl *)(int, int))286326817 ) /*0x1008351c*/
{
if ( (char *)a2 == (char *)((char *)&loc_101006FF + 1) ) /*0x10083524*/
{
v12 = (int)&loc_101006FF + 1; /*0x10083539*/
}
else
{
if ( a2 != sub_10100800 ) /*0x1008352c*/
goto LABEL_38; /*0x1008352c*/
v12 = (int)a2; /*0x10083532*/
}
goto LABEL_100; /*0x10083534*/
}
v12 = (int)&locret_1001001F; /*0x10083543*/
}
goto LABEL_99; /*0x10083548*/
}
v5 = (unsigned __int8)byte_10083894[(_DWORD)a2 - 286326828]; /*0x1008357c*/
switch ( (unsigned int)a2 ) /*0x10083583*/
{
case 0x1111002Cu: /*0x10083583*/
v12 = 268500992; /*0x1008358a*/
goto LABEL_99; /*0x1008358f*/
case 0x1111002Du: /*0x10083583*/
case 0x1111002Eu: /*0x10083583*/
case 0x1111002Fu: /*0x10083583*/
case 0x11110031u: /*0x10083583*/
case 0x11110032u: /*0x10083583*/
case 0x11110033u: /*0x10083583*/
goto LABEL_38;
case 0x11110030u: /*0x10083583*/
v12 = 268500994; /*0x10083591*/
goto LABEL_99; /*0x10083596*/
case 0x11110034u: /*0x10083583*/
v12 = (int)&loc_10110015 + 6; /*0x1008359b*/
v5 = v11; /*0x100835a0*/
if ( v11 < -1 || v11 == 0 || v11 > 255 ) /*0x100835ae*/
goto LABEL_146; /*0x100835ae*/
if ( v19 != 2 ) /*0x100835b5*/
goto LABEL_100; /*0x100835b5*/
dword_1076F428 = v11; /*0x100835b7*/
CWnd::UnlockRenderTarget(this: (CWnd *)v11); /*0x100835bd*/
result = 0; /*0x100835c5*/
break; /*0x100835cb*/
case 0x11110035u: /*0x10083583*/
v12 = (int)&loc_1011000D; /*0x100835e0*/
if ( v11 == 0 ) /*0x100835e5*/
v11 = sub_1009A3D0(a1: dword_1076F420, a2: (char *)&loc_10100004 + 1, a3: 0); /*0x100835fc*/
goto LABEL_99; /*0x100835fc*/
default:
v5 = (int)a3; /*0xf1c00018*/
goto LABEL_38; /*0xf1c00018*/
}
return result; /*0x100831f4*/
}
