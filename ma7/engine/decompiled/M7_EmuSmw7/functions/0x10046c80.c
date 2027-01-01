// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10046C80
// address: 0x10046c80
// end: 0x10046d8c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10046C80@<eax>(int a1@<edx>, int a2)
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

v2 = *(_DWORD *)(a1 + 72); /*0x10046c8c*/
if ( *(_BYTE *)(a1 + 20) != 1 ) /*0x10046c92*/
{
if ( ((v2 >> a2) & 1) != 0 ) /*0x10046d02*/
{
v8 = *(_DWORD *)(a1 + 20 * a2 + 80); /*0x10046d08*/
v9 = 0; /*0x10046d10*/
while ( 1 ) /*0x10046d12*/
{
v10 = *(_DWORD *)(a1 + 20 * a2 + 88); /*0x10046d12*/
if ( v10 >= v8 ) /*0x10046d17*/
break; /*0x10046d17*/
v11 = *(unsigned __int8 *)(*(_DWORD *)(a1 + 20 * a2 + 84) + v10); /*0x10046d1c*/
*(_DWORD *)(a1 + 20 * a2 + 88) = v10 + 1; /*0x10046d21*/
v9 = (v11 & 0x7F) + (v9 << 7); /*0x10046d2c*/
if ( v11 < 0x80 ) /*0x10046d34*/
{
*(_DWORD *)(a1 + 20 * a2 + 92) += v9; /*0x10046d36*/
sub_10116380(); /*0x10046d39*/
return 0; /*0x10046d44*/
}
}
*(_DWORD *)(a1 + 72) &= ~(1 << a2); /*0x10046d55*/
}
v12 = *(_DWORD **)(*(_DWORD *)(a1 + 716) + 4); /*0x10046d5e*/
*(_DWORD *)(*v12 + 4) = v12[1]; /*0x10046d66*/
*(_DWORD *)v12[1] = *v12; /*0x10046d6e*/
v13 = *(_DWORD *)(a1 + 724); /*0x10046d70*/
*(_DWORD *)(*(_DWORD *)v13 + 4) = v12; /*0x10046d78*/
*v12 = *(_DWORD *)v13; /*0x10046d7d*/
*(_DWORD *)v13 = v12; /*0x10046d7f*/
v12[1] = v13; /*0x10046d81*/
}
else if ( ((v2 >> a2) & 1) != 0 ) /*0x10046c98*/
{
v3 = *(_DWORD *)(a1 + 20 * a2 + 80); /*0x10046ca6*/
v4 = 0; /*0x10046ca9*/
while ( 1 ) /*0x10046cb0*/
{
v5 = *(_DWORD *)(a1 + 20 * a2 + 88); /*0x10046cb0*/
if ( v5 >= v3 ) /*0x10046cb5*/
break; /*0x10046cb5*/
v6 = *(unsigned __int8 *)(*(_DWORD *)(a1 + 20 * a2 + 84) + v5); /*0x10046cba*/
*(_DWORD *)(a1 + 20 * a2 + 88) = v5 + 1; /*0x10046cbf*/
v4 = (v6 & 0x7F) + (v4 << 7); /*0x10046cca*/
if ( v6 < 0x80 ) /*0x10046cd2*/
{
*(_DWORD *)(a1 + 20 * a2 + 92) += v4; /*0x10046cdc*/
return 0; /*0x10046ce2*/
}
}
*(_DWORD *)(a1 + 72) &= ~(1 << a2); /*0x10046cf6*/
return -1; /*0x10046cd7*/
}
return -1; /*0x10046d87*/
}
