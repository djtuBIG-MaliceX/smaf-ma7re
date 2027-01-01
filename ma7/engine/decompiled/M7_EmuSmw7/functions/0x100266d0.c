// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100266D0
// address: 0x100266d0
// end: 0x10026768
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100266D0@<eax>(_DWORD *a1@<eax>, unsigned int *a2@<ecx>)
{
unsigned int v2; // ebx
unsigned int v3; // ebp
int result; // eax
unsigned int v6; // ecx
unsigned int v7; // [esp+Ch] [ebp-2Ch]
unsigned int i; // [esp+10h] [ebp-28h]
unsigned int v9[2]; // [esp+14h] [ebp-24h] BYREF
int v10; // [esp+1Ch] [ebp-1Ch]

v2 = a2[7]; /*0x100266d4*/
v3 = a2[8]; /*0x100266d8*/
result = 0; /*0x100266de*/
if ( v2 != 0 )
{
v6 = *a2; /*0x100266eb*/
v7 = 16; /*0x100266f0*/
if ( v6 <= 0x10 ) /*0x100266f8*/
v7 = v6; /*0x100266fa*/
for ( i = 0; i < v7; ++i )
{
result = sub_10026120(a1: v3, a2: (int)a1, a3: v2, a4: v9); /*0x10026719*/
if ( result < 0 ) /*0x10026723*/
break; /*0x10026723*/
v2 += v10; /*0x10026729*/
v3 -= v10; /*0x1002672b*/
result = v9[0] != 0 ? sub_10026640(a1, a2: v9) : sub_100265C0(a1, a2: v9);
if ( result < 0 ) /*0x1002674d*/
break; /*0x1002674d*/
}
}
return result; /*0x100266e4*/
}
