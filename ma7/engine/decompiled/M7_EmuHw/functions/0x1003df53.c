// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _calloc
// address: 0x1003df53
// end: 0x1003e00e
// pseudocode: provider-specific Hex-Rays C (not original source)

void *__cdecl calloc(size_t Count, size_t Size)
{
SIZE_T v2; // esi
void *v3; // edi
void *result; // eax
size_t v5; // [esp+Ch] [ebp-20h]
_DWORD *v6; // [esp+10h] [ebp-1Ch]

v2 = Size * Count; /*0x1003df62*/
v5 = Size * Count; /*0x1003df66*/
if ( Size * Count == 0 ) /*0x1003df6b*/
++v2; /*0x1003df6d*/
while ( 1 ) /*0x1003df6e*/
{
v3 = nullptr; /*0x1003df6e*/
if ( v2 <= 0xFFFFFFE0 ) /*0x1003df76*/
{
if ( dword_10239E94 == 3 ) /*0x1003df7f*/
{
v2 = (v2 + 15) & 0xFFFFFFF0; /*0x1003df84*/
if ( v5 <= dword_10239E80 ) /*0x1003df93*/
{
_lock(a1: 4); /*0x1003df97*/
v6 = __sbh_alloc_block(a1: v5); /*0x1003dfa7*/
_unlock(a1: 4); /*0x1003dfff*/
v3 = v6; /*0x1003dfb3*/
if ( v6 == nullptr ) /*0x1003dfb8*/
{
LABEL_9:
v3 = HeapAlloc(hHeap: hHeap, dwFlags: 8u, dwBytes: v2); /*0x1003dfcc*/
goto LABEL_10; /*0x1003dfdb*/
}
memset(a1: v6, Val: 0, Size: v5); /*0x1003dfc0*/
}
}
if ( v3 != nullptr ) /*0x1003dfca*/
return v3; /*0x1003dfca*/
goto LABEL_9; /*0x1003dfca*/
}
LABEL_10:
if ( v3 != nullptr || dword_102387A4 == 0 ) /*0x1003dfe7*/
return v3; /*0x1003e008*/
result = (void *)_callnewh(Size: v2); /*0x1003dfea*/
if ( result == nullptr ) /*0x1003dff2*/
return result; /*0x1003dff2*/
}
}
