// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CED70
// address: 0x101ced70
// end: 0x101cee3b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101CED70@<eax>(int a1@<eax>, int a2@<ecx>, int a3)
{
int v3; // edx
int v5; // ecx
int result; // eax
_BYTE v7[4]; // [esp+4h] [ebp-30h] BYREF
int v8; // [esp+8h] [ebp-2Ch]
unsigned int v9; // [esp+Ch] [ebp-28h]
int v10; // [esp+1Ch] [ebp-18h]
int v11; // [esp+20h] [ebp-14h]

v3 = *(_DWORD *)(a1 + 56); /*0x101ced73*/
v5 = *(_DWORD *)(a1 + 52); /*0x101ced79*/
v8 = 0; /*0x101ced83*/
v10 = v5; /*0x101ced8b*/
v11 = v3; /*0x101ced8f*/
if ( a3 == 0 ) /*0x101ced93*/
{
result = sub_101CE8B0(a1: 0, a2: 0); /*0x101cee22*/
if ( result < 0 || result == 6 ) /*0x101cee31*/
return -1; /*0x101cee33*/
return result; /*0x101cee33*/
}
if ( a3 == 8 ) /*0x101ced9d*/
{
if ( a2 != 0 ) /*0x101cedea*/
{
if ( sub_101CE8B0(a1: 8, a2: (int)v7) < 0 ) /*0x101cee01*/
return -1; /*0x101cee01*/
return sub_101003B0(a1: v8, a2, a3: v9); /*0x101cee19*/
}
return -2; /*0x101cedac*/
}
if ( a3 != 9 || a2 == 0 ) /*0x101cedaf*/
return -2; /*0x101cedaf*/
if ( sub_101CE8B0(a1: 9, a2: (int)v7) < 0 ) /*0x101cedc6*/
return -1; /*0x101cedd0*/
return sub_101003B0(a1: v8, a2, a3: v9); /*0x101ceda8*/
}
