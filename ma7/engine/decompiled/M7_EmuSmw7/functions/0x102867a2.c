// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _calloc
// address: 0x102867a2
// end: 0x1028685d
// pseudocode: provider-specific Hex-Rays C (not original source)

void *__cdecl calloc(size_t Count, size_t Size)
{
SIZE_T v2; // esi
void *v3; // edi
void *result; // eax
size_t Sizea; // [esp+Ch] [ebp-20h]
_DWORD *v6; // [esp+10h] [ebp-1Ch]

v2 = Size * Count; /*0x102867b1*/
Sizea = Size * Count; /*0x102867b5*/
if ( Size * Count == 0 ) /*0x102867ba*/
++v2; /*0x102867bc*/
while ( 1 ) /*0x102867bd*/
{
v3 = nullptr; /*0x102867bd*/
if ( v2 <= 0xFFFFFFE0 ) /*0x102867c5*/
{
if ( dword_10AB8AC0 == 3 ) /*0x102867ce*/
{
v2 = (v2 + 15) & 0xFFFFFFF0; /*0x102867d3*/
if ( Sizea <= dword_10AB8AAC ) /*0x102867e2*/
{
_lock(a1: 4); /*0x102867e6*/
v6 = __sbh_alloc_block(a1: Sizea); /*0x102867f6*/
_unlock(a1: 4); /*0x1028684e*/
v3 = v6; /*0x10286802*/
if ( v6 == nullptr ) /*0x10286807*/
{
LABEL_9:
v3 = HeapAlloc(hHeap: hHeap, dwFlags: 8u, dwBytes: v2); /*0x1028681b*/
goto LABEL_10; /*0x1028682a*/
}
memset(a1: v6, Val: 0, Size: Sizea); /*0x1028680f*/
}
}
if ( v3 != nullptr ) /*0x10286819*/
return v3; /*0x10286819*/
goto LABEL_9; /*0x10286819*/
}
LABEL_10:
if ( v3 != nullptr || dword_10AB75FC == 0 ) /*0x10286836*/
return v3; /*0x10286857*/
result = (void *)_callnewh(Size: v2); /*0x10286839*/
if ( result == nullptr ) /*0x10286841*/
return result; /*0x10286841*/
}
}
