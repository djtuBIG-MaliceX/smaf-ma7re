// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___sbh_alloc_new_region
// address: 0x10283997
// end: 0x10283a4e
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__sbh_alloc_new_region()
{
int v0; // eax
void *v1; // eax
char *v3; // esi
LPVOID v4; // eax
LPVOID v5; // eax

v0 = dword_10AB8AA4; /*0x10283997*/
if ( dword_10AB8AA4 == dword_10AB8AB4 ) /*0x102839a7*/
{
v1 = HeapReAlloc(hHeap: hHeap, dwFlags: 0, lpMem: lpMem, dwBytes: 4 * (5 * dword_10AB8AB4 + 80)); /*0x102839be*/
if ( v1 == nullptr ) /*0x102839c6*/
return nullptr; /*0x102839cb*/
dword_10AB8AB4 += 16; /*0x102839cc*/
lpMem = v1; /*0x102839d3*/
v0 = dword_10AB8AA4; /*0x102839d8*/
}
v3 = (char *)lpMem + 20 * v0; /*0x102839f4*/
v4 = HeapAlloc(hHeap: hHeap, dwFlags: 8u, dwBytes: 0x41C4u); /*0x102839f7*/
*((_DWORD *)v3 + 4) = v4; /*0x102839ff*/
if ( v4 == nullptr ) /*0x10283a02*/
return nullptr; /*0x10283a02*/
v5 = VirtualAlloc(lpAddress: nullptr, dwSize: 0x100000u, flAllocationType: 0x2000u, flProtect: 4u); /*0x10283a15*/
*((_DWORD *)v3 + 3) = v5; /*0x10283a1d*/
if ( v5 == nullptr ) /*0x10283a20*/
{
HeapFree(hHeap: hHeap, dwFlags: 0, lpMem: *((LPVOID *)v3 + 4)); /*0x10283a2c*/
return nullptr; /*0x10283a06*/
}
*((_DWORD *)v3 + 2) = -1; /*0x10283a34*/
*(_DWORD *)v3 = 0; /*0x10283a38*/
*((_DWORD *)v3 + 1) = 0; /*0x10283a3a*/
++dword_10AB8AA4; /*0x10283a3d*/
**((_DWORD **)v3 + 4) = -1; /*0x10283a46*/
return v3; /*0x102839ca*/
}
