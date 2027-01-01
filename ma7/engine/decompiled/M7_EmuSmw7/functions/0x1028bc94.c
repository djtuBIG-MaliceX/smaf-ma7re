// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?RemoveKey@CMapPtrToPtr@@QAEHPAX@Z
// address: 0x1028bc94
// end: 0x1028bcd7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CMapPtrToPtr::RemoveKey(CMapPtrToPtr *this, unsigned int a2)
{
int v2; // esi
int result; // eax
int *v4; // edx

v2 = *((_DWORD *)this + 1); /*0x1028bc95*/
if ( v2 == 0 ) /*0x1028bc9a*/
return 0; /*0x1028bc9c*/
v4 = (int *)(v2 + 4 * ((a2 >> 4) % *((_DWORD *)this + 2))); /*0x1028bcaf*/
for ( result = *v4; result != 0; result = *(_DWORD *)result ) /*0x1028bcb2*/
{
if ( *(_DWORD *)(result + 4) == a2 ) /*0x1028bcb9*/
{
*v4 = *(_DWORD *)result; /*0x1028bccb*/
CMapPtrToPtr::FreeAssoc(this, a2: (struct CMapPtrToPtr::CAssoc *)result); /*0x1028bccd*/
return 1; /*0x1028bcd4*/
}
v4 = (int *)result; /*0x1028bcbb*/
}
return result; /*0x1028bcc4*/
}
