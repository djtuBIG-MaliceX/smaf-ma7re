// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F1A60
// address: 0x101f1a60
// end: 0x101f1b00
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F1A60(int a1, _DWORD *a2)
{
int result; // eax
_DWORD *v3; // edi
int v4; // esi
unsigned int v5; // ebx
int v6; // ebp
unsigned int v7; // eax

if ( a1 == 0 ) /*0x101f1a66*/
return -2; /*0x101f1a6d*/
v3 = *(_DWORD **)(a1 + 4); /*0x101f1a6f*/
if ( v3 == nullptr || a2 == nullptr ) /*0x101f1a83*/
return -2; /*0x101f1a7c*/
*v3 = 0; /*0x101f1a86*/
v4 = *a2 & 1; /*0x101f1a8e*/
if ( v4 == 0 && (v3[1] != a2[2] || v3[2] != a2[3]) ) /*0x101f1aa1*/
return -2; /*0x101f1aaa*/
v5 = a2[3]; /*0x101f1aac*/
v6 = a2[2]; /*0x101f1ab0*/
result = sub_101F15C0(a1: v5, a2: v4, a3: v6); /*0x101f1ab9*/
if ( result >= 0 ) /*0x101f1ac0*/
{
if ( v4 != 1 ) /*0x101f1ac5*/
goto LABEL_16; /*0x101f1ac5*/
sub_101F15F0(a1: v6, a2: v5, a3: v3); /*0x101f1acb*/
v7 = v3[10]; /*0x101f1ad0*/
if ( v7 < 0x14 ) /*0x101f1ad6*/
return -22; /*0x101f1ae1*/
if ( v7 > 0x7FFFFFF ) /*0x101f1ae7*/
{
return -23; /*0x101f1aec*/
}
else
{
LABEL_16:
*v3 = 1; /*0x101f1af3*/
return 0; /*0x101f1af9*/
}
}
return result; /*0x101f1a6d*/
}
