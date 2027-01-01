// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E9B00
// address: 0x100e9b00
// end: 0x100e9d4e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100E9B00(int a1, int a2, unsigned int a3)
{
int v3; // ebx
int v4; // ebp
CWnd *v5; // ecx
bool v7; // zf
int v8; // esi
int v9; // ebp
int v10; // eax
int *v11; // ebp
unsigned int v12; // edi
int v13; // eax
int v14; // esi
CWnd *v15; // ecx
unsigned int v16; // eax
unsigned int v17; // edi
unsigned int v18; // eax
unsigned int v19; // edi
int v20; // eax
int v21; // [esp-14h] [ebp-2Ch]
unsigned int v22; // [esp+8h] [ebp-10h] BYREF
unsigned int v23; // [esp+Ch] [ebp-Ch]
int v24; // [esp+10h] [ebp-8h]
int v25; // [esp+14h] [ebp-4h]

v3 = dword_107777E8; /*0x100e9b04*/
v4 = dword_107777E0; /*0x100e9b0b*/
v22 = 0; /*0x100e9b11*/
sub_10027E70(); /*0x100e9b19*/
if ( byte_107776F0 == 0 ) /*0x100e9b25*/
goto LABEL_7; /*0x100e9b25*/
if ( dword_107776F4 != (CWnd *)1 ) /*0x100e9b2e*/
{
CWnd::UnlockRenderTarget(this: v5); /*0x100e9b30*/
return -1; /*0x100e9b3d*/
}
if ( a1 > 0 && a1 <= 9 ) /*0x100e9b4d*/
{
v7 = dword_1077780C[11 * a1] == 2; /*0x100e9b56*/
v23 = 44 * a1; /*0x100e9b5d*/
if ( !v7 ) /*0x100e9b61*/
{
LABEL_7:
CWnd::UnlockRenderTarget(this: v5); /*0x100e9b63*/
return -8; /*0x100e9b72*/
}
v8 = dword_10777804[11 * a1]; /*0x100e9b74*/
if ( v8 == 1 || v8 == 16 ) /*0x100e9b8d*/
{
v18 = sub_101016F0(a1: dword_107776F8, a2: (char *)&loc_10100004 + 1, a3: 0); /*0x100e9cb2*/
v19 = a3; /*0x100e9cb7*/
v22 = v18; /*0x100e9cc0*/
if ( v18 <= a3 ) /*0x100e9cc4*/
v19 = v18 - 1; /*0x100e9cc6*/
if ( v8 == 1 ) /*0x100e9ccc*/
{
v20 = sub_100E5570(a1: v19); /*0x100e9cd0*/
if ( v20 >= 0 ) /*0x100e9cd7*/
{
if ( v22 > v20 ) /*0x100e9cdf*/
{
if ( v19 < v20 ) /*0x100e9ce8*/
v19 = v20; /*0x100e9cea*/
}
else
{
v19 = v22 - 1; /*0x100e9ce1*/
}
}
}
v14 = sub_10101500(a1: dword_107776F8, a2, a3: v19); /*0x100e9cfe*/
if ( v14 < 0 ) /*0x100e9d05*/
goto LABEL_38; /*0x100e9d05*/
sub_101016F0(a1: dword_107776F8, a2: (char *)&loc_10110015 + 6, a3: dword_10777700); /*0x100e9d19*/
}
else
{
if ( v8 != 10 && v8 != 11 ) /*0x100e9b9f*/
{
v5 = (CWnd *)(unsigned __int8)byte_100E9D58[v8 - 4]; /*0x100e9bb1*/
switch ( v8 ) /*0x100e9bb8*/
{
case 4: /*0x100e9bb8*/
case 5: /*0x100e9bb8*/
case 6: /*0x100e9bb8*/
case 7: /*0x100e9bb8*/
case 8: /*0x100e9bb8*/
case 12: /*0x100e9bb8*/
case 13: /*0x100e9bb8*/
case 14: /*0x100e9bb8*/
case 15: /*0x100e9bb8*/
v9 = v8 + dword_10777808[11 * a1] + 4 * v8; /*0x100e9bc7*/
v10 = dword_104305F0[v9]; /*0x100e9bc9*/
v11 = &dword_104305F0[v9]; /*0x100e9bd2*/
sub_100FD080(a1: v10, a2: 5, a3: 0, a4: (int)&v22); /*0x100e9bdc*/
v12 = a3; /*0x100e9be5*/
if ( v22 <= a3 ) /*0x100e9bee*/
v12 = v22 - 1; /*0x100e9bf0*/
if ( v8 == 15 ) /*0x100e9bf6*/
{
v13 = sub_100E5570(a1: v12); /*0x100e9bfa*/
if ( v13 >= 0 ) /*0x100e9c01*/
{
if ( v22 > v13 ) /*0x100e9c09*/
{
if ( v12 < v13 ) /*0x100e9c12*/
v12 = v13; /*0x100e9c14*/
}
else
{
v12 = v22 - 1; /*0x100e9c0b*/
}
}
}
v14 = 0; /*0x100e9c1e*/
v21 = *v11; /*0x100e9c21*/
v24 = 0; /*0x100e9c22*/
v25 = 0; /*0x100e9c26*/
sub_100FD0B0(a1: v21, a2: v12); /*0x100e9c2a*/
sub_100FD080(a1: *v11, a2: 52, a3: dword_10777820[v23 / 4], a4: 0); /*0x100e9c41*/
goto LABEL_37; /*0x100e9c49*/
case 9: /*0x100e9bb8*/
goto LABEL_39;
default:
v5 = (CWnd *)(v8 - 4); /*0xf1c00008*/
goto LABEL_39; /*0x100e9c53*/
}
}
v16 = sub_10102400(a1: v4, a2: v3, a3: (char *)&loc_10100004 + 1, a4: 0); /*0x100e9c6b*/
v17 = a3; /*0x100e9c70*/
v22 = v16; /*0x100e9c79*/
if ( v16 <= a3 ) /*0x100e9c7d*/
v17 = v16 - 1; /*0x100e9c7f*/
v14 = sub_101020D0(a1: v4, a2: v3); /*0x100e9c89*/
if ( v14 < 0 ) /*0x100e9c90*/
goto LABEL_38; /*0x100e9c90*/
sub_10102180(a1: v4, a2: v3, a3: v17); /*0x100e9c9b*/
}
LABEL_37:
dword_1077780C[v23 / 4] = 3; /*0x100e9d21*/
LABEL_38:
CWnd::UnlockRenderTarget(this: v15); /*0x100e9d2f*/
return v14; /*0x100e9d3d*/
}
LABEL_39:
CWnd::UnlockRenderTarget(this: v5); /*0x100e9d3e*/
return -2; /*0x100e9b35*/
}
