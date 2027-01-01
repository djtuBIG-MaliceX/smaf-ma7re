// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10014C50
// address: 0x10014c50
// end: 0x10014f80
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10014C50(int a1, _DWORD *a2)
{
int v2; // ebx
int v3; // edi
int v4; // ecx
_DWORD *v6; // edx
int v7; // ecx
int v8; // esi
int v9; // edx
int v10; // eax
int v11; // ebx
int v12; // eax
int v13; // edx
char v14; // cl
unsigned int v15; // eax
int v16; // eax
int v17; // ecx
int v18; // ecx
CWnd *v19; // ecx
int v20; // [esp-18h] [ebp-6Ch]
int v21; // [esp-18h] [ebp-6Ch]
int v22; // [esp-10h] [ebp-64h]
int v23; // [esp+8h] [ebp-4Ch]
_DWORD v24[2]; // [esp+Ch] [ebp-48h] BYREF
_BYTE v25[4]; // [esp+14h] [ebp-40h] BYREF
char v26[4]; // [esp+18h] [ebp-3Ch] BYREF
int v27; // [esp+1Ch] [ebp-38h]
_DWORD v28[4]; // [esp+20h] [ebp-34h] BYREF
__int16 v29; // [esp+30h] [ebp-24h]
int v30; // [esp+34h] [ebp-20h]
int v31; // [esp+38h] [ebp-1Ch] BYREF
int v32; // [esp+3Ch] [ebp-18h]
int v33; // [esp+40h] [ebp-14h]
int v34; // [esp+44h] [ebp-10h]
void (__cdecl *v35)(unsigned int, unsigned int); // [esp+48h] [ebp-Ch]
int v36; // [esp+4Ch] [ebp-8h]
int v37; // [esp+50h] [ebp-4h]

v2 = dword_10767238; /*0x10014c54*/
v3 = dword_10767230; /*0x10014c5b*/
sub_10027E70(); /*0x10014c61*/
if ( byte_10767140 == 0 ) /*0x10014c6d*/
goto LABEL_2; /*0x10014c6d*/
v4 = 1; /*0x10014c84*/
if ( dword_10767144 != (CWnd *)1 ) /*0x10014c8b*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x10014c8d*/
return -1; /*0x10014c9a*/
}
v6 = a2; /*0x10014c9b*/
if ( a2 != nullptr && a1 > 0 && a1 <= 9 ) /*0x10014cb6*/
{
if ( dword_1076725C[11 * a1] != 1 ) /*0x10014cc8*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: (CWnd *)v4); /*0x10014c6f*/
return -8; /*0x10014c7e*/
}
v7 = dword_10767254[11 * a1]; /*0x10014cdb*/
v8 = dword_10767258[11 * a1]; /*0x10014ce5*/
v23 = v7; /*0x10014ceb*/
if ( v7 != 1 && v7 != 16 ) /*0x10014cf8*/
{
if ( v7 == 10 || v7 == 11 ) /*0x10014d0a*/
{
v11 = sub_10028350(a1: v3, a2: v2, a3: a2[4], a4: sub_1000AB00); /*0x10014ec8*/
}
else
{
switch ( v7 ) /*0x10014d1c*/
{
case 4: /*0x10014d1c*/
case 5: /*0x10014d1c*/
case 12: /*0x10014d1c*/
v32 = 4; /*0x10014e19*/
goto LABEL_15; /*0x10014e21*/
case 6: /*0x10014d1c*/
v32 = 1; /*0x10014e4d*/
goto LABEL_15; /*0x10014e55*/
case 7: /*0x10014d1c*/
v32 = 2; /*0x10014e40*/
goto LABEL_15; /*0x10014e48*/
case 8: /*0x10014d1c*/
v32 = 3; /*0x10014e33*/
goto LABEL_15; /*0x10014e3b*/
case 13: /*0x10014d1c*/
case 14: /*0x10014d1c*/
v32 = 9; /*0x10014e26*/
goto LABEL_15; /*0x10014e2e*/
case 15: /*0x10014d1c*/
v32 = 5; /*0x10014d23*/
LABEL_15:
v9 = a2[4]; /*0x10014d2b*/
v33 = dword_10767268[11 * a1]; /*0x10014d34*/
v34 = dword_1076726C[11 * a1]; /*0x10014d3e*/
v36 = 0; /*0x10014d4a*/
v37 = 0; /*0x10014d4e*/
v31 = v9 & 0xFFF00; /*0x10014d55*/
v22 = dword_102957B8[4 * v7 + v7 + v8]; /*0x10014d67*/
v35 = sub_100145D0; /*0x10014d68*/
v10 = sub_100235C0(a1: v22, a2: (int)&v31); /*0x10014d70*/
v6 = a2; /*0x10014d75*/
v7 = v23; /*0x10014d79*/
v11 = v10; /*0x10014d80*/
break; /*0x10014d80*/
default:
v11 = -2; /*0x10014e5a*/
break; /*0x10014e5f*/
}
if ( v7 != 12 ) /*0x10014d85*/
goto LABEL_34; /*0x10014d85*/
if ( v11 < 0 ) /*0x10014d8d*/
{
LABEL_39:
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x10014f08*/
return v11; /*0x10014f16*/
}
dword_10767AB8 = 0; /*0x10014d93*/
while ( 1 ) /*0x10014dae*/
{
v12 = sub_100274F0(a1: &unk_10767AA8, a2: 8, a3: 0, a4: v26); /*0x10014dae*/
if ( v12 < 0 ) /*0x10014db8*/
break; /*0x10014db8*/
if ( v12 == 0x7FFFFFFF ) /*0x10014dc3*/
{
dword_10767AF8 = 0; /*0x10014e66*/
dword_10767AFC = 0; /*0x10014e6b*/
while ( 1 ) /*0x10014e7f*/
{
v15 = sub_100274F0(a1: &unk_10767AA8, a2: 9, a3: 0, a4: &unk_1079A210); /*0x10014e7f*/
if ( v15 > 0x7FFFFFFE ) /*0x10014e89*/
break; /*0x10014e89*/
v21 = dword_102958A8[v8]; /*0x10014ea2*/
v24[0] = &unk_1079A210; /*0x10014ea3*/
v24[1] = v15; /*0x10014ea7*/
sub_10023610(a1: v21, a2: 65, a3: 0, a4: (int)v24); /*0x10014eab*/
}
break; /*0x10014e89*/
}
v13 = 5 * dword_10767B00 - 5; /*0x10014dcf*/
if ( dword_10767B10[v13] != 0 ) /*0x10014ddc*/
{
v25[0] = byte_10767B20[20 * dword_10767B00 - 20]; /*0x10014de9*/
v14 = *(_BYTE *)dword_10767B10[v13]; /*0x10014df4*/
v27 = v12; /*0x10014dfd*/
v20 = dword_102958A8[v8]; /*0x10014e0a*/
v25[1] = v14; /*0x10014e0b*/
sub_10023610(a1: v20, a2: 64, a3: 0, a4: (int)v25); /*0x10014e0f*/
}
}
}
LABEL_33:
v6 = a2; /*0x10014eca*/
v7 = v23; /*0x10014ece*/
LABEL_34:
if ( v11 >= 0 ) /*0x10014ed4*/
{
if ( v7 == 1 || v7 == 15 ) /*0x10014ede*/
{
sub_1000BB00(a1: v6[4]); /*0x10014ee3*/
v6 = a2; /*0x10014ee8*/
}
dword_1076725C[11 * a1] = 2; /*0x10014eec*/
v7 = v6[2]; /*0x10014ef6*/
dword_10767260[11 * a1] = v7; /*0x10014ef9*/
*(&off_10767264 + 11 * a1) = (int (*)())v6[1]; /*0x10014f02*/
}
goto LABEL_39; /*0x10014f02*/
}
v16 = a2[2]; /*0x10014f19*/
v28[0] = *a2; /*0x10014f1c*/
v17 = a2[3]; /*0x10014f20*/
v28[2] = v16; /*0x10014f23*/
LOWORD(v16) = *((_WORD *)a2 + 8); /*0x10014f27*/
v28[3] = v17; /*0x10014f2b*/
v18 = a2[5]; /*0x10014f2f*/
v29 = v16; /*0x10014f36*/
v28[1] = sub_100144C0; /*0x10014f42*/
v30 = v18; /*0x10014f4a*/
v11 = sub_10027920(a1: dword_10767148, a2: v28); /*0x10014f53*/
if ( v11 != -26 ) /*0x10014f5b*/
goto LABEL_33; /*0x10014f5b*/
CWnd::UnlockRenderTarget(this: v19); /*0x10014f61*/
return -26; /*0x10014f69*/
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x10014f70*/
return -2; /*0x10014f76*/
}
}
