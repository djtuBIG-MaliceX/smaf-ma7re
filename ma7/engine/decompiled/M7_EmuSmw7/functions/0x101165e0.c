// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101165E0
// address: 0x101165e0
// end: 0x10116655
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_101165E0@<al>(int a1@<esi>)
{
char v1; // al
int v2; // ecx
_DWORD *v3; // eax
bool v4; // zf
int v5; // eax
int v6; // edi
int *v7; // ebx

v1 = *(_BYTE *)(a1 + 20); /*0x101165e0*/
v2 = 0; /*0x101165e6*/
*(_DWORD *)(a1 + 72) = 0; /*0x101165eb*/
if ( v1 != 0 ) /*0x101165ee*/
{
v3 = (_DWORD *)(a1 + 92); /*0x101165f0*/
do /*0x10116619*/
{
v4 = *(v3 - 3) == 0; /*0x101165f3*/
*((_BYTE *)v3 - 16) = 0; /*0x101165f6*/
*(v3 - 1) = 0; /*0x101165f9*/
*v3 = 0; /*0x101165fc*/
if ( !v4 ) /*0x101165fe*/
*(_DWORD *)(a1 + 72) |= 1 << v2; /*0x1011660c*/
++v2; /*0x10116613*/
v3 += 5; /*0x10116614*/
}
while ( v2 < *(unsigned __int8 *)(a1 + 20) ); /*0x10116619*/
}
sub_100AEED0(this: (_DWORD *)a1); /*0x1011661d*/
LOBYTE(v5) = *(_BYTE *)(a1 + 20); /*0x10116622*/
v6 = 0; /*0x10116625*/
if ( (_BYTE)v5 != 0 ) /*0x10116629*/
{
v7 = (int *)(a1 + 92); /*0x1011662b*/
do /*0x10116650*/
{
sub_10116460(a1); /*0x10116633*/
sub_101163E0(result: *v7, a2: a1, a3: v6); /*0x10116641*/
v5 = *(unsigned __int8 *)(a1 + 20); /*0x10116646*/
++v6; /*0x1011664a*/
v7 += 5; /*0x1011664b*/
}
while ( v6 < v5 ); /*0x10116650*/
}
return v5; /*0x10116652*/
}
