// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __resetstkoflw
// address: 0x10280cfa
// end: 0x10280ddd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _resetstkoflw()
{
void *v0; // esp
char *AllocationBase; // ebx
int v2; // eax
char *v3; // edi
char *v4; // esi
_BYTE v6[16]; // [esp-4h] [ebp-5Ch] BYREF
struct _SYSTEM_INFO SystemInfo; // [esp+Ch] [ebp-4Ch] BYREF
struct _MEMORY_BASIC_INFORMATION Buffer; // [esp+30h] [ebp-28h] BYREF
DWORD flOldProtect; // [esp+4Ch] [ebp-Ch] BYREF
SIZE_T dwSize; // [esp+50h] [ebp-8h]
LPCVOID lpAddress; // [esp+54h] [ebp-4h]

v0 = alloca(4); /*0x10280d06*/
if ( VirtualQuery(lpAddress: v6, lpBuffer: &Buffer, dwLength: 0x1Cu) == 0 ) /*0x10280d1c*/
return 0; /*0x10280d1c*/
AllocationBase = (char *)Buffer.AllocationBase; /*0x10280d1e*/
GetSystemInfo(lpSystemInfo: &SystemInfo); /*0x10280d25*/
v2 = dword_10AB7454; /*0x10280d2e*/
v3 = (char *)(((unsigned int)v6 & ~(SystemInfo.dwPageSize - 1)) - SystemInfo.dwPageSize); /*0x10280d3a*/
v4 = &AllocationBase[SystemInfo.dwPageSize * (dword_10AB7454 != 1 ? 2 : 17)];
dwSize = SystemInfo.dwPageSize; /*0x10280d50*/
if ( v3 < v4 ) /*0x10280d53*/
return 0; /*0x10280d97*/
if ( dword_10AB7454 != 1 )
{
lpAddress = AllocationBase; /*0x10280d5a*/
while ( VirtualQuery(lpAddress, lpBuffer: &Buffer, dwLength: 0x1Cu) != 0 )
{
lpAddress = (char *)lpAddress + Buffer.RegionSize; /*0x10280d78*/
if ( (Buffer.State & 0x1000) != 0 )
{
lpAddress = Buffer.BaseAddress; /*0x10280d87*/
if ( (Buffer.Protect & 0x100) != 0 ) /*0x10280d8a*/
return 1; /*0x10280d8f*/
if ( v3 >= Buffer.BaseAddress )
{
if ( Buffer.BaseAddress < v4 ) /*0x10280d9b*/
lpAddress = v4; /*0x10280d9d*/
VirtualAlloc((LPVOID)lpAddress, dwSize, flAllocationType: 0x1000u, flProtect: 4u); /*0x10280da9*/
v2 = dword_10AB7454; /*0x10280daf*/
return VirtualProtect(
(LPVOID)lpAddress,
dwSize,
flNewProtect: v2 != 1 ? 260 : 1,
lpflOldProtect: &flOldProtect);
}
return 0; /*0x10280d93*/
}
}
return 0; /*0x10280d73*/
}
lpAddress = (LPCVOID)(((unsigned int)v6 & ~(SystemInfo.dwPageSize - 1)) - SystemInfo.dwPageSize); /*0x10280db6*/
return VirtualProtect((LPVOID)lpAddress, dwSize, flNewProtect: v2 != 1 ? 260 : 1, lpflOldProtect: &flOldProtect);
}
