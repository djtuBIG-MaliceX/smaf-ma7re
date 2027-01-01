// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Enable@CTestCmdUI@@UAEXH@Z
// address: 0x1028d7ec
// end: 0x1028d7fd
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CTestCmdUI::Enable(CTestCmdUI *this, int a2)
{
*((_DWORD *)this + 10) = a2; /*0x1028d7f0*/
*((_DWORD *)this + 6) = 1; /*0x1028d7f3*/
}
