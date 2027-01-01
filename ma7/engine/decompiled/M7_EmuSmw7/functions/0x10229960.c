// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10229960
// address: 0x10229960
// end: 0x10229ab1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10229960(CWnd *a1, int a2, CWnd *a3)
{
int v3; // ebp
CWnd *v4; // ecx
int v6; // eax
CWnd *v7; // ecx
int v8; // esi
int v9; // eax
int v10; // [esp-10h] [ebp-28h]
int v11; // [esp+8h] [ebp-10h] BYREF
int v12; // [esp+Ch] [ebp-Ch]
CWnd *v13; // [esp+10h] [ebp-8h]
int v14; // [esp+14h] [ebp-4h]

v3 = 0; /*0x10229967*/
v11 = 0; /*0x10229969*/
v12 = 0; /*0x1022996d*/
v13 = nullptr; /*0x10229971*/
v14 = 0; /*0x10229975*/
sub_10027E70(); /*0x10229979*/
if ( byte_1078FF78 != 0 )
{
if ( dword_1078FF7C == (CWnd *)2 )
{
if ( a1 != nullptr && (LOBYTE(v4) = (_BYTE)a3, (unsigned __int8)a3 < 2u) )
{
if ( HIBYTE(dword_1078FF94) >= 4u ) /*0x102299d6*/
goto LABEL_9; /*0x102299d6*/
v6 = 0; /*0x102299ef*/
if ( dword_107902FC == 0 ) /*0x102299f3*/
{
v3 = 1; /*0x102299f5*/
v6 = 1; /*0x102299fa*/
}
if ( v6 == 1 )
{
v13 = a1; /*0x10229a22*/
v10 = dword_10697DF4[v3]; /*0x10229a32*/
v11 = (_BYTE)a3 != 0 ? 0 : 2;
v12 = 7; /*0x10229a37*/
v14 = a2; /*0x10229a3f*/
v8 = sub_1023B550(a1: v10, a2: (int)&v11); /*0x10229a48*/
if ( v8 >= 0 ) /*0x10229a4f*/
{
v8 = sub_102236A0(a1: 3, a2: dword_10697DF4[v3]); /*0x10229a62*/
if ( v8 >= 0 ) /*0x10229a66*/
{
v7 = a1; /*0x10229a68*/
v9 = 7 * v3; /*0x10229a6e*/
dword_107902E8[v9] = (int)a1; /*0x10229a71*/
dword_107902EC[v9] = a2; /*0x10229a77*/
++HIBYTE(dword_1078FF94); /*0x10229a7d*/
dword_1078FFDC[v3] = 3; /*0x10229a83*/
dword_107902E0[v9] = 1; /*0x10229a8a*/
dword_107902D8[v9] = 3; /*0x10229a94*/
dword_107902DC[v9] = v3; /*0x10229a9a*/
v8 = v3; /*0x10229aa0*/
}
}
CWnd::UnlockRenderTarget(this: v7); /*0x10229aa2*/
return v8; /*0x10229aa8*/
}
else
{
LABEL_9:
CWnd::UnlockRenderTarget(this: v4); /*0x102299d8*/
return -3; /*0x102299de*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x102299bf*/
return -2; /*0x102299c5*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x102299a0*/
return -1; /*0x102299a6*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x10229987*/
return -8; /*0x1022998d*/
}
}
