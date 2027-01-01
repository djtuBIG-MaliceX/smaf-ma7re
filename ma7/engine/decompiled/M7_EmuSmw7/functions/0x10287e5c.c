// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___updatetlocinfo
// address: 0x10287e5c
// end: 0x10287e97
// pseudocode: provider-specific Hex-Rays C (not original source)

DWORD __updatetlocinfo()
{
DWORD v1; // [esp+Ch] [ebp-1Ch]

_lock(a1: 12); /*0x10287e6a*/
v1 = __updatetlocinfo_lk(); /*0x10287e79*/
_unlock(a1: 12); /*0x10287e90*/
return v1; /*0x10287e88*/
}
