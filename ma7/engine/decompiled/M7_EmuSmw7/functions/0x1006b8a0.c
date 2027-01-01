// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006B8A0
// address: 0x1006b8a0
// end: 0x1006b8f4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1006B8A0(int *a1)
{
int v1; // edi
int v2; // esi
int v3; // ecx
int v4; // esi
int v6; // eax

v1 = *(_DWORD *)(dword_1095A340 + 4); /*0x1006b8ac*/
v2 = 0; /*0x1006b8af*/
v3 = 1; /*0x1006b8b1*/
while ( 1 ) /*0x1006b8c0*/
{
v4 = (*(_BYTE *)(v1 + v3) & 0x7F) + v2; /*0x1006b8c0*/
if ( *(char *)(v1 + v3) >= 0 ) /*0x1006b8c4*/
break; /*0x1006b8c4*/
v2 = v4 << 7; /*0x1006b8c6*/
if ( ++v3 > 4 ) /*0x1006b8cd*/
return -3; /*0x1006b8d7*/
}
v6 = v3 + *a1; /*0x1006b8e9*/
*a1 = v6; /*0x1006b8eb*/
return v4 + v6; /*0x1006b8cf*/
}
