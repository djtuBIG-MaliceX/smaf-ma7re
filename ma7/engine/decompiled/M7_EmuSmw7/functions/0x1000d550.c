// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000D550
// address: 0x1000d550
// end: 0x1000d5fa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1000D550(char a1, char a2, unsigned __int8 a3, unsigned __int8 a4)
{
CWnd *v4; // ecx
int v6; // esi
int v7; // esi
int v8; // esi
CWnd *v9; // ecx
unsigned __int8 v10; // [esp+1h] [ebp-1h] BYREF

v10 = 0; /*0x1000d551*/
sub_10027E70(); /*0x1000d556*/
if ( byte_10767140 == 0 ) /*0x1000d562*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x1000d564*/
return -8; /*0x1000d56f*/
}
if ( a1 == 17 ) /*0x1000d579*/
{
if ( a2 == 0 ) /*0x1000d5c7*/
{
v8 = sub_10023710(a1: 4, a2: a3, a3: a4, a4: 0); /*0x1000d5e1*/
CWnd::UnlockRenderTarget(this: v9); /*0x1000d5e3*/
return v8; /*0x1000d5ec*/
}
}
else
{
if ( a1 != 18 ) /*0x1000d57c*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x1000d583*/
return -24; /*0x1000d58c*/
}
if ( a2 == 0 ) /*0x1000d593*/
{
v6 = sub_10023710(a1: 5, a2: a3, a3: 0, a4: (int)&v10); /*0x1000d5a9*/
if ( v6 >= 0 ) /*0x1000d5b0*/
{
v7 = v10; /*0x1000d5b2*/
CWnd::UnlockRenderTarget(this: v4); /*0x1000d5b7*/
return v7; /*0x1000d5c0*/
}
goto LABEL_12; /*0x1000d5b0*/
}
}
v6 = -1; /*0x1000d5ed*/
LABEL_12:
CWnd::UnlockRenderTarget(this: v4); /*0x1000d5f0*/
return v6; /*0x1000d56f*/
}
