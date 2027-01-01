// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A0FD0
// address: 0x101a0fd0
// end: 0x101a1024
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A0FD0(int *a1)
{
int v1; // edi
int v2; // esi
int v3; // ecx
int v4; // esi
int v6; // eax

v1 = *(_DWORD *)(dword_10A1AA78 + 4); /*0x101a0fdc*/
v2 = 0; /*0x101a0fdf*/
v3 = 1; /*0x101a0fe1*/
while ( 1 ) /*0x101a0ff0*/
{
v4 = (*(_BYTE *)(v1 + v3) & 0x7F) + v2; /*0x101a0ff0*/
if ( *(char *)(v1 + v3) >= 0 ) /*0x101a0ff4*/
break; /*0x101a0ff4*/
v2 = v4 << 7; /*0x101a0ff6*/
if ( ++v3 > 4 ) /*0x101a0ffd*/
return -3; /*0x101a1007*/
}
v6 = v3 + *a1; /*0x101a1019*/
*a1 = v6; /*0x101a101b*/
return v4 + v6; /*0x101a0fff*/
}
