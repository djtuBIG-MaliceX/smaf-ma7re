// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10046D90
// address: 0x10046d90
// end: 0x10046e05
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10046D90@<al>(int a1@<esi>)
{
char v1; // al
int v2; // ecx
_DWORD *v3; // eax
bool v4; // zf
int v5; // eax
int v6; // edi
int *v7; // ebx

v1 = *(_BYTE *)(a1 + 20); /*0x10046d90*/
v2 = 0; /*0x10046d96*/
*(_DWORD *)(a1 + 72) = 0; /*0x10046d9b*/
if ( v1 != 0 ) /*0x10046d9e*/
{
v3 = (_DWORD *)(a1 + 92); /*0x10046da0*/
do /*0x10046dc9*/
{
v4 = *(v3 - 3) == 0; /*0x10046da3*/
*((_BYTE *)v3 - 16) = 0; /*0x10046da6*/
*(v3 - 1) = 0; /*0x10046da9*/
*v3 = 0; /*0x10046dac*/
if ( !v4 ) /*0x10046dae*/
*(_DWORD *)(a1 + 72) |= 1 << v2; /*0x10046dbc*/
++v2; /*0x10046dc3*/
v3 += 5; /*0x10046dc4*/
}
while ( v2 < *(unsigned __int8 *)(a1 + 20) ); /*0x10046dc9*/
}
sub_100AEED0(a1); /*0x10046dcd*/
LOBYTE(v5) = *(_BYTE *)(a1 + 20); /*0x10046dd2*/
v6 = 0; /*0x10046dd5*/
if ( (_BYTE)v5 != 0 ) /*0x10046dd9*/
{
v7 = (int *)(a1 + 92); /*0x10046ddb*/
do /*0x10046e00*/
{
sub_10116460(a1); /*0x10046de3*/
sub_10046C00(result: *v7, a2: a1, a3: v6); /*0x10046df1*/
v5 = *(unsigned __int8 *)(a1 + 20); /*0x10046df6*/
++v6; /*0x10046dfa*/
v7 += 5; /*0x10046dfb*/
}
while ( v6 < v5 ); /*0x10046e00*/
}
return v5; /*0x10046e02*/
}
