// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?TypeMatch@@YAHPBU_s_HandlerType@@PBU_s_CatchableType@@PBU_s_ThrowInfo@@@Z
// address: 0x1003aa79
// end: 0x1003aac8
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __usercall TypeMatch@<eax>(int a1@<edi>, int a2@<esi>, const _s_HandlerType *a3)
{
int v3; // eax
int v4; // ecx
BOOL result; // eax

v3 = *(_DWORD *)(a2 + 4); /*0x1003aa79*/
result = true; /*0x1003aac6*/
if ( v3 != 0 && *(_BYTE *)(v3 + 8) != 0 ) /*0x1003aa86*/
{
v4 = *(_DWORD *)(a1 + 4); /*0x1003aa88*/
if ( v3 != v4 && strcmp(Str1: (const char *)(v3 + 8), Str2: (const char *)(v4 + 8)) != 0 ) /*0x1003aa9d*/
return false; /*0x1003aa9d*/
if ( (*(_BYTE *)a1 & 2) != 0 && (*(_BYTE *)a2 & 8) == 0 /*0x1003aabf*/
|| (a3->adjectives & 1) != 0 && (*(_BYTE *)a2 & 1) == 0
|| (a3->adjectives & 2) != 0 && (*(_BYTE *)a2 & 2) == 0 )
{
return false; /*0x1003aa86*/
}
}
return result; /*0x1003aac3*/
}
