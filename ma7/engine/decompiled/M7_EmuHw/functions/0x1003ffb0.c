// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __resetstkoflw
// address: 0x1003ffb0
// end: 0x10040093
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

v0 = alloca(4); /*0x1003ffbc*/
if ( VirtualQuery(lpAddress: v6, lpBuffer: &Buffer, dwLength: 0x1Cu) == 0 ) /*0x1003ffd2*/
return 0; /*0x1003ffd2*/
AllocationBase = (char *)Buffer.AllocationBase; /*0x1003ffd4*/
GetSystemInfo(lpSystemInfo: &SystemInfo); /*0x1003ffdb*/
v2 = dword_102387AC; /*0x1003ffe4*/
v3 = (char *)(((unsigned int)v6 & ~(SystemInfo.dwPageSize - 1)) - SystemInfo.dwPageSize); /*0x1003fff0*/
v4 = &AllocationBase[SystemInfo.dwPageSize * (dword_102387AC != 1 ? 2 : 17)];
dwSize = SystemInfo.dwPageSize; /*0x10040006*/
if ( v3 < v4 ) /*0x10040009*/
return 0; /*0x1004004d*/
if ( dword_102387AC != 1 )
{
lpAddress = AllocationBase; /*0x10040010*/
while ( VirtualQuery(lpAddress, lpBuffer: &Buffer, dwLength: 0x1Cu) != 0 )
{
lpAddress = (char *)lpAddress + Buffer.RegionSize; /*0x1004002e*/
if ( (Buffer.State & 0x1000) != 0 )
{
lpAddress = Buffer.BaseAddress; /*0x1004003d*/
if ( (Buffer.Protect & 0x100) != 0 ) /*0x10040040*/
return 1; /*0x10040045*/
if ( v3 >= Buffer.BaseAddress )
{
if ( Buffer.BaseAddress < v4 ) /*0x10040051*/
lpAddress = v4; /*0x10040053*/
VirtualAlloc((LPVOID)lpAddress, dwSize, flAllocationType: 0x1000u, flProtect: 4u); /*0x1004005f*/
v2 = dword_102387AC; /*0x10040065*/
return VirtualProtect(
(LPVOID)lpAddress,
dwSize,
flNewProtect: v2 != 1 ? 260 : 1,
lpflOldProtect: &flOldProtect);
}
return 0; /*0x10040049*/
}
}
return 0; /*0x10040029*/
}
lpAddress = (LPCVOID)(((unsigned int)v6 & ~(SystemInfo.dwPageSize - 1)) - SystemInfo.dwPageSize); /*0x1004006c*/
return VirtualProtect((LPVOID)lpAddress, dwSize, flNewProtect: v2 != 1 ? 260 : 1, lpflOldProtect: &flOldProtect);
}
