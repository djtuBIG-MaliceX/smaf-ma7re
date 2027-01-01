// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxCallWndProc@@YGJPAVCWnd@@PAUHWND__@@IIJ@Z
// address: 0x1028ecea
// end: 0x1028edd7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall AfxCallWndProc(CWnd *a1, HWND a2, unsigned int a3, unsigned int a4, int a5)
{
struct CNoTrackObject *Data; // ebx
unsigned int v6; // esi
CWnd *v7; // edi
int result; // eax
int v9; // [esp+0h] [ebp-4Ch] BYREF
_BYTE v10[28]; // [esp+Ch] [ebp-40h]
struct tagRECT Rect; // [esp+28h] [ebp-24h] BYREF
struct CNoTrackObject *v12; // [esp+38h] [ebp-14h]
int *v13; // [esp+3Ch] [ebp-10h]
int v14; // [esp+48h] [ebp-4h]

v13 = &v9; /*0x1028ecfa*/
Data = CThreadLocalObject::GetData( /*0x1028ed0c*/
this: (CThreadLocalObject *)&_afxThreadState,
a2: (struct CNoTrackObject *(__stdcall *)())CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
qmemcpy(v10, (char *)Data + 88, sizeof(v10)); /*0x1028ed19*/
v6 = a3; /*0x1028ed1e*/
v7 = a1; /*0x1028ed21*/
*((_DWORD *)Data + 22) = a2; /*0x1028ed24*/
*((_DWORD *)Data + 24) = a4; /*0x1028ed29*/
*((_DWORD *)Data + 25) = a5; /*0x1028ed2f*/
v12 = Data; /*0x1028ed37*/
*((_DWORD *)Data + 23) = v6; /*0x1028ed3a*/
v14 = 0; /*0x1028ed3d*/
if ( v6 == 2 && *((_DWORD *)v7 + 18) != 0 ) /*0x1028ed45*/
(*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)v7 + 18) + 96))(a1: *((_DWORD *)v7 + 18), a2: 0); /*0x1028ed4d*/
a1 = nullptr; /*0x1028ed50*/
if ( v6 == 272 ) /*0x1028ed5a*/
_AfxPreInitDialog(a1: (HWND *)v7, lpRect: &Rect, a3: (unsigned int *)&a1); /*0x1028ed65*/
a5 = (*(int (__thiscall **)(CWnd *, unsigned int, unsigned int, int))(*(_DWORD *)v7 + 264))( /*0x1028ed81*/
a1: v7,
a2: v6,
a3: a4,
a4: a5);
if ( v6 == 272 ) /*0x1028ed84*/
_AfxPostInitDialog(a1: (HWND *)v7, a2: &Rect, a3: (int)a1); /*0x1028ed8e*/
result = a5; /*0x1028edb8*/
qmemcpy((char *)Data + 88, v10, 28); /*0x1028edc4*/
return result; /*0x1028edc6*/
}
