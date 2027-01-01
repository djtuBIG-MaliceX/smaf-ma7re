// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?ReflectChildNotify@CWnd@@IAEHIIJPAJ@Z
// address: 0x10290085
// end: 0x1029016d
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall CWnd::ReflectChildNotify(LPARAM *this, unsigned int a2, HWND a3, HWND a4, int *a5)
{
int v5; // edx
unsigned int result; // eax
struct HWND__ v7; // [esp+4h] [ebp-Ch] BYREF
HWND Buf1; // [esp+8h] [ebp-8h] BYREF
HWND v9; // [esp+Ch] [ebp-4h]

if ( a2 > 0x111 ) /*0x10290096*/
{
if ( a2 < 0x114 || a2 > 0x115 && a2 != 528 ) /*0x10290117*/
goto LABEL_15; /*0x10290117*/
return CWnd::OnWndMsg(this, a2: a2 + 48128, (unsigned int)a3, a4, a5); /*0x10290117*/
}
if ( a2 != 273 ) /*0x10290098*/
{
if ( a2 < 0x2B ) /*0x1029009d*/
goto LABEL_15; /*0x1029009d*/
if ( a2 > 0x2F && a2 != 57 ) /*0x102900ab*/
{
if ( a2 == 78 ) /*0x102900b0*/
{
v5 = *((_DWORD *)a4 + 2); /*0x102900b8*/
Buf1 = (HWND)a5; /*0x102900bb*/
v9 = a4; /*0x102900be*/
return CCmdTarget::OnCmdMsg( /*0x102900d7*/
(CCmdTarget *)this,
a2: 0,
a3: (unsigned __int16)v5 | 0xBC4E0000,
&Buf1,
a5: nullptr);
}
LABEL_15:
if ( a2 < 0x132 ) /*0x10290134*/
return 0; /*0x10290134*/
if ( a2 > 0x138 ) /*0x1029013b*/
return 0; /*0x1029013b*/
v9 = (HWND)(a2 - 306); /*0x1029014a*/
Buf1 = a3; /*0x10290159*/
result = CWnd::OnWndMsg(this, a2: 0xBC19u, a3: 0, a4: &v7, a5); /*0x1029015c*/
if ( *a5 == 0 ) /*0x10290164*/
return 0; /*0x10290164*/
return result; /*0x10290164*/
}
return CWnd::OnWndMsg(this, a2: a2 + 48128, (unsigned int)a3, a4, a5); /*0x1029012d*/
}
if ( CCmdTarget::OnCmdMsg( /*0x102900f4*/
(CCmdTarget *)this,
a2: 0,
a3: ((unsigned int)a3 >> 16) | 0xBD110000,
Buf1: nullptr,
a5: nullptr) == 0 )
return 0; /*0x10290166*/
result = 1; /*0x102900fb*/
if ( a5 != nullptr ) /*0x102900fe*/
*a5 = 1; /*0x10290100*/
return result; /*0x10290168*/
}
