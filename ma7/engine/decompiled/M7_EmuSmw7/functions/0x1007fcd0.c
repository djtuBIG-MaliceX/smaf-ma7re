// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007FCD0
// address: 0x1007fcd0
// end: 0x1007fd7a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1007FCD0(char a1, char a2, unsigned __int8 a3, unsigned __int8 a4)
{
CWnd *v4; // ecx
int v6; // esi
int v7; // esi
int v8; // esi
CWnd *v9; // ecx
unsigned __int8 v10; // [esp+1h] [ebp-1h] BYREF

v10 = 0; /*0x1007fcd1*/
sub_10027E70(); /*0x1007fcd6*/
if ( byte_1076F418 == 0 ) /*0x1007fce2*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x1007fce4*/
return -8; /*0x1007fcef*/
}
if ( a1 == 17 ) /*0x1007fcf9*/
{
if ( a2 == 0 ) /*0x1007fd47*/
{
v8 = sub_10095EE0(a1: 4, a2: a3, a3: a4, a4: 0); /*0x1007fd61*/
CWnd::UnlockRenderTarget(this: v9); /*0x1007fd63*/
return v8; /*0x1007fd6c*/
}
}
else
{
if ( a1 != 18 ) /*0x1007fcfc*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x1007fd03*/
return -24; /*0x1007fd0c*/
}
if ( a2 == 0 ) /*0x1007fd13*/
{
v6 = sub_10095EE0(a1: 5, a2: a3, a3: 0, a4: (int)&v10); /*0x1007fd29*/
if ( v6 >= 0 ) /*0x1007fd30*/
{
v7 = v10; /*0x1007fd32*/
CWnd::UnlockRenderTarget(this: v4); /*0x1007fd37*/
return v7; /*0x1007fd40*/
}
goto LABEL_12; /*0x1007fd30*/
}
}
v6 = -1; /*0x1007fd6d*/
LABEL_12:
CWnd::UnlockRenderTarget(this: v4); /*0x1007fd70*/
return v6; /*0x1007fcef*/
}
