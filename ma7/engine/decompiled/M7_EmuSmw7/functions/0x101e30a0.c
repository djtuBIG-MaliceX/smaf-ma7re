// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E30A0
// address: 0x101e30a0
// end: 0x101e31ed
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E30A0@<eax>(unsigned int a1@<edx>, _BYTE *a2@<ecx>, int a3@<ebx>, unsigned int a4)
{
int v5; // eax
unsigned int v6; // esi
int v7; // eax
_BYTE v8[44]; // [esp+4h] [ebp-30h] BYREF

if ( a1 < 0x15 ) /*0x101e30b4*/
return 0; /*0x101e30b6*/
v5 = (unsigned __int8)a2[2]; /*0x101e30c6*/
if ( v5 + 3 > a1 || *a2 != 0xFF || a2[1] != 0xF0 || a2[3] != 67 || a2[v5 + 2] != 0xF7 ) /*0x101e30f8*/
return 0; /*0x101e31dc*/
switch ( a2[2] )
{
case 0x12:
case 0x1C:
if ( a2[4] != 3 ) /*0x101e311c*/
return 0; /*0x101e311c*/
v6 = v5 != 18 ? 42 : 22;
sub_100A4E50(a1: v8, a2: a2 + 5, a3: 2 * (v5 != 18) + 2); /*0x101e3147*/
break; /*0x101e314f*/
case 0x14:
case 0x22:
if ( a2[4] != 4 || a2[5] != 1 ) /*0x101e315f*/
return 0; /*0x101e315f*/
v6 = v5 != 20 ? 42 : 22;
sub_1010C480(a1: v8, a2: a2 + 6, a3: 2 * (v5 != 18) + 2); /*0x101e3188*/
break; /*0x101e3188*/
default:
return 0;
}
sub_101C1F70(a1: (int)v8, a2: v6); /*0x101e3194*/
v7 = *(_DWORD *)(a3 + 4) + 20; /*0x101e31ad*/
*(_DWORD *)(v7 + 8 * a4 + 4304) = 1; /*0x101e31b3*/
*(_DWORD *)(v7 + 8 * a4 + 4308) = a4; /*0x101e31be*/
return sub_101C1170(a1: a3, a2: 1u, a3: a4, a4: 0, a5: 0, a6: 0, a7: 0, a8: 0, a9: (int)v8, a10: v6); /*0x101e30b8*/
}
