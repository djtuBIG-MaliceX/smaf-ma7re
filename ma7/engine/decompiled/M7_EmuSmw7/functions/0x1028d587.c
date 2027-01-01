// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?PreTranslateMessage@CWnd@@UAEHPAUtagMSG@@@Z
// address: 0x1028d587
// end: 0x1028d5a6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::PreTranslateMessage(CWnd *this, tagMSG *a2)
{
void (__stdcall *v3)(tagMSG *, CWnd *); // eax

v3 = *((void (__stdcall **)(tagMSG *, CWnd *))AfxGetModuleState() + 1037); /*0x1028d58f*/
if ( v3 != nullptr ) /*0x1028d597*/
v3(a1: a2, a2: this); /*0x1028d59e*/
return 0; /*0x1028d5a2*/
}
