// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?_AfxInitDBCS@@YGHXZ
// address: 0x10293a7c
// end: 0x10293aaf
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __stdcall _AfxInitDBCS()
{
UINT OEMCP; // eax
struct _cpinfo CPInfo; // [esp+0h] [ebp-18h] BYREF

OEMCP = GetOEMCP(); /*0x10293a8e*/
GetCPInfo(CodePage: OEMCP, lpCPInfo: &CPInfo); /*0x10293a95*/
return CPInfo.MaxCharSize > 1; /*0x10293aa8*/
}
