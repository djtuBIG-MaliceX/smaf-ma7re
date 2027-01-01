// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _DllMain@12
// address: 0x10003720
// end: 0x100039bb
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
HANDLE v3; // eax
HANDLE v4; // eax
HANDLE v5; // eax
HANDLE v6; // eax
HANDLE v7; // eax
HANDLE v8; // eax
HANDLE v9; // eax
HANDLE v10; // eax
HANDLE v11; // eax
HANDLE v12; // eax
HANDLE v13; // eax
HANDLE v14; // eax
HANDLE v15; // eax
HANDLE ProcessHeap; // eax
HANDLE v17; // eax
HANDLE v18; // eax
HANDLE v19; // eax
HANDLE v20; // eax
HANDLE v21; // eax
HANDLE v22; // eax
HANDLE v23; // eax
HANDLE v24; // eax
HANDLE v25; // eax
HANDLE v26; // eax
HANDLE v27; // eax
HANDLE v28; // eax

if ( fdwReason == 1 ) /*0x10003732*/
{
byte_101FE040 = -1; /*0x10003864*/
ProcessHeap = GetProcessHeap(); /*0x1000386b*/
lpMem = HeapAlloc(hHeap: ProcessHeap, dwFlags: 8u, dwBytes: 0x1000u); /*0x1000387f*/
v17 = GetProcessHeap(); /*0x10003884*/
dword_10221540 = HeapAlloc(hHeap: v17, dwFlags: 8u, dwBytes: 0x1000u); /*0x10003898*/
v18 = GetProcessHeap(); /*0x1000389d*/
dword_10221544 = HeapAlloc(hHeap: v18, dwFlags: 8u, dwBytes: 0x1000u); /*0x100038b1*/
v19 = GetProcessHeap(); /*0x100038b6*/
dword_10221548 = HeapAlloc(hHeap: v19, dwFlags: 8u, dwBytes: 0x1000u); /*0x100038ca*/
v20 = GetProcessHeap(); /*0x100038cf*/
dword_1022154C = HeapAlloc(hHeap: v20, dwFlags: 8u, dwBytes: 0x1000u); /*0x100038e3*/
v21 = GetProcessHeap(); /*0x100038e8*/
dword_10221550 = HeapAlloc(hHeap: v21, dwFlags: 8u, dwBytes: 0x1000u); /*0x100038fc*/
v22 = GetProcessHeap(); /*0x10003901*/
dword_10221554 = HeapAlloc(hHeap: v22, dwFlags: 8u, dwBytes: 0x1000u); /*0x10003915*/
v23 = GetProcessHeap(); /*0x1000391a*/
dword_10221558 = HeapAlloc(hHeap: v23, dwFlags: 8u, dwBytes: 0x1000u); /*0x1000392e*/
v24 = GetProcessHeap(); /*0x10003933*/
dword_1022155C = HeapAlloc(hHeap: v24, dwFlags: 8u, dwBytes: 0x1000u); /*0x10003947*/
v25 = GetProcessHeap(); /*0x1000394c*/
dword_10221560 = HeapAlloc(hHeap: v25, dwFlags: 8u, dwBytes: 0x1000u); /*0x10003960*/
v26 = GetProcessHeap(); /*0x10003965*/
dword_10221564 = HeapAlloc(hHeap: v26, dwFlags: 8u, dwBytes: 0x1000u); /*0x10003979*/
v27 = GetProcessHeap(); /*0x1000397e*/
dword_10221568 = HeapAlloc(hHeap: v27, dwFlags: 8u, dwBytes: 0x1000u); /*0x10003992*/
v28 = GetProcessHeap(); /*0x10003997*/
dword_1022156C = HeapAlloc(hHeap: v28, dwFlags: 8u, dwBytes: 0x1000u); /*0x100039ab*/
}
else if ( fdwReason < 2 ) /*0x1000373b*/
{
Hw_Terminate(); /*0x10003749*/
v3 = GetProcessHeap(); /*0x1000374e*/
HeapFree(hHeap: v3, dwFlags: 0, lpMem: lpMem); /*0x1000375d*/
v4 = GetProcessHeap(); /*0x10003763*/
HeapFree(hHeap: v4, dwFlags: 0, lpMem: dword_10221540); /*0x10003772*/
v5 = GetProcessHeap(); /*0x10003778*/
HeapFree(hHeap: v5, dwFlags: 0, lpMem: dword_10221544); /*0x10003787*/
v6 = GetProcessHeap(); /*0x1000378d*/
HeapFree(hHeap: v6, dwFlags: 0, lpMem: dword_10221548); /*0x1000379c*/
v7 = GetProcessHeap(); /*0x100037a2*/
HeapFree(hHeap: v7, dwFlags: 0, lpMem: dword_1022154C); /*0x100037b1*/
v8 = GetProcessHeap(); /*0x100037b7*/
HeapFree(hHeap: v8, dwFlags: 0, lpMem: dword_10221550); /*0x100037c6*/
v9 = GetProcessHeap(); /*0x100037cc*/
HeapFree(hHeap: v9, dwFlags: 0, lpMem: dword_10221554); /*0x100037db*/
v10 = GetProcessHeap(); /*0x100037e1*/
HeapFree(hHeap: v10, dwFlags: 0, lpMem: dword_10221558); /*0x100037f0*/
v11 = GetProcessHeap(); /*0x100037f6*/
HeapFree(hHeap: v11, dwFlags: 0, lpMem: dword_1022155C); /*0x10003805*/
v12 = GetProcessHeap(); /*0x1000380b*/
HeapFree(hHeap: v12, dwFlags: 0, lpMem: dword_10221560); /*0x1000381a*/
v13 = GetProcessHeap(); /*0x10003820*/
HeapFree(hHeap: v13, dwFlags: 0, lpMem: dword_10221564); /*0x1000382f*/
v14 = GetProcessHeap(); /*0x10003835*/
HeapFree(hHeap: v14, dwFlags: 0, lpMem: dword_10221568); /*0x10003844*/
v15 = GetProcessHeap(); /*0x1000384a*/
HeapFree(hHeap: v15, dwFlags: 0, lpMem: dword_1022156C); /*0x10003859*/
}
return true; /*0x100039b5*/
}
