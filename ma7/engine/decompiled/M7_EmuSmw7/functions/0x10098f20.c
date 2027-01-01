// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10098F20
// address: 0x10098f20
// end: 0x10098fab
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10098F20@<eax>(_DWORD *a1@<eax>, unsigned int *a2@<ecx>)
{
unsigned int v2; // ebx
unsigned int v3; // ebp
int result; // eax
unsigned int v6; // ecx
unsigned int v7; // [esp+Ch] [ebp-2Ch]
unsigned int i; // [esp+10h] [ebp-28h]
unsigned int v9[2]; // [esp+14h] [ebp-24h] BYREF
int v10; // [esp+1Ch] [ebp-1Ch]

v2 = a2[7]; /*0x10098f24*/
v3 = a2[8]; /*0x10098f28*/
result = 0; /*0x10098f2e*/
if ( v2 != 0 ) /*0x10098f32*/
{
v6 = *a2; /*0x10098f3b*/
v7 = 16; /*0x10098f40*/
if ( v6 <= 0x10 ) /*0x10098f48*/
v7 = v6; /*0x10098f4a*/
for ( i = 0; i < v7; ++i ) /*0x10098f57*/
{
result = sub_10098A00(a1: v3, a2: (int)a1, a3: v2, a4: v9); /*0x10098f69*/
if ( result < 0 ) /*0x10098f73*/
break; /*0x10098f73*/
v2 += v10; /*0x10098f79*/
v3 -= v10; /*0x10098f7b*/
if ( v9[0] == 0 ) /*0x10098f83*/
{
result = sub_10098EA0(a1, a2: v9); /*0x10098f89*/
if ( result < 0 ) /*0x10098f90*/
break; /*0x10098f90*/
}
}
}
return result; /*0x10098f34*/
}
