// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?WinHelpInternal@CWnd@@UAEXKI@Z
// address: 0x1028e10d
// end: 0x1028e15e
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWnd::WinHelpInternal(CWnd *this, unsigned int a2, unsigned int a3)
{
unsigned int v4; // eax

if ( *(_DWORD *)(*((_DWORD *)AfxGetModuleState() + 1) + 104) == 1 ) /*0x1028e11c*/
{
v4 = a3; /*0x1028e11e*/
switch ( a3 ) /*0x1028e125*/
{
case 1u: /*0x1028e125*/
v4 = 15; /*0x1028e129*/
break;
case 3u: /*0x1028e125*/
v4 = 1; /*0x1028e133*/
break;
case 0xBu: /*0x1028e125*/
v4 = 0; /*0x1028e13b*/
break;
default:
break; /*0x1028e125*/
}
(*(void (__thiscall **)(CWnd *, unsigned int, unsigned int))(*(_DWORD *)this + 120))(a1: this, a2, a3: v4); /*0x1028e146*/
}
else
{
(*(void (__thiscall **)(CWnd *, unsigned int, unsigned int))(*(_DWORD *)this + 116))(a1: this, a2, a3); /*0x1028e157*/
}
}
