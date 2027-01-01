// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?DevModeChange@CWinApp@@QAEXPAD@Z
// address: 0x1028bfb9
// end: 0x1028c057
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWinApp::DevModeChange(CWinApp *this, char *lpString2)
{
void *v3; // eax
const CHAR *v4; // eax
SIZE_T v5; // eax
HGLOBAL v6; // eax
struct _devicemodeA *v7; // eax
HANDLE phPrinter; // [esp+8h] [ebp-4h] BYREF

v3 = *((void **)this + 28); /*0x1028bfc0*/
if ( v3 != nullptr ) /*0x1028bfc8*/
{
v4 = (const CHAR *)GlobalLock(hMem: v3); /*0x1028bfd6*/
if ( lstrcmpA(lpString1: &v4[*((unsigned __int16 *)v4 + 1)], lpString2) == 0 /*0x1028bff4*/
&& OpenPrinterA(pPrinterName: lpString2, &phPrinter, pDefault: nullptr) )
{
if ( *((_DWORD *)this + 27) != 0 ) /*0x1028c002*/
AfxGlobalFree(hMem: *((HGLOBAL *)this + 27)); /*0x1028c005*/
v5 = DocumentPropertiesA( /*0x1028c014*/
hWnd: nullptr,
hPrinter: phPrinter,
pDeviceName: lpString2,
pDevModeOutput: nullptr,
pDevModeInput: nullptr,
fMode: 0);
v6 = GlobalAlloc(uFlags: 0x42u, dwBytes: v5); /*0x1028c01c*/
*((_DWORD *)this + 27) = v6; /*0x1028c023*/
v7 = (struct _devicemodeA *)GlobalLock(hMem: v6); /*0x1028c026*/
if ( DocumentPropertiesA( /*0x1028c03b*/
hWnd: nullptr,
hPrinter: phPrinter,
pDeviceName: lpString2,
pDevModeOutput: v7,
pDevModeInput: nullptr,
fMode: 2u) != 1 )
{
AfxGlobalFree(hMem: *((HGLOBAL *)this + 27)); /*0x1028c040*/
*((_DWORD *)this + 27) = 0; /*0x1028c045*/
}
ClosePrinter(hPrinter: phPrinter); /*0x1028c04b*/
}
}
}
