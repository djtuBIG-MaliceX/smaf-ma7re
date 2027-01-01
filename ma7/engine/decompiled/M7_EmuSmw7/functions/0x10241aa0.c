// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10241AA0
// address: 0x10241aa0
// end: 0x10241ae1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10241AA0(_BYTE *a1)
{
if ( a1 == nullptr ) /*0x10241aa6*/
return -2; /*0x10241aa8*/
if ( dword_10792AA0 == 2 ) /*0x10241ab7*/
{
if ( dword_107935E8 != 0 ) /*0x10241ac1*/
return sub_10240530(a1); /*0x10241acd*/
else
return -5; /*0x10241ac3*/
}
else if ( dword_10792AA0 == 1 ) /*0x10241ad5*/
{
*a1 = 0; /*0x10241ad7*/
return 1; /*0x10241ada*/
}
else
{
return -1; /*0x10241add*/
}
}
