// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ECFE0
// address: 0x101ecfe0
// end: 0x101ed055
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_101ECFE0@<al>(int a1@<esi>)
{
char v1; // al
int v2; // ecx
_DWORD *v3; // eax
bool v4; // zf
int v5; // eax
int v6; // edi
int *v7; // ebx

v1 = *(_BYTE *)(a1 + 20); /*0x101ecfe0*/
v2 = 0; /*0x101ecfe6*/
*(_DWORD *)(a1 + 72) = 0; /*0x101ecfeb*/
if ( v1 != 0 ) /*0x101ecfee*/
{
v3 = (_DWORD *)(a1 + 92); /*0x101ecff0*/
do /*0x101ed019*/
{
v4 = *(v3 - 3) == 0; /*0x101ecff3*/
*((_BYTE *)v3 - 16) = 0; /*0x101ecff6*/
*(v3 - 1) = 0; /*0x101ecff9*/
*v3 = 0; /*0x101ecffc*/
if ( !v4 ) /*0x101ecffe*/
*(_DWORD *)(a1 + 72) |= 1 << v2; /*0x101ed00c*/
++v2; /*0x101ed013*/
v3 += 5; /*0x101ed014*/
}
while ( v2 < *(unsigned __int8 *)(a1 + 20) ); /*0x101ed019*/
}
sub_100AEED0(this: (_DWORD *)a1); /*0x101ed01d*/
LOBYTE(v5) = *(_BYTE *)(a1 + 20); /*0x101ed022*/
v6 = 0; /*0x101ed025*/
if ( (_BYTE)v5 != 0 ) /*0x101ed029*/
{
v7 = (int *)(a1 + 92); /*0x101ed02b*/
do /*0x101ed050*/
{
sub_10116460(a1); /*0x101ed033*/
sub_101ECE50(result: *v7, a2: a1, a3: v6); /*0x101ed041*/
v5 = *(unsigned __int8 *)(a1 + 20); /*0x101ed046*/
++v6; /*0x101ed04a*/
v7 += 5; /*0x101ed04b*/
}
while ( v6 < v5 ); /*0x101ed050*/
}
return v5; /*0x101ed052*/
}
