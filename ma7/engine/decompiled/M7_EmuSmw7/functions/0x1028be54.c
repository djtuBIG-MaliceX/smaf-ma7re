// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?ReportError@CException@@UAEHII@Z
// address: 0x1028be54
// end: 0x1028bec2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CException::ReportError(CException *this, unsigned int a2, unsigned int a3)
{
unsigned int v4; // [esp+0h] [ebp-208h] BYREF
char v5[512]; // [esp+4h] [ebp-204h] BYREF

if ( (*(int (__thiscall **)(CException *, char *, int, unsigned int *))(*(_DWORD *)this + 12))( /*0x1028be7f*/
a1: this,
a2: v5,
a3: 512,
a4: &v4) != 0 )
return AfxMessageBox(a1: v5, a2, a3: v4); /*0x1028be91*/
if ( a3 == 0 ) /*0x1028be9c*/
a3 = 61472; /*0x1028be9e*/
return AfxMessageBox(a1: a3, a2, a3: v4); /*0x1028beb6*/
}
