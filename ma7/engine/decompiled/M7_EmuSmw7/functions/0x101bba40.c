// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BBA40
// address: 0x101bba40
// end: 0x101bbb31
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BBA40(int a1, __int16 a2)
{
CWnd *v2; // ecx
CWnd *v4; // ecx
int v5; // ebp
_DWORD v6[7]; // [esp+8h] [ebp-1Ch] BYREF

sub_10027E70(); /*0x101bba4a*/
if ( byte_10787CA0 == 0 ) /*0x101bba58*/
goto LABEL_2; /*0x101bba58*/
if ( a1 != 0 || a2 != 0 ) /*0x101bba80*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x101bbb21*/
return -2; /*0x101bbb27*/
}
else if ( BYTE2(dword_10787CC0) != 0 ) /*0x101bba8d*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x101bba8f*/
return -3; /*0x101bba95*/
}
else
{
if ( dword_10788374[1] != 0 ) /*0x101bbab0*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v2); /*0x101bba5a*/
return -8; /*0x101bba69*/
}
memset(v6, 0, sizeof(v6)); /*0x101bbad5*/
v5 = sub_101CB950(a1: 1280, a2: (int)v6); /*0x101bbaf2*/
if ( v5 >= 0 ) /*0x101bbaf9*/
{
++BYTE2(dword_10787CC0); /*0x101bbafb*/
unk_10787D44 = 19; /*0x101bbb01*/
dword_10788374[1] = 2; /*0x101bbb0c*/
}
CWnd::UnlockRenderTarget(this: v4); /*0x101bbb12*/
return v5; /*0x101bbb17*/
}
}
