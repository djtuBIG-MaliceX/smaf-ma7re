// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?FromHandlePermanent@CMenu@@SGPAV1@PAUHMENU__@@@Z
// address: 0x102904de
// end: 0x102904f8
// pseudocode: provider-specific Hex-Rays C (not original source)

static struct CMenu *__stdcall CMenu::FromHandlePermanent(unsigned int a1)
{
CHandleMap *v1; // ecx
struct CMenu *result; // eax

v1 = afxMapHMENU(Block: nullptr); /*0x102904e5*/
result = nullptr; /*0x102904e7*/
if ( v1 != nullptr ) /*0x102904eb*/
return (struct CMenu *)CMapPtrToPtr::GetValueAt(this: (CHandleMap *)((char *)v1 + 28), a2: a1); /*0x102904f0*/
return result; /*0x102904f5*/
}
