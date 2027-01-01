// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10032F60
// address: 0x10032f60
// end: 0x100330a6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10032F60@<eax>(int result@<eax>, int a2@<ebx>, int a3@<edi>, int a4, char a5)
{
int v5; // esi
int v6; // eax
unsigned __int8 v7; // cl
_DWORD *v8; // eax
unsigned int v9; // ecx

v5 = result; /*0x10032f66*/
if ( result < 0 ) /*0x10032f6a*/
{
*(_BYTE *)(a3 + 280) = a4; /*0x10033098*/
*(_BYTE *)(a3 + 279) = a2; /*0x1003309e*/
}
else
{
if ( *(_BYTE *)(a3 + 31854) == 1 ) /*0x10032f77*/
{
result = sub_101D9390(a1: *(unsigned __int8 *)(a3 + 279), a2: *(unsigned __int8 *)(a3 + 280)); /*0x10032f8b*/
v5 = 0; /*0x10032f93*/
}
if ( *(_BYTE *)(a3 + 439) >= 0x88u ) /*0x10032f9c*/
{
*(_BYTE *)(a3 + 280) = a4; /*0x10033085*/
*(_BYTE *)(a3 + 279) = a2; /*0x1003308b*/
}
else
{
if ( *(_BYTE *)(a3 + a2 + 183) != 0xFF && *(_BYTE *)(a3 + 31854) > 1u ) /*0x10032fb3*/
{
v6 = sub_10032BC0(a1: *(unsigned __int8 *)(a3 + 2), a2: *(unsigned __int8 *)(a3 + a2 + 215), a3: 0); /*0x10032fc3*/
sub_10032EC0(result: v6, a2: a3, a3: v5, a4: a2, a5: *(unsigned __int8 *)(a3 + a2 + 183)); /*0x10032fd4*/
*(_BYTE *)(a3 + a2 + 183) = -1; /*0x10032fdc*/
*(_BYTE *)(a3 + a2 + 215) = 0; /*0x10032fe4*/
v5 = 0; /*0x10032fec*/
}
v7 = *(_BYTE *)(a3 + 439); /*0x10032fee*/
*(_BYTE *)(a3 + 439) = v7 + 1; /*0x10032ffd*/
v8 = (_DWORD *)(a3 + 20 * v7 + 28952); /*0x10033006*/
*v8 = 32; /*0x1003300d*/
v8[1] = v5; /*0x10033013*/
v8[2] = a2; /*0x10033016*/
v8[3] = a4; /*0x10033019*/
if ( *(_BYTE *)(a3 + 13) == 0 || *(_BYTE *)(a3 + 31859) == 1 ) /*0x1003302a*/
v9 = dword_1032F7B8[a5 & 0x7F]; /*0x1003303b*/
else
v9 = dword_1032F9B8[a5 & 0x7F]; /*0x1003302f*/
if ( v9 > 0xC0 ) /*0x10033048*/
v9 = 192; /*0x1003304a*/
v8[4] = dword_1032FBB8[v9]; /*0x10033056*/
result = (v5 * *(unsigned __int8 *)(a3 + 1)) << 10; /*0x10033066*/
*(_DWORD *)(a3 + 496) += result; /*0x1003306c*/
*(_BYTE *)(a3 + 280) = a4; /*0x10033072*/
*(_BYTE *)(a3 + 279) = a2; /*0x10033078*/
}
}
return result; /*0x1003306b*/
}
