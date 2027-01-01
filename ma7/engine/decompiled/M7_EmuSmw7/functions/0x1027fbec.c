// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?CloneData@?$CSimpleStringT@D$0A@@ATL@@CAPAUCStringData@2@PAU32@@Z
// address: 0x1027fbec
// end: 0x1027fc46
// pseudocode: provider-specific Hex-Rays C (not original source)

static ATL::CStringData *__cdecl ATL::CSimpleStringT<char,0>::CloneData(ATL::CStringData *a1)
{
int (__thiscall ***v1)(_DWORD, _DWORD, int); // eax
ATL::CStringData *v2; // edi
int v3; // eax

v1 = (int (__thiscall ***)(_DWORD, _DWORD, int))(*(int (__thiscall **)(_DWORD))(**(_DWORD **)a1 + 16))(a1: *(_DWORD *)a1); /*0x1027fbf6*/
if ( *((int *)a1 + 3) >= 0 && v1 == *(int (__thiscall ****)(_DWORD, _DWORD, int))a1 ) /*0x1027fc03*/
{
v2 = a1; /*0x1027fc07*/
_InterlockedExchangeAdd((volatile signed __int32 *)a1 + 3, 1u); /*0x1027fc0a*/
}
else
{
v3 = (**v1)(a1: v1, a2: *((_DWORD *)a1 + 1), a3: 1); /*0x1027fc19*/
v2 = (ATL::CStringData *)v3; /*0x1027fc1b*/
if ( v3 == 0 ) /*0x1027fc1f*/
ATL::CSimpleStringT<char,0>::ThrowMemoryException(); /*0x1027fc21*/
*(_DWORD *)(v3 + 4) = *((_DWORD *)a1 + 1); /*0x1027fc29*/
memcpy(a1: (void *)(v3 + 16), Src: (char *)a1 + 16, Size: *((_DWORD *)a1 + 1) + 1); /*0x1027fc39*/
}
return v2; /*0x1027fc43*/
}
