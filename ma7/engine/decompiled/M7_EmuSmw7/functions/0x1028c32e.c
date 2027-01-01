// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?IsEnterKey@@YAHPAUtagMSG@@@Z
// address: 0x1028c32e
// end: 0x1028c348
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __cdecl IsEnterKey(tagMSG *a1)
{
return a1->message == 256 && a1->wParam == 13; /*0x1028c344*/
}
