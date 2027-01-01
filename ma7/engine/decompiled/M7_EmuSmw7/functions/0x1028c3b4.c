// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxPreTranslateMessage@@YAHPAUtagMSG@@@Z
// address: 0x1028c3b4
// end: 0x1028c3cf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl AfxPreTranslateMessage(tagMSG *a1)
{
int v1; // ecx

v1 = *((_DWORD *)AfxGetModuleThreadState() + 1); /*0x1028c3b9*/
if ( v1 != 0 ) /*0x1028c3be*/
return (*(int (__thiscall **)(int, tagMSG *))(*(_DWORD *)v1 + 88))(a1: v1, a2: a1); /*0x1028c3c6*/
else
return AfxInternalPreTranslateMessage(a1); /*0x1028c3ca*/
}
