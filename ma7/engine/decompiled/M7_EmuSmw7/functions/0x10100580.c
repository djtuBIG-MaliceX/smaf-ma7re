// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10100580
// address: 0x10100580
// end: 0x10100655
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10100580@<eax>(int a1@<eax>, int a2@<ecx>, int a3)
{
int v3; // edx
int v5; // ecx
int result; // eax
_BYTE v7[4]; // [esp+4h] [ebp-30h] BYREF
int v8; // [esp+8h] [ebp-2Ch]
unsigned int v9; // [esp+Ch] [ebp-28h]
int v10; // [esp+1Ch] [ebp-18h]
int v11; // [esp+20h] [ebp-14h]

v3 = *(_DWORD *)(a1 + 64); /*0x10100583*/
v5 = *(_DWORD *)(a1 + 60); /*0x10100589*/
v8 = 0; /*0x10100593*/
v10 = v5; /*0x1010059b*/
v11 = v3; /*0x1010059f*/
if ( a3 == 0 ) /*0x101005a3*/
{
result = sub_100FFEF0(a1: 3, a2: 0); /*0x10100632*/
if ( result < 0 || result == 6 || result < 2 || result > 5 ) /*0x1010064b*/
return -1; /*0x1010064d*/
return result; /*0x1010064d*/
}
if ( a3 == 8 ) /*0x101005ad*/
{
if ( a2 != 0 ) /*0x101005fa*/
{
if ( sub_100FFEF0(a1: 8, a2: (int)v7) < 0 ) /*0x10100611*/
return -1; /*0x10100611*/
return sub_101003B0(a1: v8, a2, a3: v9); /*0x10100629*/
}
return -2; /*0x101005bc*/
}
if ( a3 != 9 || a2 == 0 ) /*0x101005bf*/
return -2; /*0x101005bf*/
if ( sub_100FFEF0(a1: 9, a2: (int)v7) < 0 ) /*0x101005d6*/
return -1; /*0x101005e0*/
return sub_101003B0(a1: v8, a2, a3: v9); /*0x101005b8*/
}
