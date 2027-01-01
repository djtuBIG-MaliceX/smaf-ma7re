// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?WalkPreTranslateTree@CWnd@@SGHPAUHWND__@@PAUtagMSG@@@Z
// address: 0x1028eab3
// end: 0x1028eaf5
// pseudocode: provider-specific Hex-Rays C (not original source)

static int __stdcall CWnd::WalkPreTranslateTree(HWND a1, tagMSG *a2)
{
HWND i; // esi
CWnd *v3; // eax

for ( i = a2->hwnd; ; i = GetParent(hWnd: i) ) /*0x1028eab9*/
{
if ( i == nullptr ) /*0x1028eae7*/
return 0; /*0x1028eaed*/
v3 = CWnd::FromHandlePermanent(a1: (unsigned int)i); /*0x1028eabe*/
if ( v3 != nullptr && (*(int (__thiscall **)(CWnd *, tagMSG *))(*(_DWORD *)v3 + 256))(a1: v3, a2) != 0 ) /*0x1028ead4*/
break; /*0x1028ead4*/
if ( i == a1 ) /*0x1028eada*/
return 0; /*0x1028eada*/
}
return 1; /*0x1028eaeb*/
}
