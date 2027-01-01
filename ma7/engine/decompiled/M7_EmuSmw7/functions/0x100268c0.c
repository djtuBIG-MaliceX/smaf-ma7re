// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100268C0
// address: 0x100268c0
// end: 0x1002698b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100268C0@<eax>(int a1@<eax>, int a2@<ecx>, int a3)
{
int v3; // edx
int v5; // ecx
int result; // eax
_BYTE v7[4]; // [esp+4h] [ebp-30h] BYREF
int v8; // [esp+8h] [ebp-2Ch]
int v9; // [esp+Ch] [ebp-28h]
int v10; // [esp+1Ch] [ebp-18h]
int v11; // [esp+20h] [ebp-14h]

v3 = *(_DWORD *)(a1 + 72); /*0x100268c3*/
v5 = *(_DWORD *)(a1 + 68); /*0x100268c9*/
v8 = 0; /*0x100268d3*/
v10 = v5; /*0x100268db*/
v11 = v3; /*0x100268df*/
if ( a3 == 0 ) /*0x100268e3*/
{
result = sub_10026330(a1: 3, a2: 0); /*0x10026972*/
if ( result < 0 || result == 6 ) /*0x10026981*/
return -1; /*0x10026983*/
return result; /*0x10026983*/
}
if ( a3 == 8 ) /*0x100268ed*/
{
if ( a2 != 0 ) /*0x1002693a*/
{
if ( sub_10026330(a1: 8, a2: (int)v7) < 0 ) /*0x10026951*/
return -1; /*0x10026951*/
return sub_101003B0(a1: v9); /*0x10026969*/
}
return -2; /*0x100268fc*/
}
if ( a3 != 9 || a2 == 0 ) /*0x100268ff*/
return -2; /*0x100268ff*/
if ( sub_10026330(a1: 9, a2: (int)v7) < 0 ) /*0x10026916*/
return -1; /*0x10026920*/
return sub_101003B0(a1: v9); /*0x100268f8*/
}
