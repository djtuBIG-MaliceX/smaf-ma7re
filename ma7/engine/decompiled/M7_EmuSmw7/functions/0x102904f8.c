// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102904F8
// address: 0x102904f8
// end: 0x10290522
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_102904F8(unsigned int *this)
{
int v2; // edi
CHandleMap *v3; // eax

v2 = *(this + 1); /*0x102904fc*/
if ( v2 != 0 ) /*0x10290501*/
{
v3 = afxMapHMENU(Block: nullptr); /*0x10290505*/
if ( v3 != nullptr ) /*0x1029050c*/
CMapPtrToPtr::RemoveKey(this: (CHandleMap *)((char *)v3 + 28), a2: *(this + 1)); /*0x10290514*/
}
*(this + 1) = 0; /*0x10290519*/
return v2; /*0x1029051f*/
}
