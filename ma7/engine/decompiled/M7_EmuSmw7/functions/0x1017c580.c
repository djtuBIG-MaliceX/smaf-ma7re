// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017C580
// address: 0x1017c580
// end: 0x1017c619
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1017C580(int a1, _DWORD *a2)
{
int result; // eax
_DWORD *v3; // esi
int v4; // ebp

if ( a1 == 0 ) /*0x1017c586*/
return -2; /*0x1017c588*/
v3 = *(_DWORD **)(a1 + 4); /*0x1017c58f*/
if ( v3 == nullptr ) /*0x1017c594*/
return -2; /*0x1017c596*/
if ( a2 == nullptr || a2[2] == 0 ) /*0x1017c5b3*/
return -2; /*0x1017c5a7*/
sub_101756E0(a1: (int)v3); /*0x1017c5b9*/
*v3 = 0; /*0x1017c5be*/
v3[1] = 0; /*0x1017c5c4*/
v4 = *a2 & 3; /*0x1017c5d3*/
result = sub_10175420(a1: v3 + 3, a2: a2[3], a3: a2[2], a4: a2[3], a5: v4); /*0x1017c5db*/
if ( result >= 0 ) /*0x1017c5e5*/
{
if ( v4 == 1 ) /*0x1017c5ea*/
{
*v3 = a2[2]; /*0x1017c5f0*/
v3[1] = a2[3]; /*0x1017c5f6*/
return 0; /*0x1017c5fa*/
}
else
{
result = sub_1017A890(a1: (int)v3); /*0x1017c5fe*/
if ( result >= 0 ) /*0x1017c605*/
{
*v3 = a2[2]; /*0x1017c60a*/
v3[1] = a2[3]; /*0x1017c60f*/
return 0; /*0x1017c612*/
}
}
}
return result; /*0x1017c58d*/
}
