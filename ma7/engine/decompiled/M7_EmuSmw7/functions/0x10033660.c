// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10033660
// address: 0x10033660
// end: 0x10033700
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10033660@<eax>(int result@<eax>, int a2@<ecx>, unsigned int a3@<ebx>)
{
int v3; // esi
unsigned __int8 v4; // dl
_DWORD *v5; // eax
unsigned __int8 v6; // [esp+7h] [ebp-1h]

v3 = result; /*0x10033665*/
v6 = 127; /*0x10033667*/
if ( a3 <= 0x1F ) /*0x1003366c*/
{
result = *(_DWORD *)(a2 + 2848); /*0x1003366e*/
if ( result != 0 ) /*0x10033676*/
{
v6 = 0; /*0x10033678*/
*(_BYTE *)(a2 + 8) = a3; /*0x1003367d*/
goto LABEL_9; /*0x10033680*/
}
return sub_101D9020(); /*0x1003369d*/
}
if ( a3 < 0x40 ) /*0x10033685*/
return result; /*0x10033685*/
if ( a3 <= 0x5F ) /*0x1003368a*/
{
result = *(_DWORD *)(a2 + 2860); /*0x1003368c*/
if ( result == 0 ) /*0x10033694*/
return sub_101D9020(); /*0x10033694*/
v6 = 1; /*0x1003369e*/
*(_BYTE *)(a2 + 9) = a3; /*0x100336a3*/
}
LABEL_9:
if ( v3 >= 0 ) /*0x100336a8*/
{
v4 = *(_BYTE *)(a2 + 439); /*0x100336aa*/
if ( v4 < 0x88u ) /*0x100336b3*/
{
*(_BYTE *)(a2 + 439) = v4 + 1; /*0x100336ba*/
v5 = (_DWORD *)(a2 + 20 * v4 + 28952); /*0x100336c8*/
v5[3] = v6; /*0x100336cf*/
*v5 = 49; /*0x100336d2*/
v5[1] = v3; /*0x100336d8*/
v5[2] = 0; /*0x100336db*/
v5[4] = a3; /*0x100336e2*/
result = (v3 * *(unsigned __int8 *)(a2 + 1)) << 10; /*0x100336f2*/
*(_DWORD *)(a2 + 496) += result; /*0x100336f7*/
}
}
return result; /*0x1003369b*/
}
