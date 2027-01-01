// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?afxMapHGDIOBJ@@YGPAVCHandleMap@@H@Z
// address: 0x10290ac6
// end: 0x10290b42
// pseudocode: provider-specific Hex-Rays C (not original source)

CHandleMap *__stdcall afxMapHGDIOBJ(int a1)
{
AFX_MODULE_THREAD_STATE *ModuleThreadState; // esi
int (__cdecl *v2)(unsigned int); // ebx
CHandleMap *v3; // ecx
CHandleMap *v4; // eax

ModuleThreadState = AfxGetModuleThreadState(); /*0x10290ad6*/
if ( *((_DWORD *)ModuleThreadState + 8) == 0 && a1 != 0 ) /*0x10290ae2*/
{
v2 = AfxSetNewHandler(a1: AfxCriticalNewHandler); /*0x10290af1*/
v3 = (CHandleMap *)operator new(Size: 0x60u); /*0x10290af9*/
if ( v3 != nullptr ) /*0x10290b04*/
v4 = CHandleMap::CHandleMap( /*0x10290b19*/
this: v3,
a2: (struct CRuntimeClass *)&off_10760E68,
a3: ConstructDestruct<CGdiObject>::Construct,
a4: unknown_libname_47,
a5: 4u,
a6: 1);
else
v4 = nullptr; /*0x10290b20*/
*((_DWORD *)ModuleThreadState + 8) = v4; /*0x10290b27*/
AfxSetNewHandler(a1: v2); /*0x10290b2a*/
}
return *((CHandleMap **)ModuleThreadState + 8); /*0x10290b33*/
}
