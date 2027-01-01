// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101164D0
// address: 0x101164d0
// end: 0x101165dc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101164D0@<eax>(int a1@<edx>, int a2)
{
unsigned int v2; // eax
unsigned int v3; // ecx
int v4; // ebx
unsigned int v5; // edi
unsigned int v6; // esi
unsigned int v8; // ecx
int v9; // ebx
unsigned int v10; // edi
unsigned int v11; // esi
_DWORD *v12; // eax
int v13; // edx

v2 = *(_DWORD *)(a1 + 72); /*0x101164dc*/
if ( *(_BYTE *)(a1 + 20) != 1 ) /*0x101164e2*/
{
if ( ((v2 >> a2) & 1) != 0 ) /*0x10116552*/
{
v8 = *(_DWORD *)(a1 + 20 * a2 + 80); /*0x10116558*/
v9 = 0; /*0x10116560*/
while ( 1 ) /*0x10116562*/
{
v10 = *(_DWORD *)(a1 + 20 * a2 + 88); /*0x10116562*/
if ( v10 >= v8 ) /*0x10116567*/
break; /*0x10116567*/
v11 = *(unsigned __int8 *)(*(_DWORD *)(a1 + 20 * a2 + 84) + v10); /*0x1011656c*/
*(_DWORD *)(a1 + 20 * a2 + 88) = v10 + 1; /*0x10116571*/
v9 = (v11 & 0x7F) + (v9 << 7); /*0x1011657c*/
if ( v11 < 0x80 ) /*0x10116584*/
{
*(_DWORD *)(a1 + 20 * a2 + 92) += v9; /*0x10116586*/
sub_10116380(a1: v8, a2: a1); /*0x10116589*/
return 0; /*0x10116594*/
}
}
*(_DWORD *)(a1 + 72) &= ~(1 << a2); /*0x101165a5*/
}
v12 = *(_DWORD **)(*(_DWORD *)(a1 + 716) + 4); /*0x101165ae*/
*(_DWORD *)(*v12 + 4) = v12[1]; /*0x101165b6*/
*(_DWORD *)v12[1] = *v12; /*0x101165be*/
v13 = *(_DWORD *)(a1 + 724); /*0x101165c0*/
*(_DWORD *)(*(_DWORD *)v13 + 4) = v12; /*0x101165c8*/
*v12 = *(_DWORD *)v13; /*0x101165cd*/
*(_DWORD *)v13 = v12; /*0x101165cf*/
v12[1] = v13; /*0x101165d1*/
}
else if ( ((v2 >> a2) & 1) != 0 ) /*0x101164e8*/
{
v3 = *(_DWORD *)(a1 + 20 * a2 + 80); /*0x101164f6*/
v4 = 0; /*0x101164f9*/
while ( 1 ) /*0x10116500*/
{
v5 = *(_DWORD *)(a1 + 20 * a2 + 88); /*0x10116500*/
if ( v5 >= v3 ) /*0x10116505*/
break; /*0x10116505*/
v6 = *(unsigned __int8 *)(*(_DWORD *)(a1 + 20 * a2 + 84) + v5); /*0x1011650a*/
*(_DWORD *)(a1 + 20 * a2 + 88) = v5 + 1; /*0x1011650f*/
v4 = (v6 & 0x7F) + (v4 << 7); /*0x1011651a*/
if ( v6 < 0x80 ) /*0x10116522*/
{
*(_DWORD *)(a1 + 20 * a2 + 92) += v4; /*0x1011652c*/
return 0; /*0x10116532*/
}
}
*(_DWORD *)(a1 + 72) &= ~(1 << a2); /*0x10116546*/
return -1; /*0x10116527*/
}
return -1; /*0x101165d7*/
}
