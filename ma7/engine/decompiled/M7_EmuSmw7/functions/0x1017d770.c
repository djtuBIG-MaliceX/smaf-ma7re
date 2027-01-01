// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017D770
// address: 0x1017d770
// end: 0x1017d7e5
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1017D770@<al>(int a1@<esi>)
{
char v1; // al
int v2; // ecx
_DWORD *v3; // eax
bool v4; // zf
int v5; // eax
int v6; // edi
int *v7; // ebx

v1 = *(_BYTE *)(a1 + 20); /*0x1017d770*/
v2 = 0; /*0x1017d776*/
*(_DWORD *)(a1 + 72) = 0; /*0x1017d77b*/
if ( v1 != 0 ) /*0x1017d77e*/
{
v3 = (_DWORD *)(a1 + 92); /*0x1017d780*/
do /*0x1017d7a9*/
{
v4 = *(v3 - 3) == 0; /*0x1017d783*/
*((_BYTE *)v3 - 16) = 0; /*0x1017d786*/
*(v3 - 1) = 0; /*0x1017d789*/
*v3 = 0; /*0x1017d78c*/
if ( !v4 ) /*0x1017d78e*/
*(_DWORD *)(a1 + 72) |= 1 << v2; /*0x1017d79c*/
++v2; /*0x1017d7a3*/
v3 += 5; /*0x1017d7a4*/
}
while ( v2 < *(unsigned __int8 *)(a1 + 20) ); /*0x1017d7a9*/
}
sub_100AEED0(this: (_DWORD *)a1); /*0x1017d7ad*/
LOBYTE(v5) = *(_BYTE *)(a1 + 20); /*0x1017d7b2*/
v6 = 0; /*0x1017d7b5*/
if ( (_BYTE)v5 != 0 ) /*0x1017d7b9*/
{
v7 = (int *)(a1 + 92); /*0x1017d7bb*/
do /*0x1017d7e0*/
{
sub_10116460(a1); /*0x1017d7c3*/
sub_1017D5E0(result: *v7, a2: a1, a3: v6); /*0x1017d7d1*/
v5 = *(unsigned __int8 *)(a1 + 20); /*0x1017d7d6*/
++v6; /*0x1017d7da*/
v7 += 5; /*0x1017d7db*/
}
while ( v6 < v5 ); /*0x1017d7e0*/
}
return v5; /*0x1017d7e2*/
}
