// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CEE40
// address: 0x101cee40
// end: 0x101cef0b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101CEE40@<eax>(int a1@<eax>, int a2@<ecx>, int a3)
{
int v3; // edx
int v5; // ecx
int result; // eax
_BYTE v7[4]; // [esp+4h] [ebp-30h] BYREF
int v8; // [esp+8h] [ebp-2Ch]
unsigned int v9; // [esp+Ch] [ebp-28h]
int v10; // [esp+1Ch] [ebp-18h]
int v11; // [esp+20h] [ebp-14h]

v3 = *(_DWORD *)(a1 + 72); /*0x101cee43*/
v5 = *(_DWORD *)(a1 + 68); /*0x101cee49*/
v8 = 0; /*0x101cee53*/
v10 = v5; /*0x101cee5b*/
v11 = v3; /*0x101cee5f*/
if ( a3 == 0 ) /*0x101cee63*/
{
result = sub_101CE8B0(a1: 3, a2: 0); /*0x101ceef2*/
if ( result < 0 || result == 6 ) /*0x101cef01*/
return -1; /*0x101cef03*/
return result; /*0x101cef03*/
}
if ( a3 == 8 ) /*0x101cee6d*/
{
if ( a2 != 0 ) /*0x101ceeba*/
{
if ( sub_101CE8B0(a1: 8, a2: (int)v7) < 0 ) /*0x101ceed1*/
return -1; /*0x101ceed1*/
return sub_101003B0(a1: v8, a2, a3: v9); /*0x101ceee9*/
}
return -2; /*0x101cee7c*/
}
if ( a3 != 9 || a2 == 0 ) /*0x101cee7f*/
return -2; /*0x101cee7f*/
if ( sub_101CE8B0(a1: 9, a2: (int)v7) < 0 ) /*0x101cee96*/
return -1; /*0x101ceea0*/
return sub_101003B0(a1: v8, a2, a3: v9); /*0x101cee78*/
}
