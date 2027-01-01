// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101672E0
// address: 0x101672e0
// end: 0x10167378
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101672E0@<eax>(_DWORD *a1@<eax>, unsigned int *a2@<ecx>)
{
unsigned int v2; // ebx
unsigned int v3; // ebp
int result; // eax
unsigned int v6; // ecx
unsigned int v7; // [esp+Ch] [ebp-2Ch]
unsigned int i; // [esp+10h] [ebp-28h]
unsigned int v9[2]; // [esp+14h] [ebp-24h] BYREF
int v10; // [esp+1Ch] [ebp-1Ch]

v2 = a2[7]; /*0x101672e4*/
v3 = a2[8]; /*0x101672e8*/
result = 0; /*0x101672ee*/
if ( v2 != 0 )
{
v6 = *a2; /*0x101672fb*/
v7 = 16; /*0x10167300*/
if ( v6 <= 0x10 ) /*0x10167308*/
v7 = v6; /*0x1016730a*/
for ( i = 0; i < v7; ++i )
{
result = sub_10166D30(a1: v3, a2: (int)a1, a3: v2, a4: v9); /*0x10167329*/
if ( result < 0 ) /*0x10167333*/
break; /*0x10167333*/
v2 += v10; /*0x10167339*/
v3 -= v10; /*0x1016733b*/
result = v9[0] != 0 ? sub_10167250(a1, a2: v9) : sub_101671D0(a1, a2: v9);
if ( result < 0 ) /*0x1016735d*/
break; /*0x1016735d*/
}
}
return result; /*0x101672f4*/
}
