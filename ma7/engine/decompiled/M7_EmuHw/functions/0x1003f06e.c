// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___updatetlocinfo
// address: 0x1003f06e
// end: 0x1003f0a9
// pseudocode: provider-specific Hex-Rays C (not original source)

DWORD __updatetlocinfo()
{
DWORD v1; // [esp+Ch] [ebp-1Ch]

_lock(a1: 12); /*0x1003f07c*/
v1 = __updatetlocinfo_lk(); /*0x1003f08b*/
_unlock(a1: 12); /*0x1003f0a2*/
return v1; /*0x1003f09a*/
}
