// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AEFC0
// address: 0x100aefc0
// end: 0x100af0cc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100AEFC0@<eax>(int a1@<edx>, int a2)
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

v2 = *(_DWORD *)(a1 + 72); /*0x100aefcc*/
if ( *(_BYTE *)(a1 + 20) != 1 ) /*0x100aefd2*/
{
if ( ((v2 >> a2) & 1) != 0 ) /*0x100af042*/
{
v8 = *(_DWORD *)(a1 + 20 * a2 + 80); /*0x100af048*/
v9 = 0; /*0x100af050*/
while ( 1 ) /*0x100af052*/
{
v10 = *(_DWORD *)(a1 + 20 * a2 + 88); /*0x100af052*/
if ( v10 >= v8 ) /*0x100af057*/
break; /*0x100af057*/
v11 = *(unsigned __int8 *)(*(_DWORD *)(a1 + 20 * a2 + 84) + v10); /*0x100af05c*/
*(_DWORD *)(a1 + 20 * a2 + 88) = v10 + 1; /*0x100af061*/
v9 = (v11 & 0x7F) + (v9 << 7); /*0x100af06c*/
if ( v11 < 0x80 ) /*0x100af074*/
{
*(_DWORD *)(a1 + 20 * a2 + 92) += v9; /*0x100af076*/
sub_10116380(); /*0x100af079*/
return 0; /*0x100af084*/
}
}
*(_DWORD *)(a1 + 72) &= ~(1 << a2); /*0x100af095*/
}
v12 = *(_DWORD **)(*(_DWORD *)(a1 + 716) + 4); /*0x100af09e*/
*(_DWORD *)(*v12 + 4) = v12[1]; /*0x100af0a6*/
*(_DWORD *)v12[1] = *v12; /*0x100af0ae*/
v13 = *(_DWORD *)(a1 + 724); /*0x100af0b0*/
*(_DWORD *)(*(_DWORD *)v13 + 4) = v12; /*0x100af0b8*/
*v12 = *(_DWORD *)v13; /*0x100af0bd*/
*(_DWORD *)v13 = v12; /*0x100af0bf*/
v12[1] = v13; /*0x100af0c1*/
}
else if ( ((v2 >> a2) & 1) != 0 ) /*0x100aefd8*/
{
v3 = *(_DWORD *)(a1 + 20 * a2 + 80); /*0x100aefe6*/
v4 = 0; /*0x100aefe9*/
while ( 1 ) /*0x100aeff0*/
{
v5 = *(_DWORD *)(a1 + 20 * a2 + 88); /*0x100aeff0*/
if ( v5 >= v3 ) /*0x100aeff5*/
break; /*0x100aeff5*/
v6 = *(unsigned __int8 *)(*(_DWORD *)(a1 + 20 * a2 + 84) + v5); /*0x100aeffa*/
*(_DWORD *)(a1 + 20 * a2 + 88) = v5 + 1; /*0x100aefff*/
v4 = (v6 & 0x7F) + (v4 << 7); /*0x100af00a*/
if ( v6 < 0x80 ) /*0x100af012*/
{
*(_DWORD *)(a1 + 20 * a2 + 92) += v4; /*0x100af01c*/
return 0; /*0x100af022*/
}
}
*(_DWORD *)(a1 + 72) &= ~(1 << a2); /*0x100af036*/
return -1; /*0x100af017*/
}
return -1; /*0x100af0c7*/
}
