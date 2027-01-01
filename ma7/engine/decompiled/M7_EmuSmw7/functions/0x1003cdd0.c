// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003CDD0
// address: 0x1003cdd0
// end: 0x1003cef5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003CDD0@<eax>(unsigned int a1@<edx>, _BYTE *a2@<ecx>, int a3@<ebx>, unsigned int a4)
{
int v5; // eax
unsigned int v6; // esi
int v7; // eax
_BYTE v8[44]; // [esp+4h] [ebp-2Ch] BYREF

if ( a1 < 0x15 ) /*0x1003cddb*/
return 0; /*0x1003cddd*/
v5 = (unsigned __int8)a2[2]; /*0x1003cde4*/
if ( v5 + 3 > a1 || *a2 != 0xFF || a2[1] != 0xF0 || a2[3] != 67 || a2[v5 + 2] != 0xF7 ) /*0x1003ce16*/
return 0; /*0x1003ceed*/
switch ( a2[2] )
{
case 0x12:
case 0x1C:
if ( a2[4] != 3 ) /*0x1003ce3a*/
return 0; /*0x1003ce3a*/
v6 = v5 != 18 ? 42 : 22;
sub_100A4E50(a1: 2 * (v5 != 18) + 2); /*0x1003ce65*/
break; /*0x1003ce6d*/
case 0x14:
case 0x22:
if ( a2[4] != 4 || a2[5] != 1 ) /*0x1003ce79*/
return 0; /*0x1003ce79*/
v6 = v5 != 20 ? 42 : 22;
sub_1010C480(a1: a2 + 6); /*0x1003cea2*/
break; /*0x1003cea2*/
default:
return 0;
}
sub_10019E00(a1: (int)v8, a2: v6); /*0x1003ceae*/
v7 = *(_DWORD *)(a3 + 4) + 20; /*0x1003cec7*/
*(_DWORD *)(v7 + 8 * a4 + 4304) = 1; /*0x1003cecd*/
*(_DWORD *)(v7 + 8 * a4 + 4308) = a4; /*0x1003ced8*/
return sub_10019000(a1: a3, a2: 1u, a3: a4, a4: 0, a5: 0, a6: 0, a7: 0, a8: 0, a9: (int)v8, a10: v6); /*0x1003cddf*/
}
