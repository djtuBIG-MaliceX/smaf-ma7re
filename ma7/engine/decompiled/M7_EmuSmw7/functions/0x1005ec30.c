// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005EC30
// address: 0x1005ec30
// end: 0x1005ec84
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1005EC30@<eax>(unsigned int a1@<esi>)
{
unsigned int v1; // eax
int result; // eax
unsigned int i; // ecx

if ( dword_1076CF0C == 20 ) /*0x1005ec3a*/
{
v1 = 1638 * a1; /*0x1005ec3e*/
LABEL_3:
result = v1 >> 15; /*0x1005ec44*/
goto LABEL_4; /*0x1005ec44*/
}
if ( a1 < 0x1FFFF ) /*0x1005ec5f*/
{
if ( dword_1076CF0C == 0 ) /*0x1005ec6b*/
return 0; /*0x1005ec70*/
v1 = a1 * dword_1076CF10; /*0x1005ec76*/
if ( (((_WORD)a1 * (_WORD)dword_1076CF10) & 0x4000) == 0 ) /*0x1005ec7c*/
goto LABEL_3; /*0x1005ec7c*/
result = (v1 >> 15) + 1; /*0x1005ec81*/
}
else
{
result = a1 / dword_1076CF0C; /*0x1005ec65*/
}
LABEL_4:
for ( i = result * dword_1076CF0C; a1 > i; ++result ) /*0x1005ec4e*/
i += dword_1076CF0C; /*0x1005ec50*/
return result; /*0x1005ec57*/
}
