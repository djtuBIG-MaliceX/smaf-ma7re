// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100267F0
// address: 0x100267f0
// end: 0x100268bb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100267F0@<eax>(int a1@<eax>, int a2@<ecx>, int a3)
{
int v3; // edx
int v5; // ecx
int result; // eax
_BYTE v7[4]; // [esp+4h] [ebp-30h] BYREF
int v8; // [esp+8h] [ebp-2Ch]
int v9; // [esp+Ch] [ebp-28h]
int v10; // [esp+1Ch] [ebp-18h]
int v11; // [esp+20h] [ebp-14h]

v3 = *(_DWORD *)(a1 + 56); /*0x100267f3*/
v5 = *(_DWORD *)(a1 + 52); /*0x100267f9*/
v8 = 0; /*0x10026803*/
v10 = v5; /*0x1002680b*/
v11 = v3; /*0x1002680f*/
if ( a3 == 0 ) /*0x10026813*/
{
result = sub_10026330(a1: 0, a2: 0); /*0x100268a2*/
if ( result < 0 || result == 6 ) /*0x100268b1*/
return -1; /*0x100268b3*/
return result; /*0x100268b3*/
}
if ( a3 == 8 ) /*0x1002681d*/
{
if ( a2 != 0 ) /*0x1002686a*/
{
if ( sub_10026330(a1: 8, a2: (int)v7) < 0 ) /*0x10026881*/
return -1; /*0x10026881*/
return sub_101003B0(a1: v9); /*0x10026899*/
}
return -2; /*0x1002682c*/
}
if ( a3 != 9 || a2 == 0 ) /*0x1002682f*/
return -2; /*0x1002682f*/
if ( sub_10026330(a1: 9, a2: (int)v7) < 0 ) /*0x10026846*/
return -1; /*0x10026850*/
return sub_101003B0(a1: v9); /*0x10026828*/
}
