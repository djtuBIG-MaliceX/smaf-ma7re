// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AtlInternalQueryInterface@ATL@@YGJPAXPBU_ATL_INTMAP_ENTRY@1@ABU_GUID@@PAPAX@Z
// address: 0x102808c9
// end: 0x10280997
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall ATL::AtlInternalQueryInterface(
char *a1,
const struct ATL::_ATL_INTMAP_ENTRY *a2,
const _GUID *a3,
void **a4)
{
const struct ATL::_ATL_INTMAP_ENTRY *v4; // esi
int result; // eax
int (__stdcall *v6)(char *, const _GUID *, void **, _DWORD); // ecx
_DWORD *v7; // eax
char *v8; // esi
BOOL v9; // [esp+18h] [ebp+Ch]

if ( a1 == nullptr ) /*0x102808d4*/
return -2147024809; /*0x102808d4*/
v4 = a2; /*0x102808da*/
if ( a2 == nullptr ) /*0x102808df*/
return -2147024809; /*0x1028098b*/
if ( a4 == nullptr ) /*0x102808ea*/
return -2147467261; /*0x102808ec*/
*a4 = nullptr; /*0x102808f9*/
if ( a3->Data1 == 0 /*0x10280914*/
&& a3->Data2 == 0u
&& a3->Data3 == 0u
&& *(_DWORD *)a3->Data4 == 192
&& *(_DWORD *)&a3->Data4[4] == 1174405120 )
{
LABEL_21:
v8 = &a1[*((_DWORD *)v4 + 1)]; /*0x10280979*/
(*(void (__stdcall **)(char *))(*(_DWORD *)v8 + 4))(a1: v8); /*0x10280982*/
*a4 = v8; /*0x10280985*/
return 0; /*0x10280987*/
}
else
{
v6 = *((int (__stdcall **)(char *, const _GUID *, void **, _DWORD))a2 + 2); /*0x10280916*/
if ( v6 != nullptr ) /*0x1028091b*/
{
while ( 1 ) /*0x1028091d*/
{
v7 = *(_DWORD **)v4; /*0x1028091d*/
v9 = *(_DWORD *)v4 == 0; /*0x10280928*/
if ( *(_DWORD *)v4 == 0 /*0x10280949*/
|| *v7 == a3->Data1
&& v7[1] == *(_DWORD *)&a3->Data2
&& v7[2] == *(_DWORD *)a3->Data4
&& v7[3] == *(_DWORD *)&a3->Data4[4] )
{
if ( v6 == (int (__stdcall *)(char *, const _GUID *, void **, _DWORD))1 ) /*0x1028094e*/
goto LABEL_21; /*0x1028094e*/
result = v6(a1, a2: a3, a3: a4, a4: *((_DWORD *)v4 + 1)); /*0x10280958*/
if ( result == 0 || !v9 && result < 0 ) /*0x10280966*/
break; /*0x10280966*/
}
v6 = *((int (__stdcall **)(char *, const _GUID *, void **, _DWORD))v4 + 5); /*0x10280968*/
v4 = (const struct ATL::_ATL_INTMAP_ENTRY *)((char *)v4 + 12); /*0x1028096b*/
if ( v6 == nullptr ) /*0x10280970*/
return -2147467262; /*0x10280970*/
}
}
else
{
return -2147467262; /*0x10280972*/
}
}
return result; /*0x10280990*/
}
