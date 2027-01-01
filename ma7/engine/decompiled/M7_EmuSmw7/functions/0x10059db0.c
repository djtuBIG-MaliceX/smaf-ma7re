// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10059DB0
// address: 0x10059db0
// end: 0x10059df9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10059DB0(unsigned int a1)
{
int v2; // esi
int v3; // edx
int v4; // eax

if ( a1 >= 0x16 ) /*0x10059db7*/
return -2; /*0x10059db9*/
v2 = dword_107EF208; /*0x10059dc5*/
v3 = *(_DWORD *)(dword_107EF208 + 24); /*0x10059dcb*/
if ( (v3 & (1 << a1)) == 0 ) /*0x10059dd2*/
return -1; /*0x10059df4*/
v4 = v3 & ~(1 << a1); /*0x10059dd6*/
*(_DWORD *)(dword_107EF208 + 24) = v4; /*0x10059ddc*/
if ( a1 == 0 || a1 <= 4 && (v4 & 0x1E) == 0 ) /*0x10059de8*/
*(_BYTE *)(v2 + 5172) = 0; /*0x10059dea*/
return 0; /*0x10059dbe*/
}
