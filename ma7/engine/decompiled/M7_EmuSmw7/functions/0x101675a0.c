// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101675A0
// address: 0x101675a0
// end: 0x10167675
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101675A0@<eax>(int a1@<eax>, int a2@<ecx>, int a3)
{
int v3; // edx
int v5; // ecx
int result; // eax
_BYTE v7[4]; // [esp+4h] [ebp-30h] BYREF
int v8; // [esp+8h] [ebp-2Ch]
unsigned int v9; // [esp+Ch] [ebp-28h]
int v10; // [esp+1Ch] [ebp-18h]
int v11; // [esp+20h] [ebp-14h]

v3 = *(_DWORD *)(a1 + 64); /*0x101675a3*/
v5 = *(_DWORD *)(a1 + 60); /*0x101675a9*/
v8 = 0; /*0x101675b3*/
v10 = v5; /*0x101675bb*/
v11 = v3; /*0x101675bf*/
if ( a3 == 0 ) /*0x101675c3*/
{
result = sub_10166F40(a1: 3, a2: 0); /*0x10167652*/
if ( result < 0 || result == 6 || result < 2 || result > 5 ) /*0x1016766b*/
return -1; /*0x1016766d*/
return result; /*0x1016766d*/
}
if ( a3 == 8 ) /*0x101675cd*/
{
if ( a2 != 0 ) /*0x1016761a*/
{
if ( sub_10166F40(a1: 8, a2: (int)v7) < 0 ) /*0x10167631*/
return -1; /*0x10167631*/
return sub_101003B0(a1: v8, a2, a3: v9); /*0x10167649*/
}
return -2; /*0x101675dc*/
}
if ( a3 != 9 || a2 == 0 ) /*0x101675df*/
return -2; /*0x101675df*/
if ( sub_10166F40(a1: 9, a2: (int)v7) < 0 ) /*0x101675f6*/
return -1; /*0x10167600*/
return sub_101003B0(a1: v8, a2, a3: v9); /*0x101675d8*/
}
