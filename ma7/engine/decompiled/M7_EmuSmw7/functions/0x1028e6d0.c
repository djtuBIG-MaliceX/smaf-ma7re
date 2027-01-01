// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?afxMapHWND@@YGPAVCHandleMap@@H@Z
// address: 0x1028e6d0
// end: 0x1028e74c
// pseudocode: provider-specific Hex-Rays C (not original source)

CHandleMap *__stdcall afxMapHWND(void *Block)
{
AFX_MODULE_THREAD_STATE *ModuleThreadState; // esi
int (__cdecl *v2)(unsigned int); // ebx
CHandleMap *v3; // ecx
CHandleMap *v4; // eax

ModuleThreadState = AfxGetModuleThreadState(); /*0x1028e6e0*/
if ( *((_DWORD *)ModuleThreadState + 5) == 0 && Block != nullptr ) /*0x1028e6ec*/
{
v2 = AfxSetNewHandler(a1: AfxCriticalNewHandler); /*0x1028e6fb*/
v3 = (CHandleMap *)operator new(Size: 0x60u); /*0x1028e703*/
if ( v3 != nullptr ) /*0x1028e70e*/
v4 = CHandleMap::CHandleMap( /*0x1028e723*/
this: v3,
a2: (struct CRuntimeClass *)&off_10760FCC,
a3: (void (__stdcall *)(CObject *))ConstructDestruct<CWnd>::Construct,
a4: unknown_libname_47,
a5: 0x1Cu,
a6: 1);
else
v4 = nullptr; /*0x1028e72a*/
*((_DWORD *)ModuleThreadState + 5) = v4; /*0x1028e731*/
AfxSetNewHandler(a1: v2); /*0x1028e734*/
}
return *((CHandleMap **)ModuleThreadState + 5); /*0x1028e73d*/
}
