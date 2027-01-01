// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??1CWinApp@@UAE@XZ
// address: 0x10291c9f
// end: 0x10291dc7
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWinApp::~CWinApp(CWinApp *this)
{
int v2; // ecx
int v3; // ecx
ATOM v4; // ax
ATOM v5; // ax
int v6; // ecx
AFX_MODULE_STATE *ModuleState; // eax

*(_DWORD *)this = &CWinApp::`vftable'; /*0x10291cb1*/
v2 = *((_DWORD *)this + 21); /*0x10291cb7*/
if ( v2 != 0 ) /*0x10291cc1*/
(*(void (__thiscall **)(int, int))(*(_DWORD *)v2 + 4))(a1: v2, a2: 1); /*0x10291cc7*/
v3 = *((_DWORD *)this + 33); /*0x10291cca*/
if ( v3 != 0 ) /*0x10291cd2*/
(*(void (__thiscall **)(int, int))(*(_DWORD *)v3 + 24))(a1: v3, a2: 1); /*0x10291cd8*/
if ( *((_BYTE *)AfxGetModuleState() + 20) == 0 ) /*0x10291ce3*/
{
if ( dword_10AB56AC != 0 ) /*0x10291ced*/
{
(*(void (__thiscall **)(int, int))(*(_DWORD *)dword_10AB56AC + 4))(a1: dword_10AB56AC, a2: 1); /*0x10291cf3*/
dword_10AB56AC = 0; /*0x10291cf6*/
}
if ( dword_10AB56A8 != 0 ) /*0x10291d04*/
{
(*(void (__thiscall **)(int, int))(*(_DWORD *)dword_10AB56A8 + 4))(a1: dword_10AB56A8, a2: 1); /*0x10291d0a*/
dword_10AB56A8 = 0; /*0x10291d0d*/
}
}
if ( *((_DWORD *)this + 27) != 0 ) /*0x10291d18*/
AfxGlobalFree(hMem: *((HGLOBAL *)this + 27)); /*0x10291d1b*/
if ( *((_DWORD *)this + 28) != 0 ) /*0x10291d25*/
AfxGlobalFree(hMem: *((HGLOBAL *)this + 28)); /*0x10291d28*/
v4 = *((_WORD *)this + 70); /*0x10291d2f*/
if ( v4 != 0 ) /*0x10291d40*/
GlobalDeleteAtom(nAtom: v4); /*0x10291d43*/
v5 = *((_WORD *)this + 71); /*0x10291d47*/
if ( v5 != 0 ) /*0x10291d51*/
GlobalDeleteAtom(nAtom: v5); /*0x10291d54*/
v6 = *((_DWORD *)this + 34); /*0x10291d56*/
if ( v6 != 0 ) /*0x10291d5f*/
(*(void (__thiscall **)(int, int))(*(_DWORD *)v6 + 4))(a1: v6, a2: 1); /*0x10291d65*/
ModuleState = AfxGetModuleState(); /*0x10291d68*/
if ( *((_DWORD *)ModuleState + 4) == *((_DWORD *)this + 19) ) /*0x10291d73*/
*((_DWORD *)ModuleState + 4) = 0; /*0x10291d75*/
if ( *((CWinApp **)ModuleState + 1) == this ) /*0x10291d7b*/
*((_DWORD *)ModuleState + 1) = 0; /*0x10291d7d*/
free(Block: *((void **)this + 19)); /*0x10291d83*/
free(Block: *((void **)this + 20)); /*0x10291d8b*/
free(Block: *((void **)this + 23)); /*0x10291d93*/
free(Block: *((void **)this + 24)); /*0x10291d9b*/
free(Block: *((void **)this + 25)); /*0x10291da3*/
*((_DWORD *)this + 10) = 0; /*0x10291db1*/
CWinThread::~CWinThread(this); /*0x10291db4*/
}
