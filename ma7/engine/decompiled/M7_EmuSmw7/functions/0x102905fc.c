// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxCriticalNewHandler@@YAHI@Z
// address: 0x102905fc
// end: 0x10290649
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl AfxCriticalNewHandler(unsigned int a1)
{
_AFX_THREAD_STATE *ThreadState; // eax
_AFX_THREAD_STATE *v2; // esi
size_t v3; // eax

ThreadState = AfxGetThreadState(); /*0x102905fd*/
v2 = ThreadState; /*0x10290602*/
if ( ThreadState == nullptr || *((_DWORD *)ThreadState + 3) == 0 ) /*0x1029060d*/
AfxThrowMemoryException(); /*0x10290644*/
v3 = _msize(Block: *((void **)ThreadState + 3)); /*0x10290610*/
if ( v3 > a1 + 4 ) /*0x1029061f*/
{
_expand(Block: *((void **)v2 + 3), Size: v3 - a1 - 4); /*0x10290638*/
}
else
{
free(Block: *((void **)v2 + 3)); /*0x10290624*/
*((_DWORD *)v2 + 3) = 0; /*0x10290629*/
}
return 1; /*0x10290642*/
}
