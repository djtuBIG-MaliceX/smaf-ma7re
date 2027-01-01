// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?FromHandle@CGdiObject@@SGPAV1@PAX@Z
// address: 0x10290b42
// end: 0x10290b50
// pseudocode: provider-specific Hex-Rays C (not original source)

static struct CGdiObject *__stdcall CGdiObject::FromHandle(int (__cdecl *a1)(unsigned int))
{
CHandleMap *v1; // eax

v1 = afxMapHGDIOBJ(a1: 1); /*0x10290b44*/
return CHandleMap::FromHandle(this: v1, a2: a1);
}
