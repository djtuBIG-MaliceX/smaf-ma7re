// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005E120
// address: 0x1005e120
// end: 0x1005e177
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1005E120()
{
int v1; // eax
char *v2; // ecx

if ( (unsigned __int8)byte_1076C3DC >= 0x64u ) /*0x1005e127*/
return -1; /*0x1005e129*/
v1 = sub_1005DBD0(a1: 1u); /*0x1005e131*/
if ( v1 <= 0 || v1 > 5 ) /*0x1005e140*/
return -1; /*0x1005e173*/
v2 = (char *)&unk_1076C3E4 + 28 * (unsigned __int8)byte_1076C3DC; /*0x1005e14c*/
v2[5] = v1; /*0x1005e152*/
*(_DWORD *)v2 = 4; /*0x1005e155*/
*((_DWORD *)v2 + 2) = 0; /*0x1005e15b*/
*((_DWORD *)v2 + 6) = dword_1076C3D0; /*0x1005e167*/
++byte_1076C3DC; /*0x1005e16a*/
return 0; /*0x1005e12e*/
}
