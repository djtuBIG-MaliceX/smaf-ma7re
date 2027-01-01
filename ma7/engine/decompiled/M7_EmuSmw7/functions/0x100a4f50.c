// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A4F50
// address: 0x100a4f50
// end: 0x100a509d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A4F50@<eax>(unsigned int a1@<edx>, _BYTE *a2@<ecx>, int a3@<ebx>, unsigned int a4)
{
int v5; // eax
unsigned int v6; // esi
int v7; // eax
_BYTE v8[44]; // [esp+4h] [ebp-30h] BYREF

if ( a1 < 0x15 ) /*0x100a4f64*/
return 0; /*0x100a4f66*/
v5 = (unsigned __int8)a2[2]; /*0x100a4f76*/
if ( v5 + 3 > a1 || *a2 != 0xFF || a2[1] != 0xF0 || a2[3] != 67 || a2[v5 + 2] != 0xF7 ) /*0x100a4fa8*/
return 0; /*0x100a508c*/
switch ( a2[2] )
{
case 0x12:
case 0x1C:
if ( a2[4] != 3 ) /*0x100a4fcc*/
return 0; /*0x100a4fcc*/
v6 = v5 != 18 ? 42 : 22;
sub_100A4E50(a1: v8, a2: a2 + 5, a3: 2 * (v5 != 18) + 2); /*0x100a4ff7*/
break; /*0x100a4fff*/
case 0x14:
case 0x22:
if ( a2[4] != 4 || a2[5] != 1 ) /*0x100a500f*/
return 0; /*0x100a500f*/
v6 = v5 != 20 ? 42 : 22;
sub_1010C480(a1: a2 + 6); /*0x100a5038*/
break; /*0x100a5038*/
default:
return 0;
}
sub_1008C3B0(a1: (int)v8, a2: v6); /*0x100a5044*/
v7 = *(_DWORD *)(a3 + 4) + 20; /*0x100a505d*/
*(_DWORD *)(v7 + 8 * a4 + 4304) = 1; /*0x100a5063*/
*(_DWORD *)(v7 + 8 * a4 + 4308) = a4; /*0x100a506e*/
return sub_1008B7D0(a1: a3, a2: 1u, a3: a4, a4: 0, a5: 0, a6: 0, a7: 0, a8: 0, a9: (int)v8, a10: v6); /*0x100a4f68*/
}
