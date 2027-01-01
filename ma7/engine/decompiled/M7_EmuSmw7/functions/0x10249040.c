// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10249040
// address: 0x10249040
// end: 0x1024918d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10249040@<eax>(unsigned int a1@<edx>, _BYTE *a2@<ecx>, int a3@<ebx>, unsigned int a4)
{
int v5; // eax
unsigned int v6; // esi
int v7; // eax
_BYTE v8[44]; // [esp+4h] [ebp-30h] BYREF

if ( a1 < 0x15 ) /*0x10249054*/
return 0; /*0x10249056*/
v5 = (unsigned __int8)a2[2]; /*0x10249066*/
if ( v5 + 3 > a1 || *a2 != 0xFF || a2[1] != 0xF0 || a2[3] != 67 || a2[v5 + 2] != 0xF7 ) /*0x10249098*/
return 0; /*0x1024917c*/
switch ( a2[2] )
{
case 0x12:
case 0x1C:
if ( a2[4] != 3 ) /*0x102490bc*/
return 0; /*0x102490bc*/
v6 = v5 != 18 ? 42 : 22;
sub_100A4E50(a1: v8, a2: a2 + 5, a3: 2 * (v5 != 18) + 2); /*0x102490e7*/
break; /*0x102490ef*/
case 0x14:
case 0x22:
if ( a2[4] != 4 || a2[5] != 1 ) /*0x102490ff*/
return 0; /*0x102490ff*/
v6 = v5 != 20 ? 42 : 22;
sub_1010C480(a1: v8, a2: a2 + 6, a3: 2 * (v5 != 18) + 2); /*0x10249128*/
break; /*0x10249128*/
default:
return 0;
}
sub_10231EC0(a1: (int)v8, a2: v6); /*0x10249134*/
v7 = *(_DWORD *)(a3 + 4) + 20; /*0x1024914d*/
*(_DWORD *)(v7 + 8 * a4 + 4304) = 1; /*0x10249153*/
*(_DWORD *)(v7 + 8 * a4 + 4308) = a4; /*0x1024915e*/
return sub_102312E0(a1: a3, a2: 1u, a3: a4, a4: 0, a5: 0, a6: 0, a7: 0, a8: 0, a9: (int)v8, a10: v6); /*0x10249058*/
}
