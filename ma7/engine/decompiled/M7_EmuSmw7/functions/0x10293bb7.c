// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetInterface@CCmdTarget@@QAEPAUIUnknown@@PBX@Z
// address: 0x10293bb7
// end: 0x10293c65
// pseudocode: provider-specific Hex-Rays C (not original source)

IUnknown *__thiscall CCmdTarget::GetInterface(CCmdTarget *this, _DWORD *a2)
{
IUnknown *result; // eax
_DWORD *v4; // edi
_DWORD *j; // ecx
int i; // edx
_DWORD *v7; // ecx

result = (IUnknown *)(*(int (__thiscall **)(CCmdTarget *, _DWORD *))(*(_DWORD *)this + 68))(a1: this, a2); /*0x10293bc2*/
if ( result == nullptr ) /*0x10293bc7*/
{
v4 = (_DWORD *)(*(int (__thiscall **)(CCmdTarget *))(*(_DWORD *)this + 56))(a1: this); /*0x10293bd5*/
if ( *a2 != 0 || a2[1] != 0 || a2[2] != 192 || a2[3] != 1174405120 ) /*0x10293c00*/
{
do /*0x10293c5b*/
{
for ( i = v4[1]; ; i += 8 ) /*0x10293c21*/
{
v7 = *(_DWORD **)i; /*0x10293c51*/
if ( *(_DWORD *)i == 0 ) /*0x10293c55*/
break; /*0x10293c55*/
if ( *v7 == *a2 && v7[1] == a2[1] && v7[2] == a2[2] && v7[3] == a2[3] ) /*0x10293c42*/
{
result = (IUnknown *)((char *)this + *(_DWORD *)(i + 4)); /*0x10293c47*/
if ( result->lpVtbl != nullptr ) /*0x10293c4c*/
return result; /*0x10293c4c*/
}
}
v4 = (_DWORD *)*v4; /*0x10293c57*/
}
while ( v4 != nullptr ); /*0x10293c5b*/
}
else
{
do /*0x10293c1d*/
{
for ( j = (_DWORD *)v4[1]; *j != 0; j += 2 ) /*0x10293c02*/
{
result = (IUnknown *)((char *)this + j[1]); /*0x10293c0c*/
if ( result->lpVtbl != nullptr ) /*0x10293c10*/
return result; /*0x10293c10*/
}
v4 = (_DWORD *)*v4; /*0x10293c19*/
}
while ( v4 != nullptr ); /*0x10293c1d*/
}
return nullptr; /*0x10293c5d*/
}
return result; /*0x10293c60*/
}
