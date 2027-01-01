// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D1330
// address: 0x101d1330
// end: 0x101d1369
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101D1330()
{
unsigned __int16 v1; // ax
unsigned int v2; // eax

if ( dword_1078B318 == 0 ) /*0x101d1337*/
return -1; /*0x101d1339*/
v1 = *(_WORD *)(dword_1078B318 + 4); /*0x101d133d*/
if ( v1 == 0 ) /*0x101d1344*/
return -1; /*0x101d1346*/
v2 = dword_1078A7D8 / (unsigned int)v1; /*0x101d1356*/
if ( v2 == 0 ) /*0x101d135a*/
v2 = 1; /*0x101d135c*/
dword_1078A7E8 = v2; /*0x101d1361*/
return 0; /*0x101d133c*/
}
