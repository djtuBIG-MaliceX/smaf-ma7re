// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010C510
// address: 0x1010c510
// end: 0x1010c65d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010C510@<eax>(unsigned int a1@<edx>, _BYTE *a2@<ecx>, int a3@<ebx>, unsigned int a4)
{
int v5; // eax
unsigned int v6; // esi
int v7; // eax
_BYTE v8[44]; // [esp+4h] [ebp-30h] BYREF

if ( a1 < 0x15 ) /*0x1010c524*/
return 0; /*0x1010c526*/
v5 = (unsigned __int8)a2[2]; /*0x1010c536*/
if ( v5 + 3 > a1 || *a2 != 0xFF || a2[1] != 0xF0 || a2[3] != 67 || a2[v5 + 2] != 0xF7 ) /*0x1010c568*/
return 0; /*0x1010c64c*/
switch ( a2[2] )
{
case 0x12:
case 0x1C:
if ( a2[4] != 3 ) /*0x1010c58c*/
return 0; /*0x1010c58c*/
v6 = v5 != 18 ? 42 : 22;
sub_100A4E50(a1: v8, a2: a2 + 5, a3: 2 * (v5 != 18) + 2); /*0x1010c5b7*/
break; /*0x1010c5bf*/
case 0x14:
case 0x22:
if ( a2[4] != 4 || a2[5] != 1 ) /*0x1010c5cf*/
return 0; /*0x1010c5cf*/
v6 = v5 != 20 ? 42 : 22;
sub_1010C480(a1: v8, a2: a2 + 6, a3: 2 * (v5 != 18) + 2); /*0x1010c5f8*/
break; /*0x1010c5f8*/
default:
return 0;
}
sub_100F3650(a1: (int)v8, a2: v6); /*0x1010c604*/
v7 = *(_DWORD *)(a3 + 4) + 20; /*0x1010c61d*/
*(_DWORD *)(v7 + 8 * a4 + 4304) = 1; /*0x1010c623*/
*(_DWORD *)(v7 + 8 * a4 + 4308) = a4; /*0x1010c62e*/
return sub_100F2A70(a1: a3, a2: 1u, a3: a4, a4: 0, a5: 0, a6: 0, a7: 0, a8: 0, a9: (int)v8, a10: v6); /*0x1010c528*/
}
