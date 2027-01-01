// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___dtold
// address: 0x10289b8f
// end: 0x10289c49
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl __dtold(int a1, int *a2)
{
unsigned __int16 v3; // ax
int v4; // ecx
int v5; // eax
unsigned int v6; // edx
int v7; // eax
__int16 v8; // di
int result; // eax
int v10; // ecx
int v11; // edx
int v12; // ecx
unsigned int v13; // [esp+Ch] [ebp-4h]
__int16 v14; // [esp+1Ch] [ebp+Ch]

v3 = *((_WORD *)a2 + 3); /*0x10289b98*/
v13 = 0x80000000; /*0x10289ba9*/
v4 = (v3 >> 4) & 0x7FF; /*0x10289bb6*/
v14 = v3 & 0x8000; /*0x10289bb8*/
v5 = a2[1]; /*0x10289bbb*/
v6 = *a2; /*0x10289bbe*/
v7 = v5 & 0xFFFFF; /*0x10289bc3*/
if ( (_WORD)v4 != 0 ) /*0x10289bca*/
{
if ( (unsigned __int16)v4 == 2047 ) /*0x10289bce*/
v8 = 0x7FFF; /*0x10289bd8*/
else
v8 = v4 + 15360; /*0x10289bd0*/
}
else
{
if ( v7 == 0 && v6 == 0 ) /*0x10289be7*/
{
*(_DWORD *)(a1 + 4) = 0; /*0x10289bec*/
*(_DWORD *)a1 = 0; /*0x10289bef*/
*(_WORD *)(a1 + 8) = 0; /*0x10289bf1*/
return a1; /*0x10289bf5*/
}
v8 = v4 + 15361; /*0x10289bf7*/
v13 = 0; /*0x10289bfd*/
}
v10 = v13 | (v7 << 11) | (v6 >> 21); /*0x10289c0a*/
result = a1; /*0x10289c0d*/
*(_DWORD *)(a1 + 4) = v10; /*0x10289c15*/
*(_DWORD *)a1 = v6 << 11; /*0x10289c18*/
if ( (v10 & 0x80000000) == 0 ) /*0x10289c1a*/
{
do /*0x10289c39*/
{
v11 = *(__int64 *)a1 >> 31; /*0x10289c28*/
v12 = 2 * *(_DWORD *)a1; /*0x10289c2a*/
--v8; /*0x10289c2c*/
*(_DWORD *)(a1 + 4) = v11; /*0x10289c34*/
*(_DWORD *)a1 = v12; /*0x10289c37*/
}
while ( (v11 & 0x80000000) == 0 ); /*0x10289c39*/
}
*(_WORD *)(a1 + 8) = v8 | v14; /*0x10289c40*/
return result; /*0x10289c44*/
}
