// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1028B633
// address: 0x1028b633
// end: 0x1028b876
// pseudocode: provider-specific Hex-Rays C (not original source)

FARPROC __stdcall sub_1028B633(ULONG_PTR a1, char *Arguments)
{
_DWORD *v2; // esi
int v3; // ebx
char *v4; // edi
const CHAR *v5; // ecx
char *v6; // ebx
char *v7; // edx
bool v8; // zf
HMODULE LibraryA; // edi
int v11; // edx
FARPROC ProcAddress; // ebx
_DWORD *v13; // eax
char *v14; // eax
_DWORD v15[3]; // [esp+Ch] [ebp-44h] BYREF
LPCSTR lpLibFileName; // [esp+18h] [ebp-38h]
BOOL v17; // [esp+1Ch] [ebp-34h]
LPCSTR lpProcName; // [esp+20h] [ebp-30h]
HMODULE v19; // [esp+24h] [ebp-2Ch]
int (__stdcall *v20)(); // [esp+28h] [ebp-28h]
DWORD LastError; // [esp+2Ch] [ebp-24h]
volatile LONG *Target; // [esp+38h] [ebp-18h]
char *v23; // [esp+44h] [ebp-Ch]
int v24; // [esp+4Ch] [ebp-4h]

v2 = (_DWORD *)a1; /*0x1028b640*/
v3 = *(_DWORD *)(a1 + 12); /*0x1028b649*/
v4 = (char *)&_ImageBase + *(_DWORD *)(a1 + 20); /*0x1028b652*/
v5 = (char *)&_ImageBase + *(_DWORD *)(a1 + 4); /*0x1028b654*/
Target = (volatile LONG *)((char *)&_ImageBase + *(_DWORD *)(a1 + 8)); /*0x1028b656*/
v6 = (char *)&_ImageBase + v3; /*0x1028b65c*/
v7 = (char *)&_ImageBase + *(_DWORD *)(a1 + 16); /*0x1028b65e*/
v24 = *(_DWORD *)(a1 + 28); /*0x1028b663*/
lpLibFileName = v5; /*0x1028b669*/
v23 = v4; /*0x1028b66e*/
v15[2] = Arguments; /*0x1028b671*/
v8 = (*(_DWORD *)a1 & 1) == 0; /*0x1028b676*/
v15[0] = 36; /*0x1028b67f*/
v15[1] = a1; /*0x1028b686*/
v17 = false; /*0x1028b689*/
lpProcName = nullptr; /*0x1028b68c*/
v19 = nullptr; /*0x1028b68d*/
v20 = nullptr; /*0x1028b690*/
LastError = 0; /*0x1028b693*/
if ( v8 ) /*0x1028b696*/
{
Arguments = (char *)v15; /*0x1028b69b*/
RaiseException( /*0x1028b6aa*/
dwExceptionCode: 0xC06D0057,
dwExceptionFlags: 0,
nNumberOfArguments: 1u,
lpArguments: (const ULONG_PTR *)&Arguments);
return nullptr; /*0x1028b6b2*/
}
LibraryA = (HMODULE)*Target; /*0x1028b6ba*/
v11 = *(_DWORD *)&v7[4 * ((Arguments - v6) >> 2)]; /*0x1028b6c9*/
a1 = 4 * ((Arguments - v6) >> 2); /*0x1028b6cb*/
v17 = v11 >= 0; /*0x1028b6d8*/
if ( v11 < 0 ) /*0x1028b6db*/
lpProcName = (LPCSTR)(unsigned __int16)v11; /*0x1028b6ee*/
else
lpProcName = (char *)&word_10000002 + v11; /*0x1028b6e3*/
ProcAddress = nullptr; /*0x1028b6f6*/
if ( dword_10AB7968 == nullptr || (ProcAddress = (FARPROC)dword_10AB7968(a1: 0, a2: v15)) == nullptr ) /*0x1028b707*/
{
if ( LibraryA == nullptr ) /*0x1028b70f*/
{
if ( dword_10AB7968 == nullptr || (LibraryA = (HMODULE)dword_10AB7968(a1: 1, a2: v15)) == nullptr ) /*0x1028b72a*/
{
LibraryA = LoadLibraryA(lpLibFileName); /*0x1028b735*/
if ( LibraryA == nullptr ) /*0x1028b739*/
{
LastError = GetLastError(); /*0x1028b741*/
if ( dword_10AB7964 == nullptr || (LibraryA = (HMODULE)dword_10AB7964(a1: 3, a2: v15)) == nullptr ) /*0x1028b759*/
{
Arguments = (char *)v15; /*0x1028b75e*/
RaiseException( /*0x1028b76e*/
dwExceptionCode: 0xC06D007E,
dwExceptionFlags: 0,
nNumberOfArguments: 1u,
lpArguments: (const ULONG_PTR *)&Arguments);
return v20; /*0x1028b777*/
}
}
}
if ( (HMODULE)InterlockedExchange(Target, Value: (LONG)LibraryA) == LibraryA ) /*0x1028b788*/
{
FreeLibrary(hLibModule: LibraryA); /*0x1028b7b1*/
}
else if ( v2[6] != 0 ) /*0x1028b78e*/
{
v13 = LocalAlloc(uFlags: 0x40u, uBytes: 8u); /*0x1028b794*/
if ( v13 != nullptr ) /*0x1028b79c*/
{
v13[1] = v2; /*0x1028b79e*/
*v13 = dword_10AB7960; /*0x1028b7a7*/
dword_10AB7960 = (int)v13; /*0x1028b7a9*/
}
}
}
v19 = LibraryA; /*0x1028b7be*/
if ( dword_10AB7968 != nullptr ) /*0x1028b7c1*/
ProcAddress = (FARPROC)dword_10AB7968(a1: 2, a2: v15); /*0x1028b7cb*/
if ( ProcAddress == nullptr /*0x1028b800*/
&& (v2[5] == 0
|| v2[7] == 0
|| *(_DWORD *)(v14 = (char *)LibraryA + *((_DWORD *)LibraryA + 15)) != 17744
|| *((_DWORD *)v14 + 2) != v24
|| LibraryA != *((HMODULE *)v14 + 13)
|| (ProcAddress = *(FARPROC *)&v23[a1]) == nullptr) )
{
ProcAddress = GetProcAddress(hModule: LibraryA, lpProcName); /*0x1028b80c*/
if ( ProcAddress == nullptr ) /*0x1028b810*/
{
LastError = GetLastError(); /*0x1028b818*/
if ( dword_10AB7964 != nullptr ) /*0x1028b822*/
ProcAddress = (FARPROC)dword_10AB7964(a1: 4, a2: v15); /*0x1028b82c*/
if ( ProcAddress == nullptr ) /*0x1028b830*/
{
a1 = (ULONG_PTR)v15; /*0x1028b835*/
RaiseException(dwExceptionCode: 0xC06D007F, dwExceptionFlags: 0, nNumberOfArguments: 1u, lpArguments: &a1); /*0x1028b844*/
ProcAddress = v20; /*0x1028b84a*/
}
}
}
*(_DWORD *)Arguments = ProcAddress; /*0x1028b850*/
}
if ( dword_10AB7968 != nullptr ) /*0x1028b859*/
{
LastError = 0; /*0x1028b85b*/
v19 = LibraryA; /*0x1028b865*/
v20 = ProcAddress; /*0x1028b868*/
dword_10AB7968(a1: 5, a2: v15); /*0x1028b86b*/
}
return ProcAddress; /*0x1028b86f*/
}
