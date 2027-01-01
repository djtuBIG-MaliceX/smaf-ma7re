// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102285E0
// address: 0x102285e0
// end: 0x10228b62
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102285E0(int a1, int (__cdecl *a2)(int, int), CWnd *a3)
{
int v3; // ecx
int result; // eax
int v5; // ebx
int v6; // esi
bool v7; // zf
int v8; // ebp
int v9; // ebx
int v10; // eax
int v11; // esi
int v12; // eax
CWnd *v13; // ebx
int v14; // ebx
_BYTE *v15; // eax
int v16; // [esp+0h] [ebp-Ch]
int v17; // [esp+8h] [ebp-4h]

sub_10027E70(); /*0x102285e3*/
if ( byte_1078FF78 == 0 ) /*0x102285ef*/
goto LABEL_2; /*0x102285ef*/
if ( dword_1078FF7C != (CWnd *)1 ) /*0x10228606*/
goto LABEL_4; /*0x10228606*/
if ( a1 <= 0 || a1 > 9 ) /*0x10228623*/
goto LABEL_133; /*0x10228623*/
v5 = dword_10790080[11 * a1]; /*0x1022862d*/
v6 = dword_10790084[11 * a1]; /*0x10228634*/
v17 = dword_10790088[11 * a1]; /*0x10228649*/
v16 = v5; /*0x10228651*/
if ( sub_100E4E80(a1: a2, a2: v17) != 0 ) /*0x1022865c*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x102285f1*/
return -8; /*0x102285fe*/
}
if ( sub_1014C320(a1: (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))a2, a2: v5) != 0 ) /*0x1022867a*/
goto LABEL_133; /*0x1022867a*/
v3 = (int)a3; /*0x10228693*/
if ( (unsigned int)a2 > 0x10100500 ) /*0x10228697*/
{
if ( (unsigned int)a2 > 0x11110050 ) /*0x102286c9*/
{
v7 = a2 == (int (__cdecl *)(int, int))286326904; /*0x102286dd*/
}
else
{
if ( a2 == (int (__cdecl *)(int, int))286326864 || (char *)a2 == (char *)sub_10100800 ) /*0x102286d3*/
goto LABEL_25; /*0x102286d3*/
v7 = a2 == (int (__cdecl *)(int, int))286326827; /*0x102286d5*/
}
}
else
{
if ( a2 == (int (__cdecl *)(int, int))((char *)&loc_101004FC + 4) ) /*0x10228699*/
goto LABEL_25; /*0x10228699*/
if ( (unsigned int)a2 > 0x100006 ) /*0x102286a1*/
{
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x102286b9*/
goto LABEL_25; /*0x102286b9*/
v7 = a2 == (int (__cdecl *)(int, int))((char *)&loc_10100004 + 1); /*0x102286bb*/
}
else
{
if ( a2 == (int (__cdecl *)(int, int))1048582 || a2 == (int (__cdecl *)(int, int))128 ) /*0x102286ac*/
goto LABEL_25; /*0x102286ac*/
v7 = a2 == (int (__cdecl *)(int, int))164; /*0x102286ae*/
}
}
if ( !v7 && a3 == nullptr ) /*0x102286e7*/
goto LABEL_133; /*0x102286e7*/
LABEL_25:
if ( v5 != 1 && v5 != 16 ) /*0x102286f2*/
{
switch ( v5 ) /*0x10228703*/
{
case 4: /*0x10228703*/
case 5: /*0x10228703*/
case 6: /*0x10228703*/
case 7: /*0x10228703*/
case 8: /*0x10228703*/
case 12: /*0x10228703*/
case 13: /*0x10228703*/
case 14: /*0x10228703*/
case 15: /*0x10228703*/
goto LABEL_85;
default:
goto LABEL_133;
}
}
if ( a3 != nullptr ) /*0x10228720*/
v8 = *(_DWORD *)a3; /*0x10228722*/
else
v8 = 0; /*0x10228726*/
if ( (char *)a2 <= (char *)&loc_10100600 ) /*0x1022872e*/
{
if ( (char *)a2 == (char *)&loc_10100600 ) /*0x10228734*/
{
v9 = (int)&loc_10100600; /*0x102287e5*/
goto LABEL_80; /*0x102287ea*/
}
if ( (unsigned int)a2 <= 0x10100005 ) /*0x10228740*/
{
if ( a2 == (int (__cdecl *)(int, int))((char *)&loc_10100004 + 1) ) /*0x10228742*/
{
v9 = 269484037; /*0x1022878f*/
goto LABEL_80; /*0x10228794*/
}
if ( (unsigned int)a2 > 0x100006 ) /*0x1022874a*/
{
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x10228782*/
{
v9 = 1048832; /*0x10228788*/
goto LABEL_80; /*0x1022878a*/
}
}
else
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x1022874c*/
{
v9 = 1048582; /*0x10228772*/
goto LABEL_80; /*0x10228777*/
}
if ( a2 == (int (__cdecl *)(int, int))65546 ) /*0x10228755*/
{
v9 = 65546; /*0x10228768*/
goto LABEL_80; /*0x1022876d*/
}
if ( a2 == (int (__cdecl *)(int, int))65547 ) /*0x10228758*/
{
v9 = 65547; /*0x1022875e*/
LABEL_80:
v10 = sub_1023F1A0(a1: dword_1078FF80, a2: v9, a3: v3); /*0x102288e4*/
v11 = v10; /*0x102288f2*/
if ( v10 < 0 ) /*0x102288f9*/
goto LABEL_132; /*0x102288f9*/
if ( a2 == (int (__cdecl *)(int, int))286326825 ) /*0x10228905*/
{
dword_1078FF90 = v8; /*0x10228907*/
}
else if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x10228918*/
{
v11 = dword_1078FF8C & 0x2000000 | v10; /*0x1022892a*/
}
goto LABEL_120; /*0x1022890d*/
}
}
goto LABEL_85; /*0x10228758*/
}
if ( (unsigned int)a2 <= 0x10100400 ) /*0x1022879f*/
{
if ( a2 != (int (__cdecl *)(int, int))((char *)&loc_101003FF + 1) ) /*0x102287a1*/
{
if ( (char *)a2 == (char *)sub_10100200 ) /*0x102287a9*/
{
v9 = (int)sub_10100200; /*0x102287be*/
goto LABEL_80; /*0x102287c3*/
}
if ( (char *)a2 == (char *)&loc_10100300 ) /*0x102287b1*/
{
v9 = (int)a2; /*0x102287b7*/
goto LABEL_80; /*0x102287b9*/
}
goto LABEL_85; /*0x102287b1*/
}
v9 = 269485056; /*0x102287c8*/
LABEL_79:
v3 = v8; /*0x102288e2*/
goto LABEL_80; /*0x102288e2*/
}
if ( a2 == (int (__cdecl *)(int, int))((char *)&loc_101004FC + 4) ) /*0x102287d8*/
{
v9 = 269485312; /*0x102287de*/
goto LABEL_80; /*0x102287e0*/
}
goto LABEL_85; /*0x102287d8*/
}
if ( (unsigned int)a2 <= 0x1111002B ) /*0x102287f5*/
{
if ( a2 == (int (__cdecl *)(int, int))286326827 ) /*0x102287f7*/
{
v9 = (int)&loc_10100004; /*0x10228848*/
goto LABEL_80; /*0x1022884d*/
}
if ( (unsigned int)a2 > 0x11110021 ) /*0x102287ff*/
{
if ( a2 == (int (__cdecl *)(int, int))286326825 ) /*0x10228838*/
{
v9 = (int)&loc_1010FFFC + 5; /*0x1022883e*/
goto LABEL_79; /*0x10228843*/
}
}
else
{
if ( a2 == (int (__cdecl *)(int, int))286326817 ) /*0x10228801*/
{
v9 = (int)&locret_1001001F; /*0x10228828*/
goto LABEL_79; /*0x1022882d*/
}
if ( a2 == (int (__cdecl *)(int, int))((char *)&loc_101006FF + 1) ) /*0x10228809*/
{
v9 = 269485824; /*0x1022881e*/
goto LABEL_80; /*0x10228823*/
}
if ( (char *)a2 == (char *)sub_10100800 ) /*0x10228811*/
{
v9 = (int)a2; /*0x10228817*/
goto LABEL_80; /*0x10228819*/
}
}
LABEL_85:
if ( (unsigned int)a2 <= 0x11110024 ) /*0x10228937*/
{
if ( (unsigned int)a2 >= 0x11110023 ) /*0x10228943*/
{
v13 = a3; /*0x102289eb*/
v11 = sub_10223920(a1: v16, a2: v6, a3: (unsigned int)a2, a4: (unsigned __int8 *)a3); /*0x102289fe*/
if ( (v16 == 1 || v16 == 15) && sub_10223EE0(a1: (unsigned int)a2, a2: (unsigned __int8 *)a3) >= 0 ) /*0x10228a1e*/
{
v11 = 0; /*0x10228a24*/
LABEL_122:
if ( a2 == (int (__cdecl *)(int, int))65546 ) /*0x10228afe*/
{
if ( *((_BYTE *)v13 + 2) == 72 && *((_BYTE *)v13 + 3) == 86 ) /*0x10228b0a*/
{
v15 = *((_BYTE **)v13 + 1); /*0x10228b0c*/
if ( *v15 == 16 ) /*0x10228b12*/
{
v11 = -21; /*0x10228b14*/
*v15 = 0; /*0x10228b19*/
}
}
goto LABEL_129; /*0x10228b1c*/
}
if ( a2 != (int (__cdecl *)(int, int))286326819 && a2 != (int (__cdecl *)(int, int))286326820 ) /*0x10228b2c*/
{
LABEL_129:
if ( v16 == 1 || v16 == 15 ) /*0x10228b38*/
sub_10223EE0(a1: (unsigned int)a2, a2: (unsigned __int8 *)v13); /*0x10228b3d*/
}
LABEL_132:
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x10228b45*/
return v11; /*0x10228b53*/
}
LABEL_120:
if ( v11 < 0 ) /*0x10228af2*/
goto LABEL_132; /*0x10228af2*/
v13 = a3; /*0x10228af4*/
goto LABEL_122; /*0x10228af4*/
}
if ( (unsigned int)a2 > 0x100006 ) /*0x1022894f*/
{
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x102289be*/
{
if ( v5 != 15 || v6 != 1 ) /*0x102289cc*/
{
LABEL_4:
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x10228608*/
return -1; /*0x10228613*/
}
v11 = dword_1078FF8C; /*0x102289ce*/
goto LABEL_120; /*0x102289d4*/
}
}
else
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x10228951*/
{
v11 = v17; /*0x102289af*/
goto LABEL_120; /*0x102289b3*/
}
if ( a2 == (int (__cdecl *)(int, int))129 ) /*0x1022895a*/
{
dword_107900A4[11 * a1] = *(_DWORD *)a3 >> 31; /*0x1022899f*/
v12 = sub_10223920(a1: v5, a2: v6, a3: 0x81u, a4: (unsigned __int8 *)a3); /*0x102289aa*/
LABEL_119:
v11 = v12; /*0x10228aeb*/
goto LABEL_120; /*0x10228aeb*/
}
if ( a2 == (int (__cdecl *)(int, int))164 ) /*0x1022895f*/
{
v11 = sub_10223920(a1: v5, a2: v6, a3: 0xA4u, a4: (unsigned __int8 *)a3); /*0x1022897a*/
v3 = dword_107900A4[11 * a1]; /*0x10228980*/
dword_107900A0[11 * a1] = v3; /*0x10228986*/
goto LABEL_120; /*0x1022898c*/
}
}
LABEL_106:
v12 = sub_10223920(a1: v5, a2: v6, a3: (unsigned int)a2, a4: (unsigned __int8 *)a3); /*0x10228a44*/
goto LABEL_119; /*0x10228a4a*/
}
if ( a2 == (int (__cdecl *)(int, int))286326826 ) /*0x10228a32*/
{
if ( v5 == 16 && v6 == 1 ) /*0x10228ac2*/
{
v3 = dword_1078FF90; /*0x10228ac8*/
v11 = 0; /*0x10228ace*/
*(_DWORD *)a3 = dword_1078FF90; /*0x10228ad0*/
v13 = a3; /*0x10228ad2*/
goto LABEL_129; /*0x10228ad4*/
}
v12 = sub_10223920(a1: v5, a2: v6, a3: 0x1111002Au, a4: (unsigned __int8 *)a3); /*0x10228ae6*/
goto LABEL_119; /*0x10228ae6*/
}
if ( a2 != (int (__cdecl *)(int, int))286326836 ) /*0x10228a3b*/
{
if ( a2 == (int (__cdecl *)(int, int))286327039 ) /*0x10228a42*/
{
v3 = 44 * a1; /*0x10228a53*/
*(&off_107900A8 + 11 * a1) = (int (*)())a3; /*0x10228a57*/
v11 = 0; /*0x10228a5d*/
v13 = a3; /*0x10228a5f*/
goto LABEL_129; /*0x10228a61*/
}
goto LABEL_106; /*0x10228a42*/
}
v14 = *(_DWORD *)a3; /*0x10228a66*/
if ( *(int *)a3 >= -1 && v14 != 0 && v14 <= 255 ) /*0x10228a7f*/
{
if ( v14 == -1 ) /*0x10228a88*/
v14 = 0; /*0x10228a8a*/
v11 = sub_10223920(a1: v16, a2: v6, a3: 0x11110034u, a4: (unsigned __int8 *)a3); /*0x10228aa1*/
if ( v11 < 0 ) /*0x10228aa8*/
goto LABEL_132; /*0x10228aa8*/
dword_1079009C[11 * a1] = v14; /*0x10228ab2*/
goto LABEL_120; /*0x10228ab8*/
}
LABEL_133:
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x10228b54*/
return -2; /*0x10228b59*/
}
switch ( (unsigned int)a2 ) /*0x10228868*/
{
case 0x1111002Cu: /*0x10228868*/
v9 = 268500992; /*0x1022886f*/
goto LABEL_79; /*0x10228874*/
case 0x11110030u: /*0x10228868*/
v9 = 268500994; /*0x10228876*/
goto LABEL_79; /*0x1022887b*/
case 0x11110034u: /*0x10228868*/
v9 = (int)&loc_10110015 + 6; /*0x10228880*/
v3 = v8; /*0x10228885*/
if ( v8 < -1 || v8 == 0 || v8 > 255 ) /*0x10228893*/
goto LABEL_133; /*0x10228893*/
if ( v17 != 2 ) /*0x1022889a*/
goto LABEL_80; /*0x1022889a*/
dword_1078FF88 = v8; /*0x1022889c*/
CWnd::UnlockRenderTarget(this: (CWnd *)v8); /*0x102288a2*/
result = 0; /*0x102288aa*/
break; /*0x102288b0*/
case 0x11110035u: /*0x10228868*/
v9 = (int)&loc_1011000D; /*0x102288c5*/
if ( v8 == 0 ) /*0x102288ca*/
v8 = sub_1023F1A0(a1: dword_1078FF80, a2: 269484037, a3: 0); /*0x102288e0*/
goto LABEL_79; /*0x102288e0*/
default:
goto LABEL_85;
}
return result; /*0x102285fb*/
}
