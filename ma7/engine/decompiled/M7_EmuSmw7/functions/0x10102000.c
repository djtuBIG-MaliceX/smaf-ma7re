// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10102000
// address: 0x10102000
// end: 0x101020ca
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10102000(int a1, int a2)
{
int v3; // eax

if ( dword_109B5C2C != a1 || dword_109B5C30 != a2 ) /*0x10102015*/
return -2; /*0x10102017*/
if ( dword_109B5C38 != 2 && dword_109B5C38 != 3 && dword_109B5C38 != 4 ) /*0x1010202f*/
return -8; /*0x10102031*/
v3 = MaSound_Control(); /*0x1010204a*/
if ( v3 < 0 ) /*0x10102054*/
return -1; /*0x10102056*/
if ( v3 == 4 || v3 == 5 ) /*0x10102062*/
MaSound_Stop(); /*0x10102074*/
MaSound_Close(); /*0x1010208b*/
MaSound_Unload(); /*0x1010209f*/
MaSound_Delete(); /*0x101020ab*/
dword_109B5C38 = 1; /*0x101020b3*/
dword_109B5C78 = nullptr; /*0x101020bd*/
return 0; /*0x1010201c*/
}
