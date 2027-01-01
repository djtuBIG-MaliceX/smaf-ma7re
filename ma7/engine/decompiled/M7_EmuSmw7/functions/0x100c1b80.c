// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C1B80
// address: 0x100c1b80
// end: 0x100c1bc9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C1B80(unsigned int a1)
{
int v2; // esi
int v3; // edx
int v4; // eax

if ( a1 >= 0x16 ) /*0x100c1b87*/
return -2; /*0x100c1b89*/
v2 = dword_10994D58; /*0x100c1b95*/
v3 = *(_DWORD *)(dword_10994D58 + 24); /*0x100c1b9b*/
if ( (v3 & (1 << a1)) == 0 ) /*0x100c1ba2*/
return -1; /*0x100c1bc4*/
v4 = v3 & ~(1 << a1); /*0x100c1ba6*/
*(_DWORD *)(dword_10994D58 + 24) = v4; /*0x100c1bac*/
if ( a1 == 0 || a1 <= 4 && (v4 & 0x1E) == 0 ) /*0x100c1bb8*/
*(_BYTE *)(v2 + 5172) = 0; /*0x100c1bba*/
return 0; /*0x100c1b8e*/
}
