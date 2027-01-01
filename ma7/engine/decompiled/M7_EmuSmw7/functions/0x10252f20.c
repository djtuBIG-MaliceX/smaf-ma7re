// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10252F20
// address: 0x10252f20
// end: 0x1025302c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10252F20@<eax>(int a1@<edx>, int a2)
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

v2 = *(_DWORD *)(a1 + 72); /*0x10252f2c*/
if ( *(_BYTE *)(a1 + 20) != 1 ) /*0x10252f32*/
{
if ( ((v2 >> a2) & 1) != 0 ) /*0x10252fa2*/
{
v8 = *(_DWORD *)(a1 + 20 * a2 + 80); /*0x10252fa8*/
v9 = 0; /*0x10252fb0*/
while ( 1 ) /*0x10252fb2*/
{
v10 = *(_DWORD *)(a1 + 20 * a2 + 88); /*0x10252fb2*/
if ( v10 >= v8 ) /*0x10252fb7*/
break; /*0x10252fb7*/
v11 = *(unsigned __int8 *)(*(_DWORD *)(a1 + 20 * a2 + 84) + v10); /*0x10252fbc*/
*(_DWORD *)(a1 + 20 * a2 + 88) = v10 + 1; /*0x10252fc1*/
v9 = (v11 & 0x7F) + (v9 << 7); /*0x10252fcc*/
if ( v11 < 0x80 ) /*0x10252fd4*/
{
*(_DWORD *)(a1 + 20 * a2 + 92) += v9; /*0x10252fd6*/
sub_10116380(a1: v8, a2: a1); /*0x10252fd9*/
return 0; /*0x10252fe4*/
}
}
*(_DWORD *)(a1 + 72) &= ~(1 << a2); /*0x10252ff5*/
}
v12 = *(_DWORD **)(*(_DWORD *)(a1 + 716) + 4); /*0x10252ffe*/
*(_DWORD *)(*v12 + 4) = v12[1]; /*0x10253006*/
*(_DWORD *)v12[1] = *v12; /*0x1025300e*/
v13 = *(_DWORD *)(a1 + 724); /*0x10253010*/
*(_DWORD *)(*(_DWORD *)v13 + 4) = v12; /*0x10253018*/
*v12 = *(_DWORD *)v13; /*0x1025301d*/
*(_DWORD *)v13 = v12; /*0x1025301f*/
v12[1] = v13; /*0x10253021*/
}
else if ( ((v2 >> a2) & 1) != 0 ) /*0x10252f38*/
{
v3 = *(_DWORD *)(a1 + 20 * a2 + 80); /*0x10252f46*/
v4 = 0; /*0x10252f49*/
while ( 1 ) /*0x10252f50*/
{
v5 = *(_DWORD *)(a1 + 20 * a2 + 88); /*0x10252f50*/
if ( v5 >= v3 ) /*0x10252f55*/
break; /*0x10252f55*/
v6 = *(unsigned __int8 *)(*(_DWORD *)(a1 + 20 * a2 + 84) + v5); /*0x10252f5a*/
*(_DWORD *)(a1 + 20 * a2 + 88) = v5 + 1; /*0x10252f5f*/
v4 = (v6 & 0x7F) + (v4 << 7); /*0x10252f6a*/
if ( v6 < 0x80 ) /*0x10252f72*/
{
*(_DWORD *)(a1 + 20 * a2 + 92) += v4; /*0x10252f7c*/
return 0; /*0x10252f82*/
}
}
*(_DWORD *)(a1 + 72) &= ~(1 << a2); /*0x10252f96*/
return -1; /*0x10252f77*/
}
return -1; /*0x10253027*/
}
