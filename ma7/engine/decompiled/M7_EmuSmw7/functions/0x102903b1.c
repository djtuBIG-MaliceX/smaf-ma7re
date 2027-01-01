// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102903B1
// address: 0x102903b1
// end: 0x102903c2
// pseudocode: provider-specific Hex-Rays C (not original source)

UINT sub_102903B1()
{
UINT result; // eax

result = RegisterWindowMessageA(lpString: "commctrl_DragListMsg"); /*0x102903b6*/
dword_10AB72C8 = result; /*0x102903bc*/
return result; /*0x102903c1*/
}
