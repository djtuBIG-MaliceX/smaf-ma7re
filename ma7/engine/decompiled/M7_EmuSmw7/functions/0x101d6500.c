// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D6500
// address: 0x101d6500
// end: 0x101d6539
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101D6500()
{
unsigned __int16 v1; // ax
unsigned int v2; // eax

if ( dword_1078CC34 == 0 ) /*0x101d6507*/
return -1; /*0x101d6509*/
v1 = *(_WORD *)(dword_1078CC34 + 4); /*0x101d650d*/
if ( v1 == 0 ) /*0x101d6514*/
return -1; /*0x101d6516*/
v2 = dword_1078C0F8 / (unsigned int)v1; /*0x101d6526*/
if ( v2 == 0 ) /*0x101d652a*/
v2 = 1; /*0x101d652c*/
dword_1078C108 = v2; /*0x101d6531*/
return 0; /*0x101d650c*/
}
