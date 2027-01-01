// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101674D0
// address: 0x101674d0
// end: 0x1016759b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101674D0@<eax>(int a1@<eax>, int a2@<ecx>, int a3)
{
int v3; // edx
int v5; // ecx
int result; // eax
_BYTE v7[4]; // [esp+4h] [ebp-30h] BYREF
int v8; // [esp+8h] [ebp-2Ch]
unsigned int v9; // [esp+Ch] [ebp-28h]
int v10; // [esp+1Ch] [ebp-18h]
int v11; // [esp+20h] [ebp-14h]

v3 = *(_DWORD *)(a1 + 72); /*0x101674d3*/
v5 = *(_DWORD *)(a1 + 68); /*0x101674d9*/
v8 = 0; /*0x101674e3*/
v10 = v5; /*0x101674eb*/
v11 = v3; /*0x101674ef*/
if ( a3 == 0 ) /*0x101674f3*/
{
result = sub_10166F40(a1: 3, a2: 0); /*0x10167582*/
if ( result < 0 || result == 6 ) /*0x10167591*/
return -1; /*0x10167593*/
return result; /*0x10167593*/
}
if ( a3 == 8 ) /*0x101674fd*/
{
if ( a2 != 0 ) /*0x1016754a*/
{
if ( sub_10166F40(a1: 8, a2: (int)v7) < 0 ) /*0x10167561*/
return -1; /*0x10167561*/
return sub_101003B0(a1: v8, a2, a3: v9); /*0x10167579*/
}
return -2; /*0x1016750c*/
}
if ( a3 != 9 || a2 == 0 ) /*0x1016750f*/
return -2; /*0x1016750f*/
if ( sub_10166F40(a1: 9, a2: (int)v7) < 0 ) /*0x10167526*/
return -1; /*0x10167530*/
return sub_101003B0(a1: v8, a2, a3: v9); /*0x10167508*/
}
