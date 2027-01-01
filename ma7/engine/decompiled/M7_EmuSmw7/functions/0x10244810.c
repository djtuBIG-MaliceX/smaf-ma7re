// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10244810
// address: 0x10244810
// end: 0x10244849
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10244810()
{
unsigned __int16 v1; // ax
unsigned int v2; // eax

if ( dword_10794F04 == 0 ) /*0x10244817*/
return -1; /*0x10244819*/
v1 = *(_WORD *)(dword_10794F04 + 4); /*0x1024481d*/
if ( v1 == 0 ) /*0x10244824*/
return -1; /*0x10244826*/
v2 = dword_107943C8 / (unsigned int)v1; /*0x10244836*/
if ( v2 == 0 ) /*0x1024483a*/
v2 = 1; /*0x1024483c*/
dword_107943D8 = v2; /*0x10244841*/
return 0; /*0x1024481c*/
}
