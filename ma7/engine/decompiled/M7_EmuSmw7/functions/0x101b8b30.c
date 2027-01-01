// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B8B30
// address: 0x101b8b30
// end: 0x101b918b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B8B30(int a1, int (__cdecl *a2)(int, int), CWnd *a3)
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

v3 = dword_10787D98; /*0x101b8b34*/
v4 = dword_10787D90; /*0x101b8b3b*/
sub_10027E70(); /*0x101b8b41*/
if ( byte_10787CA0 == 0 ) /*0x101b8b4d*/
goto LABEL_2; /*0x101b8b4d*/
if ( dword_10787CA4 != (CWnd *)1 ) /*0x101b8b66*/
goto LABEL_4; /*0x101b8b66*/
if ( a1 <= 0 || a1 > 9 ) /*0x101b8b85*/
goto LABEL_146; /*0x101b8b85*/
v7 = dword_10787DB4[11 * a1]; /*0x101b8b9a*/
v18 = dword_10787DB8[11 * a1]; /*0x101b8baa*/
v19 = dword_10787DBC[11 * a1]; /*0x101b8bae*/
v17 = v7; /*0x101b8bb6*/
if ( sub_100E4E80(a1: a2, a2: v19) != 0 ) /*0x101b8bc1*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: (CWnd *)v5); /*0x101b8b4f*/
return -8; /*0x101b8b5e*/
}
if ( sub_1014C320(a1: (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))a2, a2: v7) != 0 ) /*0x101b8be0*/
goto LABEL_146; /*0x101b8be0*/
v5 = (int)a3; /*0x101b8bec*/
if ( (unsigned int)a2 > 0x10100500 ) /*0x101b8bf0*/
{
if ( (unsigned int)a2 > 0x11110050 ) /*0x101b8c22*/
{
v8 = a2 == (int (__cdecl *)(int, int))286326904; /*0x101b8c36*/
goto LABEL_22; /*0x101b8c36*/
}
if ( a2 != (int (__cdecl *)(int, int))286326864 && (char *)a2 != (char *)sub_10100800 ) /*0x101b8c2c*/
{
v8 = a2 == (int (__cdecl *)(int, int))286326827; /*0x101b8c2e*/
goto LABEL_22; /*0x101b8c34*/
}
}
else
{
if ( a2 == (int (__cdecl *)(int, int))((char *)&loc_101004FC + 4) ) /*0x101b8bf2*/
goto LABEL_24; /*0x101b8bf2*/
if ( (unsigned int)a2 > 0x100006 ) /*0x101b8bfa*/
{
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x101b8c12*/
goto LABEL_24; /*0x101b8c12*/
v8 = a2 == (int (__cdecl *)(int, int))((char *)&loc_10100004 + 1); /*0x101b8c14*/
LABEL_22:
if ( v8 || a3 != nullptr ) /*0x101b8c40*/
goto LABEL_24; /*0x101b8c40*/
LABEL_146:
CWnd::UnlockRenderTarget(this: (CWnd *)v5); /*0x101b917b*/
return -2; /*0x101b9181*/
}
if ( a2 != (int (__cdecl *)(int, int))1048582 && a2 != (int (__cdecl *)(int, int))128 ) /*0x101b8c05*/
{
v8 = a2 == (int (__cdecl *)(int, int))164; /*0x101b8c07*/
goto LABEL_22; /*0x101b8c0a*/
}
}
LABEL_24:
if ( v7 != 1 && v7 != 16 ) /*0x101b8c56*/
{
if ( v7 != 10 && v7 != 11 ) /*0x101b8c64*/
{
switch ( v7 ) /*0x101b8c75*/
{
case 4: /*0x101b8c75*/
case 5: /*0x101b8c75*/
case 6: /*0x101b8c75*/
case 7: /*0x101b8c75*/
case 8: /*0x101b8c75*/
case 12: /*0x101b8c75*/
case 13: /*0x101b8c75*/
case 14: /*0x101b8c75*/
case 15: /*0x101b8c75*/
goto LABEL_38;
default:
goto LABEL_146;
}
}
if ( (unsigned int)a2 > 0x1111002F ) /*0x101b8c96*/
{
switch ( (unsigned int)a2 ) /*0x101b8d79*/
{
case 0x11110034u: /*0x101b8d79*/
case 0x11110035u: /*0x101b8d79*/
case 0x11110068u: /*0x101b8d79*/
case 0x11110069u: /*0x101b8d79*/
goto LABEL_46;
default:
goto LABEL_38;
}
}
if ( (unsigned int)a2 >= 0x1111002B ) /*0x101b8ca2*/
goto LABEL_47; /*0x101b8ca2*/
if ( (unsigned int)a2 <= 0x10100005 ) /*0x101b8cae*/
{
if ( a2 != (int (__cdecl *)(int, int))((char *)&loc_10100004 + 1) ) /*0x101b8cb0*/
{
if ( a2 == (int (__cdecl *)(int, int))65546 ) /*0x101b8cbc*/
{
v9 = sub_101B3720(a1: (int)a3, a2: v3, a3: dword_10787DC8[11 * a1], a4: dword_10787DCC[11 * a1]); /*0x101b8cd5*/
LABEL_132:
v10 = v9; /*0x101b9117*/
goto LABEL_133; /*0x101b9117*/
}
goto LABEL_38; /*0x101b8cbc*/
}
LABEL_47:
v9 = sub_101D0CF0(a1: v4, a2: v3, a3: a2, a4: v5); /*0x101b8d84*/
goto LABEL_132; /*0x101b8d90*/
}
if ( (unsigned int)a2 >= 0x11110027 && (unsigned int)a2 <= 0x11110028 ) /*0x101b8cf0*/
{
LABEL_46:
v5 = (int)a3; /*0x101b8d80*/
goto LABEL_47; /*0x101b8d80*/
}
LABEL_38:
if ( (unsigned int)a2 <= 0x11110024 ) /*0x101b8cfc*/
{
if ( (unsigned int)a2 >= 0x11110023 ) /*0x101b8d08*/
{
v14 = a3; /*0x101b9009*/
v10 = sub_101B3160(a1: v17, a2: v18, a3: (unsigned int)a2, a4: (unsigned __int8 *)a3); /*0x101b901e*/
if ( (v17 == 1 || v17 == 15) && sub_101B3EB0(a1: (unsigned int)a2, a2: (unsigned __int8 *)a3) >= 0 ) /*0x101b903c*/
{
v10 = 0; /*0x101b9042*/
LABEL_135:
if ( a2 == (int (__cdecl *)(int, int))65546 ) /*0x101b9127*/
{
if ( *((_BYTE *)v14 + 2) == 72 && *((_BYTE *)v14 + 3) == 86 ) /*0x101b9133*/
{
v16 = *((_BYTE **)v14 + 1); /*0x101b9135*/
if ( *v16 == 16 ) /*0x101b913b*/
{
v10 = -21; /*0x101b913d*/
*v16 = 0; /*0x101b9142*/
}
}
goto LABEL_142; /*0x101b9145*/
}
if ( a2 != (int (__cdecl *)(int, int))286326819 && a2 != (int (__cdecl *)(int, int))286326820 ) /*0x101b9155*/
{
LABEL_142:
if ( v17 == 1 || v17 == 15 ) /*0x101b9161*/
sub_101B3EB0(a1: (unsigned int)a2, a2: (unsigned __int8 *)v14); /*0x101b9167*/
}
LABEL_145:
CWnd::UnlockRenderTarget(this: (CWnd *)v5); /*0x101b916c*/
return v10; /*0x101b917a*/
}
LABEL_133:
if ( v10 < 0 ) /*0x101b911b*/
goto LABEL_145; /*0x101b911b*/
v14 = a3; /*0x101b911d*/
goto LABEL_135; /*0x101b911d*/
}
if ( (unsigned int)a2 > 0x100006 ) /*0x101b8d14*/
{
if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x101b8fd9*/
{
if ( v7 != 15 || v18 != 1 ) /*0x101b8fea*/
{
LABEL_4:
CWnd::UnlockRenderTarget(this: (CWnd *)v5); /*0x101b8b68*/
return -1; /*0x101b8b75*/
}
v10 = dword_10787CB4; /*0x101b8fec*/
goto LABEL_133; /*0x101b8ff2*/
}
}
else
{
if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x101b8d1a*/
{
v10 = v19; /*0x101b8fca*/
goto LABEL_133; /*0x101b8fce*/
}
if ( a2 == (int (__cdecl *)(int, int))129 ) /*0x101b8d27*/
{
dword_10787DD8[11 * a1] = *(_DWORD *)a3 >> 31; /*0x101b8fba*/
v9 = sub_101B3160(a1: v7, a2: v18, a3: 0x81u, a4: (unsigned __int8 *)a3); /*0x101b8fc5*/
goto LABEL_132; /*0x101b8fc5*/
}
if ( a2 == (int (__cdecl *)(int, int))164 ) /*0x101b8d30*/
{
v10 = sub_101B3160(a1: v7, a2: v18, a3: 0xA4u, a4: (unsigned __int8 *)a3); /*0x101b8d4d*/
v5 = dword_10787DD8[11 * a1]; /*0x101b8d53*/
dword_10787DD4[11 * a1] = v5; /*0x101b8d5c*/
goto LABEL_133; /*0x101b8d62*/
}
}
LABEL_119:
v9 = sub_101B3160(a1: v7, a2: v18, a3: (unsigned int)a2, a4: (unsigned __int8 *)a3); /*0x101b9062*/
goto LABEL_132; /*0x101b9068*/
}
if ( a2 == (int (__cdecl *)(int, int))286326826 ) /*0x101b9050*/
{
if ( v7 == 16 && v18 == 1 ) /*0x101b90e9*/
{
v10 = 0; /*0x101b90f5*/
*(_DWORD *)a3 = dword_10787CB8; /*0x101b90f7*/
v14 = a3; /*0x101b90f9*/
goto LABEL_142; /*0x101b90fb*/
}
v9 = sub_101B3160(a1: v7, a2: v18, a3: 0x1111002Au, a4: (unsigned __int8 *)a3); /*0x101b910f*/
goto LABEL_132; /*0x101b910f*/
}
if ( a2 != (int (__cdecl *)(int, int))286326836 ) /*0x101b9059*/
{
if ( a2 == (int (__cdecl *)(int, int))286327039 ) /*0x101b9060*/
{
v5 = 44 * a1; /*0x101b9071*/
*(&off_10787DDC + 11 * a1) = (int (*)())a3; /*0x101b9075*/
v10 = 0; /*0x101b907b*/
v14 = a3; /*0x101b907d*/
goto LABEL_142; /*0x101b907f*/
}
goto LABEL_119; /*0x101b9060*/
}
v15 = *(_DWORD *)a3; /*0x101b9088*/
if ( *(int *)a3 >= -1 && v15 != 0 && v15 <= 255 ) /*0x101b90a1*/
{
if ( v15 == -1 ) /*0x101b90aa*/
v15 = 0; /*0x101b90ac*/
v10 = sub_101B3160(a1: v17, a2: v18, a3: 0x11110034u, a4: (unsigned __int8 *)a3); /*0x101b90c5*/
if ( v10 < 0 ) /*0x101b90cc*/
goto LABEL_145; /*0x101b90cc*/
v5 = 44 * a1; /*0x101b90d2*/
dword_10787DD0[11 * a1] = v15; /*0x101b90d6*/
goto LABEL_133; /*0x101b90dc*/
}
goto LABEL_146; /*0x101b90a1*/
}
if ( a3 != nullptr ) /*0x101b8d97*/
v11 = *(_DWORD *)a3; /*0x101b8d9d*/
else
v11 = 0; /*0x101b8da1*/
if ( (char *)a2 <= (char *)&loc_10100600 ) /*0x101b8da9*/
{
if ( (char *)a2 == (char *)&loc_10100600 ) /*0x101b8daf*/
{
v12 = (int)&loc_10100600; /*0x101b8e60*/
goto LABEL_100; /*0x101b8e65*/
}
if ( (unsigned int)a2 <= 0x10100005 ) /*0x101b8dbb*/
{
if ( a2 == (int (__cdecl *)(int, int))((char *)&loc_10100004 + 1) ) /*0x101b8dbd*/
{
v12 = 269484037; /*0x101b8e0a*/
}
else if ( (unsigned int)a2 > 0x100006 ) /*0x101b8dc5*/
{
if ( a2 != (int (__cdecl *)(int, int))1048832 ) /*0x101b8dfd*/
goto LABEL_38; /*0x101b8dfd*/
v12 = 1048832; /*0x101b8e03*/
}
else if ( a2 == (int (__cdecl *)(int, int))1048582 ) /*0x101b8dc7*/
{
v12 = 1048582; /*0x101b8ded*/
}
else if ( a2 == (int (__cdecl *)(int, int))65546 ) /*0x101b8dd0*/
{
v12 = 65546; /*0x101b8de3*/
}
else
{
if ( a2 != (int (__cdecl *)(int, int))65547 ) /*0x101b8dd3*/
goto LABEL_38; /*0x101b8dd3*/
v12 = 65547; /*0x101b8dd9*/
}
LABEL_100:
v13 = sub_101CFFE0(a1: dword_10787CA8, a2: v12, a3: v5); /*0x101b8f60*/
v10 = v13; /*0x101b8f6d*/
if ( v13 < 0 ) /*0x101b8f74*/
goto LABEL_145; /*0x101b8f74*/
if ( a2 == (int (__cdecl *)(int, int))286326825 ) /*0x101b8f80*/
{
dword_10787CB8 = v11; /*0x101b8f82*/
}
else if ( a2 == (int (__cdecl *)(int, int))1048832 ) /*0x101b8f93*/
{
v5 = dword_10787CB4 & 0x2000000; /*0x101b8f9f*/
v10 = dword_10787CB4 & 0x2000000 | v13; /*0x101b8fa5*/
}
goto LABEL_133; /*0x101b8f88*/
}
if ( (unsigned int)a2 > 0x10100400 ) /*0x101b8e1a*/
{
if ( a2 != (int (__cdecl *)(int, int))((char *)&loc_101004FC + 4) ) /*0x101b8e53*/
goto LABEL_38; /*0x101b8e53*/
v12 = 269485312; /*0x101b8e59*/
goto LABEL_100; /*0x101b8e5b*/
}
if ( a2 != (int (__cdecl *)(int, int))((char *)&loc_101003FF + 1) ) /*0x101b8e1c*/
{
if ( (char *)a2 == (char *)sub_10100200 ) /*0x101b8e24*/
{
v12 = (int)sub_10100200; /*0x101b8e39*/
}
else
{
if ( (char *)a2 != (char *)&loc_10100300 ) /*0x101b8e2c*/
goto LABEL_38; /*0x101b8e2c*/
v12 = (int)a2; /*0x101b8e32*/
}
goto LABEL_100; /*0x101b8e34*/
}
v12 = 269485056; /*0x101b8e43*/
LABEL_99:
v5 = v11; /*0x101b8f5e*/
goto LABEL_100; /*0x101b8f5e*/
}
if ( (unsigned int)a2 <= 0x1111002B ) /*0x101b8e70*/
{
if ( a2 == (int (__cdecl *)(int, int))286326827 ) /*0x101b8e72*/
{
v12 = (int)&loc_10100004; /*0x101b8ec3*/
goto LABEL_100; /*0x101b8ec8*/
}
if ( (unsigned int)a2 > 0x11110021 ) /*0x101b8e7a*/
{
if ( a2 != (int (__cdecl *)(int, int))286326825 ) /*0x101b8eb3*/
goto LABEL_38; /*0x101b8eb3*/
v12 = (int)&loc_1010FFFC + 5; /*0x101b8eb9*/
}
else
{
if ( a2 != (int (__cdecl *)(int, int))286326817 ) /*0x101b8e7c*/
{
if ( a2 == (int (__cdecl *)(int, int))((char *)&loc_101006FF + 1) ) /*0x101b8e84*/
{
v12 = 269485824; /*0x101b8e99*/
}
else
{
if ( (char *)a2 != (char *)sub_10100800 ) /*0x101b8e8c*/
goto LABEL_38; /*0x101b8e8c*/
v12 = (int)a2; /*0x101b8e92*/
}
goto LABEL_100; /*0x101b8e94*/
}
v12 = (int)&locret_1001001F; /*0x101b8ea3*/
}
goto LABEL_99; /*0x101b8ea8*/
}
v5 = (unsigned __int8)byte_101B91F4[(_DWORD)a2 - 286326828]; /*0x101b8edc*/
switch ( (unsigned int)a2 ) /*0x101b8ee3*/
{
case 0x1111002Cu: /*0x101b8ee3*/
v12 = 268500992; /*0x101b8eea*/
goto LABEL_99; /*0x101b8eef*/
case 0x1111002Du: /*0x101b8ee3*/
case 0x1111002Eu: /*0x101b8ee3*/
case 0x1111002Fu: /*0x101b8ee3*/
case 0x11110031u: /*0x101b8ee3*/
case 0x11110032u: /*0x101b8ee3*/
case 0x11110033u: /*0x101b8ee3*/
goto LABEL_38;
case 0x11110030u: /*0x101b8ee3*/
v12 = 268500994; /*0x101b8ef1*/
goto LABEL_99; /*0x101b8ef6*/
case 0x11110034u: /*0x101b8ee3*/
v12 = (int)&loc_10110015 + 6; /*0x101b8efb*/
v5 = v11; /*0x101b8f00*/
if ( v11 < -1 || v11 == 0 || v11 > 255 ) /*0x101b8f0e*/
goto LABEL_146; /*0x101b8f0e*/
if ( v19 != 2 ) /*0x101b8f15*/
goto LABEL_100; /*0x101b8f15*/
dword_10787CB0 = v11; /*0x101b8f17*/
CWnd::UnlockRenderTarget(this: (CWnd *)v11); /*0x101b8f1d*/
result = 0; /*0x101b8f25*/
break; /*0x101b8f2b*/
case 0x11110035u: /*0x101b8ee3*/
v12 = (int)&loc_1011000D; /*0x101b8f40*/
if ( v11 == 0 ) /*0x101b8f45*/
v11 = sub_101CFFE0(a1: dword_10787CA8, a2: 269484037, a3: 0); /*0x101b8f5c*/
goto LABEL_99; /*0x101b8f5c*/
default:
v5 = (int)a3; /*0xf1c00018*/
goto LABEL_38; /*0xf1c00018*/
}
return result; /*0x101b8b54*/
}
