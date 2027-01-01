// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10211830
// address: 0x10211830
// end: 0x10211884
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10211830(int *a1)
{
int v1; // edi
int v2; // esi
int v3; // ecx
int v4; // esi
int v6; // eax

v1 = *(_DWORD *)(dword_10A75398 + 4); /*0x1021183c*/
v2 = 0; /*0x1021183f*/
v3 = 1; /*0x10211841*/
while ( 1 ) /*0x10211850*/
{
v4 = (*(_BYTE *)(v1 + v3) & 0x7F) + v2; /*0x10211850*/
if ( *(char *)(v1 + v3) >= 0 ) /*0x10211854*/
break; /*0x10211854*/
v2 = v4 << 7; /*0x10211856*/
if ( ++v3 > 4 ) /*0x1021185d*/
return -3; /*0x10211867*/
}
v6 = v3 + *a1; /*0x10211879*/
*a1 = v6; /*0x1021187b*/
return v4 + v6; /*0x1021185f*/
}
