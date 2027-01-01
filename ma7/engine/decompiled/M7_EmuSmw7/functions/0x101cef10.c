// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CEF10
// address: 0x101cef10
// end: 0x101cefe5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101CEF10@<eax>(int a1@<eax>, int a2@<ecx>, int a3)
{
int v3; // edx
int v5; // ecx
int result; // eax
_BYTE v7[4]; // [esp+4h] [ebp-30h] BYREF
int v8; // [esp+8h] [ebp-2Ch]
unsigned int v9; // [esp+Ch] [ebp-28h]
int v10; // [esp+1Ch] [ebp-18h]
int v11; // [esp+20h] [ebp-14h]

v3 = *(_DWORD *)(a1 + 64); /*0x101cef13*/
v5 = *(_DWORD *)(a1 + 60); /*0x101cef19*/
v8 = 0; /*0x101cef23*/
v10 = v5; /*0x101cef2b*/
v11 = v3; /*0x101cef2f*/
if ( a3 == 0 ) /*0x101cef33*/
{
result = sub_101CE8B0(a1: 3, a2: 0); /*0x101cefc2*/
if ( result < 0 || result == 6 || result < 2 || result > 5 ) /*0x101cefdb*/
return -1; /*0x101cefdd*/
return result; /*0x101cefdd*/
}
if ( a3 == 8 ) /*0x101cef3d*/
{
if ( a2 != 0 ) /*0x101cef8a*/
{
if ( sub_101CE8B0(a1: 8, a2: (int)v7) < 0 ) /*0x101cefa1*/
return -1; /*0x101cefa1*/
return sub_101003B0(a1: v8, a2, a3: v9); /*0x101cefb9*/
}
return -2; /*0x101cef4c*/
}
if ( a3 != 9 || a2 == 0 ) /*0x101cef4f*/
return -2; /*0x101cef4f*/
if ( sub_101CE8B0(a1: 9, a2: (int)v7) < 0 ) /*0x101cef66*/
return -1; /*0x101cef70*/
return sub_101003B0(a1: v8, a2, a3: v9); /*0x101cef48*/
}
