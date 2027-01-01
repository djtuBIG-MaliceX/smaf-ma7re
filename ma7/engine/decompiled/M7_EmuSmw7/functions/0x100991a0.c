// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100991A0
// address: 0x100991a0
// end: 0x1009926b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100991A0@<eax>(int a1@<eax>, int a2@<ecx>, int a3)
{
int v3; // edx
int v5; // ecx
int result; // eax
_BYTE v7[4]; // [esp+4h] [ebp-30h] BYREF
int v8; // [esp+8h] [ebp-2Ch]
int v9; // [esp+Ch] [ebp-28h]
int v10; // [esp+1Ch] [ebp-18h]
int v11; // [esp+20h] [ebp-14h]

v3 = *(_DWORD *)(a1 + 72); /*0x100991a3*/
v5 = *(_DWORD *)(a1 + 68); /*0x100991a9*/
v8 = 0; /*0x100991b3*/
v10 = v5; /*0x100991bb*/
v11 = v3; /*0x100991bf*/
if ( a3 == 0 ) /*0x100991c3*/
{
result = sub_10098C10(a1: 3, a2: 0); /*0x10099252*/
if ( result < 0 || result == 6 ) /*0x10099261*/
return -1; /*0x10099263*/
return result; /*0x10099263*/
}
if ( a3 == 8 ) /*0x100991cd*/
{
if ( a2 != 0 ) /*0x1009921a*/
{
if ( sub_10098C10(a1: 8, a2: (int)v7) < 0 ) /*0x10099231*/
return -1; /*0x10099231*/
return sub_101003B0(a1: v9); /*0x10099249*/
}
return -2; /*0x100991dc*/
}
if ( a3 != 9 || a2 == 0 ) /*0x100991df*/
return -2; /*0x100991df*/
if ( sub_10098C10(a1: 9, a2: (int)v7) < 0 ) /*0x100991f6*/
return -1; /*0x10099200*/
return sub_101003B0(a1: v9); /*0x100991d8*/
}
