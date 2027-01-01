// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ECED0
// address: 0x101eced0
// end: 0x101ecfdc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101ECED0@<eax>(int a1@<edx>, int a2)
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

v2 = *(_DWORD *)(a1 + 72); /*0x101ecedc*/
if ( *(_BYTE *)(a1 + 20) != 1 ) /*0x101ecee2*/
{
if ( ((v2 >> a2) & 1) != 0 ) /*0x101ecf52*/
{
v8 = *(_DWORD *)(a1 + 20 * a2 + 80); /*0x101ecf58*/
v9 = 0; /*0x101ecf60*/
while ( 1 ) /*0x101ecf62*/
{
v10 = *(_DWORD *)(a1 + 20 * a2 + 88); /*0x101ecf62*/
if ( v10 >= v8 ) /*0x101ecf67*/
break; /*0x101ecf67*/
v11 = *(unsigned __int8 *)(*(_DWORD *)(a1 + 20 * a2 + 84) + v10); /*0x101ecf6c*/
*(_DWORD *)(a1 + 20 * a2 + 88) = v10 + 1; /*0x101ecf71*/
v9 = (v11 & 0x7F) + (v9 << 7); /*0x101ecf7c*/
if ( v11 < 0x80 ) /*0x101ecf84*/
{
*(_DWORD *)(a1 + 20 * a2 + 92) += v9; /*0x101ecf86*/
sub_10116380(a1: v8, a2: a1); /*0x101ecf89*/
return 0; /*0x101ecf94*/
}
}
*(_DWORD *)(a1 + 72) &= ~(1 << a2); /*0x101ecfa5*/
}
v12 = *(_DWORD **)(*(_DWORD *)(a1 + 716) + 4); /*0x101ecfae*/
*(_DWORD *)(*v12 + 4) = v12[1]; /*0x101ecfb6*/
*(_DWORD *)v12[1] = *v12; /*0x101ecfbe*/
v13 = *(_DWORD *)(a1 + 724); /*0x101ecfc0*/
*(_DWORD *)(*(_DWORD *)v13 + 4) = v12; /*0x101ecfc8*/
*v12 = *(_DWORD *)v13; /*0x101ecfcd*/
*(_DWORD *)v13 = v12; /*0x101ecfcf*/
v12[1] = v13; /*0x101ecfd1*/
}
else if ( ((v2 >> a2) & 1) != 0 ) /*0x101ecee8*/
{
v3 = *(_DWORD *)(a1 + 20 * a2 + 80); /*0x101ecef6*/
v4 = 0; /*0x101ecef9*/
while ( 1 ) /*0x101ecf00*/
{
v5 = *(_DWORD *)(a1 + 20 * a2 + 88); /*0x101ecf00*/
if ( v5 >= v3 ) /*0x101ecf05*/
break; /*0x101ecf05*/
v6 = *(unsigned __int8 *)(*(_DWORD *)(a1 + 20 * a2 + 84) + v5); /*0x101ecf0a*/
*(_DWORD *)(a1 + 20 * a2 + 88) = v5 + 1; /*0x101ecf0f*/
v4 = (v6 & 0x7F) + (v4 << 7); /*0x101ecf1a*/
if ( v6 < 0x80 ) /*0x101ecf22*/
{
*(_DWORD *)(a1 + 20 * a2 + 92) += v4; /*0x101ecf2c*/
return 0; /*0x101ecf32*/
}
}
*(_DWORD *)(a1 + 72) &= ~(1 << a2); /*0x101ecf46*/
return -1; /*0x101ecf27*/
}
return -1; /*0x101ecfd7*/
}
