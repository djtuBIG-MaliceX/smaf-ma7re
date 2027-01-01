// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10167400
// address: 0x10167400
// end: 0x101674cb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10167400@<eax>(int a1@<eax>, int a2@<ecx>, int a3)
{
int v3; // edx
int v5; // ecx
int result; // eax
_BYTE v7[4]; // [esp+4h] [ebp-30h] BYREF
int v8; // [esp+8h] [ebp-2Ch]
unsigned int v9; // [esp+Ch] [ebp-28h]
int v10; // [esp+1Ch] [ebp-18h]
int v11; // [esp+20h] [ebp-14h]

v3 = *(_DWORD *)(a1 + 56); /*0x10167403*/
v5 = *(_DWORD *)(a1 + 52); /*0x10167409*/
v8 = 0; /*0x10167413*/
v10 = v5; /*0x1016741b*/
v11 = v3; /*0x1016741f*/
if ( a3 == 0 ) /*0x10167423*/
{
result = sub_10166F40(a1: 0, a2: 0); /*0x101674b2*/
if ( result < 0 || result == 6 ) /*0x101674c1*/
return -1; /*0x101674c3*/
return result; /*0x101674c3*/
}
if ( a3 == 8 ) /*0x1016742d*/
{
if ( a2 != 0 ) /*0x1016747a*/
{
if ( sub_10166F40(a1: 8, a2: (int)v7) < 0 ) /*0x10167491*/
return -1; /*0x10167491*/
return sub_101003B0(a1: v8, a2, a3: v9); /*0x101674a9*/
}
return -2; /*0x1016743c*/
}
if ( a3 != 9 || a2 == 0 ) /*0x1016743f*/
return -2; /*0x1016743f*/
if ( sub_10166F40(a1: 9, a2: (int)v7) < 0 ) /*0x10167456*/
return -1; /*0x10167460*/
return sub_101003B0(a1: v8, a2, a3: v9); /*0x10167438*/
}
