// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10039908
// address: 0x10039908
// end: 0x10039945
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10039908()
{
int v0; // esi

v0 = (int)(dword_10238620 & 0xFFFF0000) >> 16; /*0x10039918*/
dword_10238620 = (((unsigned int)dword_10238620 >> 2) ^ ((unsigned int)dword_10238620 >> 31) | (dword_10238620 == 0)) /*0x1003993a*/
+ 2 * dword_10238620;
return v0; /*0x10039942*/
}
