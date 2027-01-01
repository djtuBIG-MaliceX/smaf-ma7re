// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?FromHandle@CHandleMap@@QAEPAVCObject@@PAX@Z
// address: 0x1028cfa6
// end: 0x1028d067
// pseudocode: provider-specific Hex-Rays C (not original source)

CObject *__thiscall CHandleMap::FromHandle(CHandleMap *this, int (__cdecl *a2)(unsigned int))
{
CObject *result; // eax
int (__cdecl **v5)(unsigned int); // ecx
int (__cdecl *v6)(unsigned int); // eax
_DWORD *v7; // eax
_DWORD *v8; // ebx
_DWORD *v9; // eax
int (__cdecl **v10)(unsigned int); // eax
_DWORD v11[5]; // [esp+0h] [ebp-20h] BYREF
int v12; // [esp+1Ch] [ebp-4h]
int (__cdecl *v13)(unsigned int); // [esp+28h] [ebp+8h]

v11[4] = v11; /*0x1028cfba*/
if ( a2 == nullptr ) /*0x1028cfbf*/
return nullptr; /*0x1028cfc1*/
result = (CObject *)CMapPtrToPtr::GetValueAt(this: (CHandleMap *)((char *)this + 28), (unsigned int)a2); /*0x1028cfd8*/
if ( result == nullptr ) /*0x1028cfdf*/
{
result = (CObject *)CMapPtrToPtr::GetValueAt(this: (CHandleMap *)((char *)this + 56), (unsigned int)a2); /*0x1028cfe5*/
if ( result != nullptr ) /*0x1028cfec*/
{
v5 = (int (__cdecl **)(unsigned int))((char *)result + *((_DWORD *)this + 22)); /*0x1028cff1*/
*v5 = a2; /*0x1028cff3*/
if ( *((_DWORD *)this + 23) == 2 ) /*0x1028cff9*/
v5[1] = a2; /*0x1028cffb*/
}
else
{
v6 = AfxSetNewHandler(a1: AfxCriticalNewHandler); /*0x1028d005*/
v12 = 0; /*0x1028d00a*/
v13 = v6; /*0x1028d011*/
v7 = CFixedAllocNoSync::Alloc(this: (CHandleMap *)((char *)this + 4)); /*0x1028d014*/
v8 = v7; /*0x1028d019*/
if ( v7 == nullptr ) /*0x1028d01d*/
AfxThrowMemoryException(); /*0x1028d01f*/
(*((void (__stdcall **)(_DWORD *))this + 5))(a1: v7); /*0x1028d025*/
v9 = (_DWORD *)CMapPtrToPtr::operator[](this: (CHandleMap *)((char *)this + 56), (unsigned int)a2); /*0x1028d02c*/
v12 = -1; /*0x1028d034*/
*v9 = v8; /*0x1028d038*/
AfxSetNewHandler(a1: v13); /*0x1028d03a*/
v10 = (int (__cdecl **)(unsigned int))((char *)v8 + *((_DWORD *)this + 22)); /*0x1028d042*/
*v10 = a2; /*0x1028d044*/
if ( *((_DWORD *)this + 23) == 2 ) /*0x1028d04a*/
v10[1] = a2; /*0x1028d04c*/
return (CObject *)v8; /*0x1028d04f*/
}
}
return result; /*0x1028cfc3*/
}
