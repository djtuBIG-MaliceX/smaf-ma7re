// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??0CHandleMap@@QAE@PAUCRuntimeClass@@P6GXPAVCObject@@@Z2IH@Z
// address: 0x1028cf22
// end: 0x1028cfa6
// pseudocode: provider-specific Hex-Rays C (not original source)

CHandleMap *__thiscall CHandleMap::CHandleMap(
CHandleMap *this,
struct CRuntimeClass *a2,
void (__stdcall *a3)(CObject *),
void (__stdcall *a4)(CObject *),
unsigned int a5,
int a6)
{
*(_DWORD *)this = &CHandleMap::`vftable'; /*0x1028cf37*/
CFixedAllocNoSync::CFixedAllocNoSync(this: (CHandleMap *)((char *)this + 4), a2: *((_DWORD *)a2 + 1), a3: 0x40u); /*0x1028cf46*/
CMapPtrToPtr::CMapPtrToPtr(this: (CHandleMap *)((char *)this + 28), a2: 10); /*0x1028cf54*/
CMapPtrToPtr::CMapPtrToPtr(this: (CHandleMap *)((char *)this + 56), a2: 4); /*0x1028cf64*/
CMapPtrToPtr::InitHashTable(this: (void **)this + 14, a2: 7u, a3: 0); /*0x1028cf73*/
*((_DWORD *)this + 5) = a3; /*0x1028cf7e*/
*((_DWORD *)this + 6) = a4; /*0x1028cf84*/
*((_DWORD *)this + 22) = a5; /*0x1028cf8a*/
*((_DWORD *)this + 21) = a2; /*0x1028cf90*/
*((_DWORD *)this + 23) = a6; /*0x1028cf93*/
return this; /*0x1028cf7b*/
}
