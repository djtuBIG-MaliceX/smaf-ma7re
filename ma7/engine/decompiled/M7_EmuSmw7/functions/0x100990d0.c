// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100990D0
// address: 0x100990d0
// end: 0x1009919b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100990D0@<eax>(int a1@<eax>, int a2@<ecx>, int a3)
{
int v3; // edx
int v5; // ecx
int result; // eax
_BYTE v7[4]; // [esp+4h] [ebp-30h] BYREF
int v8; // [esp+8h] [ebp-2Ch]
int v9; // [esp+Ch] [ebp-28h]
int v10; // [esp+1Ch] [ebp-18h]
int v11; // [esp+20h] [ebp-14h]

v3 = *(_DWORD *)(a1 + 56); /*0x100990d3*/
v5 = *(_DWORD *)(a1 + 52); /*0x100990d9*/
v8 = 0; /*0x100990e3*/
v10 = v5; /*0x100990eb*/
v11 = v3; /*0x100990ef*/
if ( a3 == 0 ) /*0x100990f3*/
{
result = sub_10098C10(a1: 0, a2: 0); /*0x10099182*/
if ( result < 0 || result == 6 ) /*0x10099191*/
return -1; /*0x10099193*/
return result; /*0x10099193*/
}
if ( a3 == 8 ) /*0x100990fd*/
{
if ( a2 != 0 ) /*0x1009914a*/
{
if ( sub_10098C10(a1: 8, a2: (int)v7) < 0 ) /*0x10099161*/
return -1; /*0x10099161*/
return sub_101003B0(a1: v9); /*0x10099179*/
}
return -2; /*0x1009910c*/
}
if ( a3 != 9 || a2 == 0 ) /*0x1009910f*/
return -2; /*0x1009910f*/
if ( sub_10098C10(a1: 9, a2: (int)v7) < 0 ) /*0x10099126*/
return -1; /*0x10099130*/
return sub_101003B0(a1: v9); /*0x10099108*/
}
