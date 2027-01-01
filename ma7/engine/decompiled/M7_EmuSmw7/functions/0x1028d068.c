// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?DeleteTemp@CHandleMap@@QAEXXZ
// address: 0x1028d068
// end: 0x1028d0cb
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CHandleMap::DeleteTemp(CHandleMap *this)
{
bool v2; // zf
_DWORD *v3; // eax
void *v4; // [esp+4h] [ebp-Ch] BYREF
struct __POSITION *v5; // [esp+8h] [ebp-8h] BYREF
void *v6; // [esp+Ch] [ebp-4h] BYREF

if ( this != nullptr ) /*0x1028d073*/
{
v2 = *((_DWORD *)this + 17) == 0; /*0x1028d07a*/
v5 = (struct __POSITION *)-(*((_DWORD *)this + 17) != 0); /*0x1028d07c*/
if ( !v2 ) /*0x1028d07f*/
{
do /*0x1028d0b5*/
{
CMapPtrToPtr::GetNextAssoc(this: (CHandleMap *)((char *)this + 56), a2: &v5, a3: &v4, a4: &v6); /*0x1028d093*/
v3 = (char *)v6 + *((_DWORD *)this + 22); /*0x1028d09b*/
*v3 = 0; /*0x1028d09e*/
if ( *((_DWORD *)this + 23) == 2 ) /*0x1028d0a5*/
v3[1] = 0; /*0x1028d0a7*/
(*((void (__stdcall **)(void *))this + 6))(a1: v6); /*0x1028d0ae*/
}
while ( v5 != nullptr ); /*0x1028d0b5*/
}
CMapPtrToPtr::RemoveAll(this: (void **)this + 14); /*0x1028d0bb*/
CFixedAllocNoSync::FreeAll(this: (CPlex **)this + 1); /*0x1028d0c3*/
}
}
