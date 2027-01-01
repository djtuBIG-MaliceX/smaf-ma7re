// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023DEA0
// address: 0x1023dea0
// end: 0x1023df75
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1023DEA0@<eax>(int a1@<eax>, int a2@<ecx>, int a3)
{
int v3; // edx
int v5; // ecx
int result; // eax
_BYTE v7[4]; // [esp+4h] [ebp-30h] BYREF
int v8; // [esp+8h] [ebp-2Ch]
unsigned int v9; // [esp+Ch] [ebp-28h]
int v10; // [esp+1Ch] [ebp-18h]
int v11; // [esp+20h] [ebp-14h]

v3 = *(_DWORD *)(a1 + 64); /*0x1023dea3*/
v5 = *(_DWORD *)(a1 + 60); /*0x1023dea9*/
v8 = 0; /*0x1023deb3*/
v10 = v5; /*0x1023debb*/
v11 = v3; /*0x1023debf*/
if ( a3 == 0 ) /*0x1023dec3*/
{
result = sub_1023D7F0(a1: 3, a2: 0); /*0x1023df52*/
if ( result < 0 || result == 6 || result < 2 || result > 5 ) /*0x1023df6b*/
return -1; /*0x1023df6d*/
return result; /*0x1023df6d*/
}
if ( a3 == 8 ) /*0x1023decd*/
{
if ( a2 != 0 ) /*0x1023df1a*/
{
if ( sub_1023D7F0(a1: 8, a2: (int)v7) < 0 ) /*0x1023df31*/
return -1; /*0x1023df31*/
return sub_101003B0(a1: v8, a2, a3: v9); /*0x1023df49*/
}
return -2; /*0x1023dedc*/
}
if ( a3 != 9 || a2 == 0 ) /*0x1023dedf*/
return -2; /*0x1023dedf*/
if ( sub_1023D7F0(a1: 9, a2: (int)v7) < 0 ) /*0x1023def6*/
return -1; /*0x1023df00*/
return sub_101003B0(a1: v8, a2, a3: v9); /*0x1023ded8*/
}
