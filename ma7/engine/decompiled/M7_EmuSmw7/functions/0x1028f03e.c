// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?ReflectLastMsg@CWnd@@KGHPAUHWND__@@PAJ@Z
// address: 0x1028f03e
// end: 0x1028f0ed
// pseudocode: provider-specific Hex-Rays C (not original source)

static CHandleMap *__stdcall CWnd::ReflectLastMsg(HWND hWnd, int *a2)
{
CHandleMap *result; // eax
CMapPtrToPtr *v3; // esi
CWnd *ValueAt; // eax
HWND Parent; // eax
_DWORD *v6; // eax
int v7; // eax
void *v8; // esi
int Msg; // eax
BOOL v10; // esi
_BYTE v11[28]; // [esp+0h] [ebp-5Ch] BYREF
int v12; // [esp+1Ch] [ebp-40h]
void *v13; // [esp+4Ch] [ebp-10h]
int v14; // [esp+58h] [ebp-4h]

result = afxMapHWND(Block: nullptr); /*0x1028f04d*/
if ( result != nullptr ) /*0x1028f054*/
{
v3 = (CHandleMap *)((char *)result + 28); /*0x1028f05f*/
ValueAt = (CWnd *)CMapPtrToPtr::GetValueAt(this: (CHandleMap *)((char *)result + 28), a2: (unsigned int)hWnd); /*0x1028f065*/
if ( ValueAt != nullptr ) /*0x1028f06c*/
{
return (CHandleMap *)CWnd::SendChildNotifyLastMsg(this: ValueAt, a2); /*0x1028f0d8*/
}
else
{
Parent = GetParent(hWnd); /*0x1028f06f*/
v6 = CMapPtrToPtr::GetValueAt(this: v3, a2: (unsigned int)Parent); /*0x1028f078*/
if ( v6 != nullptr /*0x1028f095*/
&& (v7 = v6[18]) != 0
&& (v8 = CMapPtrToPtr::GetValueAt(this: (CMapPtrToPtr *)(v7 + 32), a2: (unsigned int)hWnd)) != nullptr )
{
CWnd::CWnd(this: (CWnd *)v11, a2: hWnd); /*0x1028f09b*/
v14 = 0; /*0x1028f0a3*/
v13 = v8; /*0x1028f0aa*/
Msg = CWnd::SendChildNotifyLastMsg(this: (CWnd *)v11, a2); /*0x1028f0ad*/
v12 = 0; /*0x1028f0b2*/
v14 = -1; /*0x1028f0bd*/
v10 = Msg != 0; /*0x1028f0c1*/
CWnd::~CWnd(this: (CWnd *)v11); /*0x1028f0c6*/
return (CHandleMap *)v10; /*0x1028f0cb*/
}
else
{
return nullptr; /*0x1028f0cf*/
}
}
}
return result; /*0x1028f0df*/
}
