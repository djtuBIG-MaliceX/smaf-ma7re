// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011A2A0
// address: 0x1011a2a0
// end: 0x1011a340
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011A2A0(int a1, _DWORD *a2)
{
int result; // eax
_DWORD *v3; // edi
int v4; // esi
unsigned int v5; // ebx
int v6; // ebp
unsigned int v7; // eax

if ( a1 == 0 ) /*0x1011a2a6*/
return -2; /*0x1011a2ad*/
v3 = *(_DWORD **)(a1 + 4); /*0x1011a2af*/
if ( v3 == nullptr || a2 == nullptr ) /*0x1011a2c3*/
return -2; /*0x1011a2bc*/
*v3 = 0; /*0x1011a2c6*/
v4 = *a2 & 1; /*0x1011a2ce*/
if ( v4 == 0 && (v3[1] != a2[2] || v3[2] != a2[3]) ) /*0x1011a2e1*/
return -2; /*0x1011a2ea*/
v5 = a2[3]; /*0x1011a2ec*/
v6 = a2[2]; /*0x1011a2f0*/
result = sub_1011A070(a1: v5, a2: v4, a3: v6); /*0x1011a2f9*/
if ( result >= 0 ) /*0x1011a300*/
{
if ( v4 != 1 ) /*0x1011a305*/
goto LABEL_16; /*0x1011a305*/
sub_1011A0A0(a1: v6, a2: v5, a3: v3); /*0x1011a30b*/
v7 = v3[10]; /*0x1011a310*/
if ( v7 < 0x14 ) /*0x1011a316*/
return -22; /*0x1011a321*/
if ( v7 > 0x7FFFFFF ) /*0x1011a327*/
{
return -23; /*0x1011a32c*/
}
else
{
LABEL_16:
*v3 = 1; /*0x1011a333*/
return 0; /*0x1011a339*/
}
}
return result; /*0x1011a2ad*/
}
