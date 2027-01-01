// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A71F0
// address: 0x100a71f0
// end: 0x100a724f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __fastcall sub_100A71F0(int a1, int a2)
{
_DWORD *v2; // edi
unsigned __int8 v3; // al
int v4; // ecx
_BYTE *v5; // edx
int i; // esi
char result; // al

if ( *(_DWORD *)(a2 + 24) == 3 ) /*0x100a71f7*/
{
v2 = (_DWORD *)(a2 + 420); /*0x100a7210*/
goto LABEL_6; /*0x100a7210*/
}
if ( *(_DWORD *)(a2 + 24) == 5 ) /*0x100a71fc*/
{
v2 = (_DWORD *)(a2 + 492); /*0x100a7208*/
LABEL_6:
v3 = 16; /*0x100a7216*/
goto LABEL_7; /*0x100a7216*/
}
v2 = (_DWORD *)(a2 + 564); /*0x100a71fe*/
v3 = 32; /*0x100a7204*/
LABEL_7:
v4 = 0; /*0x100a721c*/
v5 = (_BYTE *)(a2 + 8609); /*0x100a721f*/
for ( i = v3; i != 0; --i ) /*0x100a7225*/
{
result = *(_BYTE *)(*v2 + v4 + 4) >> 6; /*0x100a7236*/
if ( result != 2 && result != 1 ) /*0x100a723f*/
result = 0; /*0x100a7241*/
*v5 = result; /*0x100a7243*/
++v4; /*0x100a7245*/
v5 += 32; /*0x100a7246*/
}
return result; /*0x100a724d*/
}
