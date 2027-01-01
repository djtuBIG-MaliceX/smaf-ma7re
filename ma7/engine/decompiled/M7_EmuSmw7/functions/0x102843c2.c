// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?FrameUnwindFilter@@YAHPAU_EXCEPTION_POINTERS@@@Z
// address: 0x102843c2
// end: 0x102843e0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall FrameUnwindFilter@<eax>(_DWORD **a1@<eax>)
{
if ( **a1 == -529697949 ) /*0x102843ca*/
{
*(_DWORD *)(_getptd() + 132) = 0; /*0x102843d4*/
terminate(); /*0x102843db*/
}
return 0; /*0x102843ce*/
}
