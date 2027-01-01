// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10005E80
// address: 0x10005e80
// end: 0x10005eee
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10005E80(int this)
{
int v2; // eax
int v3; // eax
int v4; // eax
int result; // eax
void *v6; // [esp-8h] [ebp-14h]

v6 = *(void **)(this + 20); /*0x10005e8a*/
*(_DWORD *)(this + 40) = 1; /*0x10005e8b*/
WaitForSingleObject(hHandle: v6, dwMilliseconds: 0xFFFFFFFF); /*0x10005e92*/
v2 = *(_DWORD *)(this + 12); /*0x10005e98*/
if ( v2 != 0 ) /*0x10005e9f*/
{
(*(void (__stdcall **)(_DWORD))(*(_DWORD *)v2 + 8))(a1: *(_DWORD *)(this + 12)); /*0x10005ea4*/
*(_DWORD *)(this + 12) = 0; /*0x10005ea7*/
}
if ( *(_DWORD *)(this + 16) != 0 ) /*0x10005eb5*/
{
CloseHandle(hObject: *(HANDLE *)(this + 16)); /*0x10005eb8*/
*(_DWORD *)(this + 16) = 0; /*0x10005eba*/
}
v3 = *(_DWORD *)(this + 8); /*0x10005ebd*/
if ( v3 != 0 ) /*0x10005ec2*/
{
(*(void (__stdcall **)(_DWORD))(*(_DWORD *)v3 + 8))(a1: *(_DWORD *)(this + 8)); /*0x10005ec7*/
*(_DWORD *)(this + 8) = 0; /*0x10005eca*/
}
v4 = *(_DWORD *)(this + 4); /*0x10005ecd*/
if ( v4 != 0 ) /*0x10005ed2*/
{
(*(void (__stdcall **)(_DWORD))(*(_DWORD *)v4 + 8))(a1: *(_DWORD *)(this + 4)); /*0x10005ed7*/
*(_DWORD *)(this + 4) = 0; /*0x10005eda*/
}
result = *(_DWORD *)(this + 20); /*0x10005edd*/
if ( result != 0 ) /*0x10005ee2*/
{
result = CloseHandle(hObject: *(HANDLE *)(this + 20)); /*0x10005ee5*/
*(_DWORD *)(this + 20) = 0; /*0x10005ee7*/
}
return result; /*0x10005eea*/
}
