// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10018F04
// address: 0x10018f04
// end: 0x1001938b
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__thiscall sub_10018F04(int *this, int *a2, int **a3)
{
int *v3; // esi
int *result; // eax
int *v5; // edx
int *v6; // ecx
int *v7; // ebx
int *v8; // ebp
int v9; // ebx
int v10; // ebx
int v11; // ebx
int v12; // ebx
int v13; // ebx
int v14; // ebx
int v15; // ebx
int v16; // ebx
int *v18; // [esp+8h] [ebp-3Ch]
int *v19; // [esp+Ch] [ebp-38h]
int *v20; // [esp+10h] [ebp-34h]
int *v21; // [esp+14h] [ebp-30h]
int *v22; // [esp+18h] [ebp-2Ch]
int *v23; // [esp+1Ch] [ebp-28h]
int *v24; // [esp+20h] [ebp-24h]
int *v25; // [esp+24h] [ebp-20h]
int *v26; // [esp+28h] [ebp-1Ch]
int *v27; // [esp+2Ch] [ebp-18h]
unsigned int v28; // [esp+30h] [ebp-14h]

if ( a3 != nullptr ) /*0x10018f15*/
{
v27 = *a3; /*0x10018f30*/
v3 = a3[1]; /*0x10018f34*/
v22 = a3[2]; /*0x10018f37*/
result = a3[9]; /*0x10018f3b*/
v23 = a3[3]; /*0x10018f3e*/
v5 = a3[8]; /*0x10018f42*/
v24 = a3[4]; /*0x10018f45*/
v6 = a3[7]; /*0x10018f49*/
v25 = a3[5]; /*0x10018f4c*/
v7 = a3[11]; /*0x10018f50*/
v26 = a3[6]; /*0x10018f53*/
v8 = a3[10]; /*0x10018f57*/
v21 = a3[12]; /*0x10018f5d*/
if ( a2 == nullptr ) /*0x10018f67*/
return result; /*0x10018f67*/
}
else
{
result = a2; /*0x10019344*/
if ( a2 == nullptr ) /*0x1001934a*/
return result; /*0x1001934a*/
v27 = nullptr; /*0x10019352*/
v3 = nullptr; /*0x10019356*/
v22 = nullptr; /*0x1001935c*/
v23 = nullptr; /*0x10019360*/
v24 = nullptr; /*0x10019368*/
v25 = nullptr; /*0x1001936c*/
v6 = nullptr; /*0x10019372*/
v26 = nullptr; /*0x10019374*/
v5 = nullptr; /*0x10019378*/
result = nullptr; /*0x1001937a*/
v8 = nullptr; /*0x1001937c*/
v7 = nullptr; /*0x1001937e*/
v21 = nullptr; /*0x10019382*/
}
v18 = v7; /*0x10018f6d*/
v19 = v8; /*0x10018f71*/
v20 = v3; /*0x10018f75*/
v28 = 0; /*0x10018f7f*/
v9 = *(this + 52448); /*0x10018f8e*/
do /*0x1001917b*/
{
++v28; /*0x10018f94*/
if ( a3 != nullptr ) /*0x10018f9b*/
{
v10 = 2 * v9; /*0x10018fa5*/
if ( v27 != nullptr ) /*0x10018fa9*/
*(int *)((char *)this + 2 * v10 + 44) = *v27++; /*0x10018fb3*/
else
*(int *)((char *)this + 2 * v10 + 44) = 0; /*0x10019290*/
if ( v20 != nullptr ) /*0x10018fc4*/
*(this + *(this + 52448) + 2507) = *v20++; /*0x10018fd4*/
else
*(this + *(this + 52448) + 2507) = 0; /*0x10019280*/
if ( v22 != nullptr ) /*0x10018fe8*/
*(this + *(this + 52448) + 5003) = *v22++; /*0x10018ff8*/
else
*(this + *(this + 52448) + 5003) = 0; /*0x1001926a*/
if ( v23 != nullptr ) /*0x1001900c*/
*(this + *(this + 52448) + 7499) = *v23++; /*0x1001901c*/
else
*(this + *(this + 52448) + 7499) = 0; /*0x10019254*/
if ( v24 != nullptr ) /*0x10019030*/
{
v11 = *v24++; /*0x1001903e*/
*(this + *(this + 52448) + 9995) = v11; /*0x10019047*/
}
else
{
*(this + *(this + 52448) + 9995) = 0; /*0x1001923e*/
}
if ( v25 != nullptr ) /*0x10019054*/
{
v12 = *v25++; /*0x10019062*/
*(this + *(this + 52448) + 12491) = v12; /*0x1001906b*/
}
else
{
*(this + *(this + 52448) + 12491) = 0; /*0x10019228*/
}
if ( v26 != nullptr ) /*0x10019078*/
{
v13 = *v26++; /*0x10019086*/
*(this + *(this + 52448) + 14987) = v13; /*0x1001908f*/
}
else
{
*(this + *(this + 52448) + 14987) = 0; /*0x10019212*/
}
if ( v6 != nullptr ) /*0x10019098*/
*(this + *(this + 52448) + 17483) = *v6++; /*0x100190a6*/
else
*(this + *(this + 52448) + 17483) = 0; /*0x100191fc*/
if ( v5 != nullptr ) /*0x100190b2*/
*(this + *(this + 52448) + 19979) = *v5++; /*0x100190c0*/
else
*(this + *(this + 52448) + 19979) = 0; /*0x100191e6*/
if ( result != nullptr ) /*0x100190cc*/
*(this + *(this + 52448) + 22475) = *result++; /*0x100190da*/
else
*(this + *(this + 52448) + 22475) = 0; /*0x100191d0*/
if ( v19 != nullptr ) /*0x100190ea*/
{
v14 = *v19++; /*0x100190f8*/
*(this + *(this + 52448) + 24971) = v14; /*0x10019101*/
}
else
{
*(this + *(this + 52448) + 24971) = 0; /*0x100191ba*/
}
if ( v18 != nullptr ) /*0x1001910e*/
{
v15 = *v18++; /*0x1001911c*/
*(this + *(this + 52448) + 27467) = v15; /*0x10019125*/
}
else
{
*(this + *(this + 52448) + 27467) = 0; /*0x100191a4*/
}
if ( v21 != nullptr ) /*0x10019132*/
{
v16 = *v21++; /*0x1001913c*/
*(this + *(this + 52448) + 29963) = v16; /*0x10019145*/
}
else
{
*(this + *(this + 52448) + 29963) = 0; /*0x10019191*/
}
}
else
{
*(this + v9 + 11) = 0; /*0x1001929f*/
*(this + *(this + 52448) + 2507) = 0; /*0x100192a9*/
*(this + *(this + 52448) + 5003) = 0; /*0x100192b6*/
*(this + *(this + 52448) + 7499) = 0; /*0x100192c3*/
*(this + *(this + 52448) + 9995) = 0; /*0x100192d0*/
*(this + *(this + 52448) + 12491) = 0; /*0x100192dd*/
*(this + *(this + 52448) + 14987) = 0; /*0x100192ea*/
*(this + *(this + 52448) + 17483) = 0; /*0x100192f7*/
*(this + *(this + 52448) + 19979) = 0; /*0x10019304*/
*(this + *(this + 52448) + 22475) = 0; /*0x10019311*/
*(this + *(this + 52448) + 24971) = 0; /*0x1001931e*/
*(this + *(this + 52448) + 27467) = 0; /*0x1001932b*/
*(this + *(this + 52448) + 29963) = 0; /*0x10019338*/
}
v9 = *(this + 52448) + 1; /*0x10019152*/
if ( *(this + 52448) == 2495 ) /*0x1001915b*/
{
*(this + 52448) = 0; /*0x1001915d*/
v9 = 0; /*0x10019167*/
}
else
{
*(this + 52448) = v9; /*0x1001916b*/
}
}
while ( v28 < (unsigned int)a2 ); /*0x1001917b*/
return result; /*0x10019181*/
}
