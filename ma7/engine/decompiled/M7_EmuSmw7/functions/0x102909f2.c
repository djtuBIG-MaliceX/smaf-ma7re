// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?afxMapHDC@@YGPAVCHandleMap@@H@Z
// address: 0x102909f2
// end: 0x10290a6e
// pseudocode: provider-specific Hex-Rays C (not original source)

CHandleMap *__stdcall afxMapHDC(void *Block)
{
AFX_MODULE_THREAD_STATE *ModuleThreadState; // esi
int (__cdecl *v2)(unsigned int); // ebx
CHandleMap *v3; // ecx
CHandleMap *v4; // eax

ModuleThreadState = AfxGetModuleThreadState(); /*0x10290a02*/
if ( *((_DWORD *)ModuleThreadState + 7) == 0 && Block != nullptr ) /*0x10290a0e*/
{
v2 = AfxSetNewHandler(a1: AfxCriticalNewHandler); /*0x10290a1d*/
v3 = (CHandleMap *)operator new(Size: 0x60u); /*0x10290a25*/
if ( v3 != nullptr ) /*0x10290a30*/
v4 = CHandleMap::CHandleMap( /*0x10290a45*/
this: v3,
a2: (struct CRuntimeClass *)&off_10760E90,
a3: (void (__stdcall *)(CObject *))ConstructDestruct<CDC>::Construct,
a4: unknown_libname_47,
a5: 4u,
a6: 2);
else
v4 = nullptr; /*0x10290a4c*/
*((_DWORD *)ModuleThreadState + 7) = v4; /*0x10290a53*/
AfxSetNewHandler(a1: v2); /*0x10290a56*/
}
return *((CHandleMap **)ModuleThreadState + 7); /*0x10290a5f*/
}
