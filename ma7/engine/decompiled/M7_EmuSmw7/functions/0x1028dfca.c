// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?CreateEx@CWnd@@UAEHKPBD0KABUtagRECT@@PAV1@IPAX@Z
// address: 0x1028dfca
// end: 0x1028e013
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::CreateEx(
CWnd *this,
unsigned int a2,
const char *a3,
const char *a4,
unsigned int a5,
const tagRECT *a6,
CWnd *a7,
unsigned int a8,
void *a9)
{
int v9; // edi

if ( a7 != nullptr ) /*0x1028dfd5*/
v9 = *((_DWORD *)a7 + 7); /*0x1028dfdb*/
else
v9 = 0; /*0x1028dfd7*/
return (*(int (__thiscall **)(CWnd *, unsigned int, const char *, const char *, unsigned int, LONG, LONG, int, int, int, unsigned int, void *))(*(_DWORD *)this + 92))( /*0x1028e00c*/
a1: this,
a2,
a3,
a4,
a5,
a6: a6->left,
a7: a6->top,
a8: a6->right - a6->left,
a9: a6->bottom - a6->top,
a10: v9,
a11: a8,
a12: a9);
}
