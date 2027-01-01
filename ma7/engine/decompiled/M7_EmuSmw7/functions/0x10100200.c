// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10100200
// address: 0x10100200
// end: 0x1010028b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10100200@<eax>(_DWORD *a1@<eax>, unsigned int *a2@<ecx>)
{
unsigned int v2; // ebx
unsigned int v3; // ebp
int result; // eax
unsigned int v6; // ecx
unsigned int v7; // [esp+Ch] [ebp-2Ch]
unsigned int i; // [esp+10h] [ebp-28h]
unsigned int v9[2]; // [esp+14h] [ebp-24h] BYREF
int v10; // [esp+1Ch] [ebp-1Ch]

v2 = a2[7]; /*0x10100204*/
v3 = a2[8]; /*0x10100208*/
result = 0; /*0x1010020e*/
if ( v2 != 0 ) /*0x10100212*/
{
v6 = *a2; /*0x1010021b*/
v7 = 16; /*0x10100220*/
if ( v6 <= 0x10 ) /*0x10100228*/
v7 = v6; /*0x1010022a*/
for ( i = 0; i < v7; ++i ) /*0x10100237*/
{
result = sub_100FFCE0(a1: v3, a2: (int)a1, a3: v2, a4: v9); /*0x10100249*/
if ( result < 0 ) /*0x10100253*/
break; /*0x10100253*/
v2 += v10; /*0x10100259*/
v3 -= v10; /*0x1010025b*/
if ( v9[0] == 0 ) /*0x10100263*/
{
result = sub_10100180(a1, a2: v9); /*0x10100269*/
if ( result < 0 ) /*0x10100270*/
break; /*0x10100270*/
}
}
}
return result; /*0x10100214*/
}
