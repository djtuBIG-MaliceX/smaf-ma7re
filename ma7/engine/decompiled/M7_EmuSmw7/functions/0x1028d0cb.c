// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxUnlockTempMaps@@YGHH@Z
// address: 0x1028d0cb
// end: 0x1028d1c4
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __stdcall AfxUnlockTempMaps(size_t Size)
{
AFX_MODULE_THREAD_STATE *ModuleThreadState; // ebx
int v2; // eax
int v3; // eax
CWinThread *Thread; // eax
void (__stdcall *v5)(_DWORD, _DWORD); // eax
int v6; // edi
struct CNoTrackObject *DataNA; // eax
struct CNoTrackObject *v8; // esi
void *v9; // eax
void *v10; // eax
size_t Sizea; // [esp+10h] [ebp+8h]

ModuleThreadState = AfxGetModuleThreadState(); /*0x1028d0d5*/
v2 = *((_DWORD *)ModuleThreadState + 4); /*0x1028d0d7*/
if ( v2 != 0 ) /*0x1028d0de*/
{
v3 = v2 - 1; /*0x1028d0e4*/
*((_DWORD *)ModuleThreadState + 4) = v3; /*0x1028d0e7*/
if ( v3 == 0 ) /*0x1028d0ea*/
{
if ( Size != 0 ) /*0x1028d0f3*/
{
if ( Size != -1 ) /*0x1028d0f9*/
{
Thread = AfxGetThread(); /*0x1028d0fb*/
if ( Thread != nullptr ) /*0x1028d102*/
{
v5 = *((void (__stdcall **)(_DWORD, _DWORD))Thread + 14); /*0x1028d104*/
if ( v5 != nullptr ) /*0x1028d109*/
v5(a1: 0, a2: 0); /*0x1028d10d*/
}
}
CHandleMap::DeleteTemp(this: *((CHandleMap **)ModuleThreadState + 8)); /*0x1028d112*/
CHandleMap::DeleteTemp(this: *((CHandleMap **)ModuleThreadState + 7)); /*0x1028d11a*/
CHandleMap::DeleteTemp(this: *((CHandleMap **)ModuleThreadState + 6)); /*0x1028d122*/
CHandleMap::DeleteTemp(this: *((CHandleMap **)ModuleThreadState + 5)); /*0x1028d12a*/
CHandleMap::DeleteTemp(this: *((CHandleMap **)ModuleThreadState + 9)); /*0x1028d132*/
}
v6 = *((_DWORD *)AfxGetModuleState() + 1); /*0x1028d13d*/
DataNA = CThreadLocalObject::GetDataNA(this: (CThreadLocalObject *)&_afxThreadState); /*0x1028d145*/
v8 = DataNA; /*0x1028d14a*/
if ( DataNA != nullptr /*0x1028d171*/
&& v6 != 0
&& (*((_DWORD *)DataNA + 3) == 0 || _msize(Block: *((void **)DataNA + 3)) < *(_DWORD *)(v6 + 148))
&& *(_DWORD *)(v6 + 148) != 0 )
{
v9 = *((void **)v8 + 3); /*0x1028d173*/
Sizea = 0; /*0x1028d176*/
if ( v9 != nullptr ) /*0x1028d17c*/
{
Sizea = _msize(Block: v9); /*0x1028d187*/
free(Block: *((void **)v8 + 3)); /*0x1028d18a*/
}
v10 = malloc(Size: *(_DWORD *)(v6 + 148)); /*0x1028d197*/
*((_DWORD *)v8 + 3) = v10; /*0x1028d19f*/
if ( v10 == nullptr && Sizea != 0 ) /*0x1028d1a7*/
*((_DWORD *)v8 + 3) = malloc(Size: Sizea); /*0x1028d1b2*/
}
}
}
return *((_DWORD *)ModuleThreadState + 4) != 0; /*0x1028d1bb*/
}
