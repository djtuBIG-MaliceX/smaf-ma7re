// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101003E0
// address: 0x101003e0
// end: 0x101004ab
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101003E0@<eax>(int a1@<eax>, int a2@<ecx>, int a3)
{
int v3; // edx
int v5; // ecx
int result; // eax
_BYTE v7[4]; // [esp+4h] [ebp-30h] BYREF
int v8; // [esp+8h] [ebp-2Ch]
unsigned int v9; // [esp+Ch] [ebp-28h]
int v10; // [esp+1Ch] [ebp-18h]
int v11; // [esp+20h] [ebp-14h]

v3 = *(_DWORD *)(a1 + 56); /*0x101003e3*/
v5 = *(_DWORD *)(a1 + 52); /*0x101003e9*/
v8 = 0; /*0x101003f3*/
v10 = v5; /*0x101003fb*/
v11 = v3; /*0x101003ff*/
if ( a3 == 0 ) /*0x10100403*/
{
result = sub_100FFEF0(a1: 0, a2: 0); /*0x10100492*/
if ( result < 0 || result == 6 ) /*0x101004a1*/
return -1; /*0x101004a3*/
return result; /*0x101004a3*/
}
if ( a3 == 8 ) /*0x1010040d*/
{
if ( a2 != 0 ) /*0x1010045a*/
{
if ( sub_100FFEF0(a1: 8, a2: (int)v7) < 0 ) /*0x10100471*/
return -1; /*0x10100471*/
return sub_101003B0(a1: v8, a2, a3: v9); /*0x10100489*/
}
return -2; /*0x1010041c*/
}
if ( a3 != 9 || a2 == 0 ) /*0x1010041f*/
return -2; /*0x1010041f*/
if ( sub_100FFEF0(a1: 9, a2: (int)v7) < 0 ) /*0x10100436*/
return -1; /*0x10100440*/
return sub_101003B0(a1: v8, a2, a3: v9); /*0x10100418*/
}
