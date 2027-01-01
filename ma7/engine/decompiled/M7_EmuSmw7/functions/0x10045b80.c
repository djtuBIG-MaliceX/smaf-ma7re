// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10045B80
// address: 0x10045b80
// end: 0x10045c19
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10045B80(int a1, _DWORD *a2)
{
int result; // eax
_DWORD *v3; // esi
int v4; // ebp

if ( a1 == 0 ) /*0x10045b86*/
return -2; /*0x10045b88*/
v3 = *(_DWORD **)(a1 + 4); /*0x10045b8f*/
if ( v3 == nullptr ) /*0x10045b94*/
return -2; /*0x10045b96*/
if ( a2 == nullptr || a2[2] == 0 ) /*0x10045bb3*/
return -2; /*0x10045ba7*/
sub_101756E0(); /*0x10045bb9*/
*v3 = 0; /*0x10045bbe*/
v3[1] = 0; /*0x10045bc4*/
v4 = *a2 & 3; /*0x10045bd3*/
result = sub_1003EAF0(a1: v3 + 3, a2: a2[3], a3: a2[2], a4: a2[3], a5: v4); /*0x10045bdb*/
if ( result >= 0 ) /*0x10045be5*/
{
if ( v4 == 1 ) /*0x10045bea*/
{
*v3 = a2[2]; /*0x10045bf0*/
v3[1] = a2[3]; /*0x10045bf6*/
return 0; /*0x10045bfa*/
}
else
{
result = sub_10043DE0(a1: (int)v3); /*0x10045bfe*/
if ( result >= 0 ) /*0x10045c05*/
{
*v3 = a2[2]; /*0x10045c0a*/
v3[1] = a2[3]; /*0x10045c0f*/
return 0; /*0x10045c12*/
}
}
}
return result; /*0x10045b8d*/
}
