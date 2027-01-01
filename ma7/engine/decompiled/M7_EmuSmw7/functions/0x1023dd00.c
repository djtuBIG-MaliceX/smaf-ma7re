// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023DD00
// address: 0x1023dd00
// end: 0x1023ddcb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1023DD00@<eax>(int a1@<eax>, int a2@<ecx>, int a3)
{
int v3; // edx
int v5; // ecx
int result; // eax
_BYTE v7[4]; // [esp+4h] [ebp-30h] BYREF
int v8; // [esp+8h] [ebp-2Ch]
unsigned int v9; // [esp+Ch] [ebp-28h]
int v10; // [esp+1Ch] [ebp-18h]
int v11; // [esp+20h] [ebp-14h]

v3 = *(_DWORD *)(a1 + 56); /*0x1023dd03*/
v5 = *(_DWORD *)(a1 + 52); /*0x1023dd09*/
v8 = 0; /*0x1023dd13*/
v10 = v5; /*0x1023dd1b*/
v11 = v3; /*0x1023dd1f*/
if ( a3 == 0 ) /*0x1023dd23*/
{
result = sub_1023D7F0(a1: 0, a2: 0); /*0x1023ddb2*/
if ( result < 0 || result == 6 ) /*0x1023ddc1*/
return -1; /*0x1023ddc3*/
return result; /*0x1023ddc3*/
}
if ( a3 == 8 ) /*0x1023dd2d*/
{
if ( a2 != 0 ) /*0x1023dd7a*/
{
if ( sub_1023D7F0(a1: 8, a2: (int)v7) < 0 ) /*0x1023dd91*/
return -1; /*0x1023dd91*/
return sub_101003B0(a1: v8, a2, a3: v9); /*0x1023dda9*/
}
return -2; /*0x1023dd3c*/
}
if ( a3 != 9 || a2 == 0 ) /*0x1023dd3f*/
return -2; /*0x1023dd3f*/
if ( sub_1023D7F0(a1: 9, a2: (int)v7) < 0 ) /*0x1023dd56*/
return -1; /*0x1023dd60*/
return sub_101003B0(a1: v8, a2, a3: v9); /*0x1023dd38*/
}
