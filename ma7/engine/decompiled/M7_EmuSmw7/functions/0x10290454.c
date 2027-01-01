// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?afxMapHMENU@@YGPAVCHandleMap@@H@Z
// address: 0x10290454
// end: 0x102904d0
// pseudocode: provider-specific Hex-Rays C (not original source)

CHandleMap *__stdcall afxMapHMENU(void *Block)
{
AFX_MODULE_THREAD_STATE *ModuleThreadState; // esi
int (__cdecl *v2)(unsigned int); // ebx
CHandleMap *v3; // ecx
CHandleMap *v4; // eax

ModuleThreadState = AfxGetModuleThreadState(); /*0x10290464*/
if ( *((_DWORD *)ModuleThreadState + 6) == 0 && Block != nullptr ) /*0x10290470*/
{
v2 = AfxSetNewHandler(a1: AfxCriticalNewHandler); /*0x1029047f*/
v3 = (CHandleMap *)operator new(Size: 0x60u); /*0x10290487*/
if ( v3 != nullptr ) /*0x10290492*/
v4 = CHandleMap::CHandleMap( /*0x102904a7*/
this: v3,
a2: (struct CRuntimeClass *)&off_10761998,
a3: ConstructDestruct<CMenu>::Construct,
a4: unknown_libname_47,
a5: 4u,
a6: 1);
else
v4 = nullptr; /*0x102904ae*/
*((_DWORD *)ModuleThreadState + 6) = v4; /*0x102904b5*/
AfxSetNewHandler(a1: v2); /*0x102904b8*/
}
return *((CHandleMap **)ModuleThreadState + 6); /*0x102904c1*/
}
