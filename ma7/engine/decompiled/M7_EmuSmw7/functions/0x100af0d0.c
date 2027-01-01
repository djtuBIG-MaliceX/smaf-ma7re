// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AF0D0
// address: 0x100af0d0
// end: 0x100af145
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_100AF0D0@<al>(int a1@<esi>)
{
char v1; // al
int v2; // ecx
_DWORD *v3; // eax
bool v4; // zf
int v5; // eax
int v6; // edi
int *v7; // ebx

v1 = *(_BYTE *)(a1 + 20); /*0x100af0d0*/
v2 = 0; /*0x100af0d6*/
*(_DWORD *)(a1 + 72) = 0; /*0x100af0db*/
if ( v1 != 0 ) /*0x100af0de*/
{
v3 = (_DWORD *)(a1 + 92); /*0x100af0e0*/
do /*0x100af109*/
{
v4 = *(v3 - 3) == 0; /*0x100af0e3*/
*((_BYTE *)v3 - 16) = 0; /*0x100af0e6*/
*(v3 - 1) = 0; /*0x100af0e9*/
*v3 = 0; /*0x100af0ec*/
if ( !v4 ) /*0x100af0ee*/
*(_DWORD *)(a1 + 72) |= 1 << v2; /*0x100af0fc*/
++v2; /*0x100af103*/
v3 += 5; /*0x100af104*/
}
while ( v2 < *(unsigned __int8 *)(a1 + 20) ); /*0x100af109*/
}
sub_100AEED0(this: (_DWORD *)a1); /*0x100af10d*/
LOBYTE(v5) = *(_BYTE *)(a1 + 20); /*0x100af112*/
v6 = 0; /*0x100af115*/
if ( (_BYTE)v5 != 0 ) /*0x100af119*/
{
v7 = (int *)(a1 + 92); /*0x100af11b*/
do /*0x100af140*/
{
sub_10116460(a1); /*0x100af123*/
sub_100AEF40(result: *v7, a2: a1, a3: v6); /*0x100af131*/
v5 = *(unsigned __int8 *)(a1 + 20); /*0x100af136*/
++v6; /*0x100af13a*/
v7 += 5; /*0x100af13b*/
}
while ( v6 < v5 ); /*0x100af140*/
}
return v5; /*0x100af142*/
}
