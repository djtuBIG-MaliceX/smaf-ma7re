// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __heap_init
// address: 0x102833b8
// end: 0x10283409
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _heap_init(int a1)
{
hHeap = HeapCreate(flOptions: a1 == 0, dwInitialSize: 0x1000u, dwMaximumSize: 0); /*0x102833d1*/
if ( hHeap == nullptr ) /*0x102833d6*/
return 0; /*0x102833d6*/
dword_10AB8AC0 = __heap_select(); /*0x102833e0*/
if ( dword_10AB8AC0 == 3 && __sbh_heap_init(a1: 1016) == 0 ) /*0x102833f4*/
{
HeapDestroy(hHeap: hHeap); /*0x102833fc*/
return 0; /*0x10283404*/
}
return 1; /*0x10283404*/
}
