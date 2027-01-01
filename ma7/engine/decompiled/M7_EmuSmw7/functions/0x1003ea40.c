// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003EA40
// address: 0x1003ea40
// end: 0x1003eaee
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003EA40@<eax>(int a1@<edi>, int a2)
{
char v2; // al
unsigned __int8 v3; // cl
unsigned int v4; // edx
int v5; // ecx
unsigned int *v6; // esi
int result; // eax
char v8; // [esp+0h] [ebp-4h]

v2 = *(_BYTE *)(a1 + 12); /*0x1003ea41*/
v8 = v2; /*0x1003ea46*/
if ( v2 == 5 ) /*0x1003ea49*/
{
v3 = 6; /*0x1003ea4b*/
v4 = 20; /*0x1003ea4d*/
}
else
{
v3 = 7; /*0x1003ea54*/
v4 = 36; /*0x1003ea56*/
}
v5 = 9 * v3; /*0x1003ea5e*/
v6 = (unsigned int *)(a1 + 8 * v5 + 48); /*0x1003ea62*/
if ( *v6 == 0 ) /*0x1003ea69*/
return -22; /*0x1003ea72*/
if ( *(_DWORD *)(a1 + 8 * v5 + 52) <= v4 ) /*0x1003ea76*/
return -20; /*0x1003ea7f*/
result = sub_1003D870(a1: v2, a2: v6); /*0x1003ea80*/
if ( result == 0 ) /*0x1003ea87*/
{
*(_DWORD *)(a1 + 3052) = v6[6]; /*0x1003ea8c*/
*(_DWORD *)(a1 + 992) = v6[7]; /*0x1003ea95*/
*(_DWORD *)(a1 + 996) = v6[7]; /*0x1003eaa3*/
*(_DWORD *)(a1 + 1000) = 0; /*0x1003eaa9*/
*(_BYTE *)(a1 + 28) = 0; /*0x1003eab3*/
if ( a2 == 2 ) /*0x1003eab7*/
{
v6[12] = v6[17] - v6[16]; /*0x1003eabf*/
}
else
{
result = sub_1003E1A0(a1, a2: v8); /*0x1003eacb*/
if ( result != 0 ) /*0x1003ead5*/
return result; /*0x1003ead5*/
}
*(_DWORD *)(a1 + 16) = v6[12]; /*0x1003eada*/
*(_DWORD *)(a1 + 20) = v6[16]; /*0x1003eae0*/
*(_DWORD *)(a1 + 24) = v6[13]; /*0x1003eae6*/
return 0; /*0x1003eae9*/
}
return result; /*0x1003ea72*/
}
