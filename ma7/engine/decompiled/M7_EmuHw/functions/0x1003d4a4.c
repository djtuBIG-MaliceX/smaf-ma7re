// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___sbh_alloc_new_region
// address: 0x1003d4a4
// end: 0x1003d55b
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__sbh_alloc_new_region()
{
int v0; // eax
void *v1; // eax
char *v3; // esi
LPVOID v4; // eax
LPVOID v5; // eax

v0 = dword_10239E78; /*0x1003d4a4*/
if ( dword_10239E78 == dword_10239E88 ) /*0x1003d4b4*/
{
v1 = HeapReAlloc(hHeap: hHeap, dwFlags: 0, lpMem: dword_10239E7C, dwBytes: 4 * (5 * dword_10239E88 + 80)); /*0x1003d4cb*/
if ( v1 == nullptr ) /*0x1003d4d3*/
return nullptr; /*0x1003d4d8*/
dword_10239E88 += 16; /*0x1003d4d9*/
dword_10239E7C = v1; /*0x1003d4e0*/
v0 = dword_10239E78; /*0x1003d4e5*/
}
v3 = (char *)dword_10239E7C + 20 * v0; /*0x1003d501*/
v4 = HeapAlloc(hHeap: hHeap, dwFlags: 8u, dwBytes: 0x41C4u); /*0x1003d504*/
*((_DWORD *)v3 + 4) = v4; /*0x1003d50c*/
if ( v4 == nullptr ) /*0x1003d50f*/
return nullptr; /*0x1003d50f*/
v5 = VirtualAlloc(lpAddress: nullptr, dwSize: 0x100000u, flAllocationType: 0x2000u, flProtect: 4u); /*0x1003d522*/
*((_DWORD *)v3 + 3) = v5; /*0x1003d52a*/
if ( v5 == nullptr ) /*0x1003d52d*/
{
HeapFree(hHeap: hHeap, dwFlags: 0, lpMem: *((LPVOID *)v3 + 4)); /*0x1003d539*/
return nullptr; /*0x1003d513*/
}
*((_DWORD *)v3 + 2) = -1; /*0x1003d541*/
*(_DWORD *)v3 = 0; /*0x1003d545*/
*((_DWORD *)v3 + 1) = 0; /*0x1003d547*/
++dword_10239E78; /*0x1003d54a*/
**((_DWORD **)v3 + 4) = -1; /*0x1003d553*/
return v3; /*0x1003d4d7*/
}
