// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?FromHandle@CDC@@SGPAV1@PAUHDC__@@@Z
// address: 0x10290a6e
// end: 0x10290a7c
// pseudocode: provider-specific Hex-Rays C (not original source)

static CDC *__stdcall CDC::FromHandle(int (__cdecl *a1)(unsigned int))
{
CHandleMap *v1; // eax

v1 = afxMapHDC(Block: (void *)1); /*0x10290a70*/
return CHandleMap::FromHandle(this: v1, a2: a1);
}
