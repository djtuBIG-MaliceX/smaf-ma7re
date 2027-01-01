// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10098FB0
// address: 0x10098fb0
// end: 0x10099048
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10098FB0@<eax>(_DWORD *a1@<eax>, unsigned int *a2@<ecx>)
{
unsigned int v2; // ebx
unsigned int v3; // ebp
int result; // eax
unsigned int v6; // ecx
unsigned int v7; // [esp+Ch] [ebp-2Ch]
unsigned int i; // [esp+10h] [ebp-28h]
unsigned int v9[2]; // [esp+14h] [ebp-24h] BYREF
int v10; // [esp+1Ch] [ebp-1Ch]

v2 = a2[7]; /*0x10098fb4*/
v3 = a2[8]; /*0x10098fb8*/
result = 0; /*0x10098fbe*/
if ( v2 != 0 )
{
v6 = *a2; /*0x10098fcb*/
v7 = 16; /*0x10098fd0*/
if ( v6 <= 0x10 ) /*0x10098fd8*/
v7 = v6; /*0x10098fda*/
for ( i = 0; i < v7; ++i )
{
result = sub_10098A00(a1: v3, a2: (int)a1, a3: v2, a4: v9); /*0x10098ff9*/
if ( result < 0 ) /*0x10099003*/
break; /*0x10099003*/
v2 += v10; /*0x10099009*/
v3 -= v10; /*0x1009900b*/
result = v9[0] != 0 ? sub_10098F20(a1, a2: v9) : sub_10098EA0(a1, a2: v9);
if ( result < 0 ) /*0x1009902d*/
break; /*0x1009902d*/
}
}
return result; /*0x10098fc4*/
}
