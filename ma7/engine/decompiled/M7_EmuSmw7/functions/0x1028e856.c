// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnDestroy@CWnd@@IAEXXZ
// address: 0x1028e856
// end: 0x1028e891
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWnd::OnDestroy(CWnd *this)
{
int v2; // ecx
int v3; // eax
int v4; // eax

v2 = *((_DWORD *)this + 18); /*0x1028e859*/
if ( v2 != 0 ) /*0x1028e85e*/
(*(void (__thiscall **)(int, int))(*(_DWORD *)v2 + 4))(a1: v2, a2: 1); /*0x1028e864*/
v3 = *((_DWORD *)this + 10); /*0x1028e867*/
*((_DWORD *)this + 18) = 0; /*0x1028e86a*/
if ( v3 != 0 ) /*0x1028e870*/
(*(void (__stdcall **)(int, _DWORD, _DWORD))(*(_DWORD *)v3 + 12))(a1: v3, a2: 0, a3: 0); /*0x1028e879*/
v4 = *((_DWORD *)this + 9); /*0x1028e87c*/
if ( v4 != 0 ) /*0x1028e881*/
(*(void (__stdcall **)(_DWORD))(*(_DWORD *)v4 + 8))(a1: *((_DWORD *)this + 9)); /*0x1028e886*/
CWnd::Default(this); /*0x1028e88c*/
}
