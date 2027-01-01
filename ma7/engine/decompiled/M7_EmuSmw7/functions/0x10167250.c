// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10167250
// address: 0x10167250
// end: 0x101672db
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10167250@<eax>(_DWORD *a1@<eax>, unsigned int *a2@<ecx>)
{
unsigned int v2; // ebx
unsigned int v3; // ebp
int result; // eax
unsigned int v6; // ecx
unsigned int v7; // [esp+Ch] [ebp-2Ch]
unsigned int i; // [esp+10h] [ebp-28h]
unsigned int v9[2]; // [esp+14h] [ebp-24h] BYREF
int v10; // [esp+1Ch] [ebp-1Ch]

v2 = a2[7]; /*0x10167254*/
v3 = a2[8]; /*0x10167258*/
result = 0; /*0x1016725e*/
if ( v2 != 0 ) /*0x10167262*/
{
v6 = *a2; /*0x1016726b*/
v7 = 16; /*0x10167270*/
if ( v6 <= 0x10 ) /*0x10167278*/
v7 = v6; /*0x1016727a*/
for ( i = 0; i < v7; ++i ) /*0x10167287*/
{
result = sub_10166D30(a1: v3, a2: (int)a1, a3: v2, a4: v9); /*0x10167299*/
if ( result < 0 ) /*0x101672a3*/
break; /*0x101672a3*/
v2 += v10; /*0x101672a9*/
v3 -= v10; /*0x101672ab*/
if ( v9[0] == 0 ) /*0x101672b3*/
{
result = sub_101671D0(a1, a2: v9); /*0x101672b9*/
if ( result < 0 ) /*0x101672c0*/
break; /*0x101672c0*/
}
}
}
return result; /*0x10167264*/
}
