// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10005590
// address: 0x10005590
// end: 0x10005612
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10005590(CWinApp *this)
{
void (*v2)(void); // eax

if ( *((_DWORD *)this + 190) == 3 ) /*0x1000559b*/
{
v2 = *((void (**)(void))this + 169); /*0x1000559d*/
if ( v2 != nullptr ) /*0x100055a5*/
v2(); /*0x100055a7*/
}
sub_100051E0((int)this); /*0x100055ab*/
CloseHandle(hObject: *((HANDLE *)this + 203)); /*0x100055bd*/
CloseHandle(hObject: *((HANDLE *)this + 202)); /*0x100055c6*/
CloseHandle(hObject: *((HANDLE *)this + 195)); /*0x100055cf*/
DeleteCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)this + 7); /*0x100055de*/
DeleteCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)this + 8); /*0x100055e7*/
DeleteCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)this + 9); /*0x100055f0*/
timeEndPeriod(uPeriod: *((_DWORD *)this + 194)); /*0x100055f9*/
*((_DWORD *)this + 190) = 2; /*0x10005600*/
return CWinApp::ExitInstance(this); /*0x100055ff*/
}
