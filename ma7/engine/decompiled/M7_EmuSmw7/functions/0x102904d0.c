// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?FromHandle@CMenu@@SGPAV1@PAUHMENU__@@@Z
// address: 0x102904d0
// end: 0x102904de
// pseudocode: provider-specific Hex-Rays C (not original source)

static struct CMenu *__stdcall CMenu::FromHandle(int (__cdecl *a1)(unsigned int))
{
CHandleMap *v1; // eax

v1 = afxMapHMENU(Block: (void *)1); /*0x102904d2*/
return CHandleMap::FromHandle(this: v1, a2: a1);
}
