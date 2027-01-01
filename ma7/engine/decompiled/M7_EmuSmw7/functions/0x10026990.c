// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10026990
// address: 0x10026990
// end: 0x10026a65
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10026990@<eax>(int a1@<eax>, int a2@<ecx>, int a3)
{
int v3; // edx
int v5; // ecx
int result; // eax
_BYTE v7[4]; // [esp+4h] [ebp-30h] BYREF
int v8; // [esp+8h] [ebp-2Ch]
int v9; // [esp+Ch] [ebp-28h]
int v10; // [esp+1Ch] [ebp-18h]
int v11; // [esp+20h] [ebp-14h]

v3 = *(_DWORD *)(a1 + 64); /*0x10026993*/
v5 = *(_DWORD *)(a1 + 60); /*0x10026999*/
v8 = 0; /*0x100269a3*/
v10 = v5; /*0x100269ab*/
v11 = v3; /*0x100269af*/
if ( a3 == 0 ) /*0x100269b3*/
{
result = sub_10026330(a1: 3, a2: 0); /*0x10026a42*/
if ( result < 0 || result == 6 || result < 2 || result > 5 ) /*0x10026a5b*/
return -1; /*0x10026a5d*/
return result; /*0x10026a5d*/
}
if ( a3 == 8 ) /*0x100269bd*/
{
if ( a2 != 0 ) /*0x10026a0a*/
{
if ( sub_10026330(a1: 8, a2: (int)v7) < 0 ) /*0x10026a21*/
return -1; /*0x10026a21*/
return sub_101003B0(a1: v9); /*0x10026a39*/
}
return -2; /*0x100269cc*/
}
if ( a3 != 9 || a2 == 0 ) /*0x100269cf*/
return -2; /*0x100269cf*/
if ( sub_10026330(a1: 9, a2: (int)v7) < 0 ) /*0x100269e6*/
return -1; /*0x100269f0*/
return sub_101003B0(a1: v9); /*0x100269c8*/
}
