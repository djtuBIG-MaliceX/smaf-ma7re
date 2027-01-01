// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10253030
// address: 0x10253030
// end: 0x102530a5
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10253030@<al>(int a1@<esi>)
{
char v1; // al
int v2; // ecx
_DWORD *v3; // eax
bool v4; // zf
int v5; // eax
int v6; // edi
int *v7; // ebx

v1 = *(_BYTE *)(a1 + 20); /*0x10253030*/
v2 = 0; /*0x10253036*/
*(_DWORD *)(a1 + 72) = 0; /*0x1025303b*/
if ( v1 != 0 ) /*0x1025303e*/
{
v3 = (_DWORD *)(a1 + 92); /*0x10253040*/
do /*0x10253069*/
{
v4 = *(v3 - 3) == 0; /*0x10253043*/
*((_BYTE *)v3 - 16) = 0; /*0x10253046*/
*(v3 - 1) = 0; /*0x10253049*/
*v3 = 0; /*0x1025304c*/
if ( !v4 ) /*0x1025304e*/
*(_DWORD *)(a1 + 72) |= 1 << v2; /*0x1025305c*/
++v2; /*0x10253063*/
v3 += 5; /*0x10253064*/
}
while ( v2 < *(unsigned __int8 *)(a1 + 20) ); /*0x10253069*/
}
sub_100AEED0(this: (_DWORD *)a1); /*0x1025306d*/
LOBYTE(v5) = *(_BYTE *)(a1 + 20); /*0x10253072*/
v6 = 0; /*0x10253075*/
if ( (_BYTE)v5 != 0 ) /*0x10253079*/
{
v7 = (int *)(a1 + 92); /*0x1025307b*/
do /*0x102530a0*/
{
sub_10116460(a1); /*0x10253083*/
sub_10252EA0(result: *v7, a2: a1, a3: v6); /*0x10253091*/
v5 = *(unsigned __int8 *)(a1 + 20); /*0x10253096*/
++v6; /*0x1025309a*/
v7 += 5; /*0x1025309b*/
}
while ( v6 < v5 ); /*0x102530a0*/
}
return v5; /*0x102530a2*/
}
