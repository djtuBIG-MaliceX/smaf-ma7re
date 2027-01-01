// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010BC30
// address: 0x1010bc30
// end: 0x1010bc98
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1010BC30(_DWORD *a1)
{
_DWORD *v1; // ecx
int v2; // eax
unsigned int v3; // esi
unsigned int v4; // edx
unsigned int *v5; // ebx
unsigned int v6; // edi
unsigned int v7; // edi

v2 = -1; /*0x1010bc33*/
v3 = 0x7FFFFFF; /*0x1010bc39*/
v4 = 0; /*0x1010bc3e*/
v5 = v1 + 180; /*0x1010bc40*/
do /*0x1010bc83*/
{
v6 = *(v5 - 7); /*0x1010bc46*/
if ( v6 != -1 && v6 < v3 ) /*0x1010bc50*/
{
v3 = *(v5 - 7); /*0x1010bc52*/
v2 = v4; /*0x1010bc54*/
}
if ( *v5 != -1 && *v5 < v3 ) /*0x1010bc5f*/
{
v3 = *v5; /*0x1010bc61*/
v2 = v4 + 1; /*0x1010bc63*/
}
v7 = v5[7]; /*0x1010bc66*/
if ( v7 != -1 && v7 < v3 ) /*0x1010bc70*/
{
v3 = v5[7]; /*0x1010bc72*/
v2 = v4 + 2; /*0x1010bc74*/
}
v4 += 3; /*0x1010bc77*/
v5 += 21; /*0x1010bc7a*/
}
while ( v4 < 0x81 ); /*0x1010bc83*/
if ( v2 == -1 ) /*0x1010bc8a*/
return 0; /*0x1010bc93*/
else
return sub_1010BA50(a1: v2, a2: v1, a3: a1); /*0x1010bc8e*/
}
