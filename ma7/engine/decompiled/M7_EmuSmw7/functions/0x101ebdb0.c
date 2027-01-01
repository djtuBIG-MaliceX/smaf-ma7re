// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EBDB0
// address: 0x101ebdb0
// end: 0x101ebe49
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101EBDB0(int a1, _DWORD *a2)
{
int result; // eax
_DWORD *v3; // esi
int v4; // ebp

if ( a1 == 0 ) /*0x101ebdb6*/
return -2; /*0x101ebdb8*/
v3 = *(_DWORD **)(a1 + 4); /*0x101ebdbf*/
if ( v3 == nullptr ) /*0x101ebdc4*/
return -2; /*0x101ebdc6*/
if ( a2 == nullptr || a2[2] == 0 ) /*0x101ebde3*/
return -2; /*0x101ebdd7*/
sub_101756E0(a1: (int)v3); /*0x101ebde9*/
*v3 = 0; /*0x101ebdee*/
v3[1] = 0; /*0x101ebdf4*/
v4 = *a2 & 3; /*0x101ebe03*/
result = sub_101E4DC0(a1: v3 + 3, a2: a2[3], a3: a2[2], a4: a2[3], a5: v4); /*0x101ebe0b*/
if ( result >= 0 ) /*0x101ebe15*/
{
if ( v4 == 1 ) /*0x101ebe1a*/
{
*v3 = a2[2]; /*0x101ebe20*/
v3[1] = a2[3]; /*0x101ebe26*/
return 0; /*0x101ebe2a*/
}
else
{
result = sub_101E9E50(a1: (int)v3); /*0x101ebe2e*/
if ( result >= 0 ) /*0x101ebe35*/
{
*v3 = a2[2]; /*0x101ebe3a*/
v3[1] = a2[3]; /*0x101ebe3f*/
return 0; /*0x101ebe42*/
}
}
}
return result; /*0x101ebdbd*/
}
