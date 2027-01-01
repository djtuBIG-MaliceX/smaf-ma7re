// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014E610
// address: 0x1014e610
// end: 0x1014e6ba
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1014E610(char a1, char a2, unsigned __int8 a3, unsigned __int8 a4)
{
CWnd *v4; // ecx
int v6; // esi
int v7; // esi
int v8; // esi
CWnd *v9; // ecx
unsigned __int8 v10; // [esp+1h] [ebp-1h] BYREF

v10 = 0; /*0x1014e611*/
sub_10027E70(); /*0x1014e616*/
if ( byte_1077F9C8 == 0 ) /*0x1014e622*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x1014e624*/
return -8; /*0x1014e62f*/
}
if ( a1 == 17 ) /*0x1014e639*/
{
if ( a2 == 0 ) /*0x1014e687*/
{
v8 = sub_10164360(a1: 4, a2: a3, a3: a4, a4: 0); /*0x1014e6a1*/
CWnd::UnlockRenderTarget(this: v9); /*0x1014e6a3*/
return v8; /*0x1014e6ac*/
}
}
else
{
if ( a1 != 18 ) /*0x1014e63c*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x1014e643*/
return -24; /*0x1014e64c*/
}
if ( a2 == 0 ) /*0x1014e653*/
{
v6 = sub_10164360(a1: 5, a2: a3, a3: 0, a4: (int)&v10); /*0x1014e669*/
if ( v6 >= 0 ) /*0x1014e670*/
{
v7 = v10; /*0x1014e672*/
CWnd::UnlockRenderTarget(this: v4); /*0x1014e677*/
return v7; /*0x1014e680*/
}
goto LABEL_12; /*0x1014e670*/
}
}
v6 = -1; /*0x1014e6ad*/
LABEL_12:
CWnd::UnlockRenderTarget(this: v4); /*0x1014e6b0*/
return v6; /*0x1014e62f*/
}
