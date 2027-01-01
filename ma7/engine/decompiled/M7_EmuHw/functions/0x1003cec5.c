// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __heap_init
// address: 0x1003cec5
// end: 0x1003cf16
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _heap_init(int a1)
{
hHeap = HeapCreate(flOptions: a1 == 0, dwInitialSize: 0x1000u, dwMaximumSize: 0); /*0x1003cede*/
if ( hHeap == nullptr ) /*0x1003cee3*/
return 0; /*0x1003cee3*/
dword_10239E94 = __heap_select(); /*0x1003ceed*/
if ( dword_10239E94 == 3 && __sbh_heap_init(a1: 1016) == 0 ) /*0x1003cf01*/
{
HeapDestroy(hHeap: hHeap); /*0x1003cf09*/
return 0; /*0x1003cf11*/
}
return 1; /*0x1003cf11*/
}
