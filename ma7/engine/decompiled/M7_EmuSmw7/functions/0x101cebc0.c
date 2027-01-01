// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CEBC0
// address: 0x101cebc0
// end: 0x101cec4b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101CEBC0@<eax>(_DWORD *a1@<eax>, unsigned int *a2@<ecx>)
{
unsigned int v2; // ebx
unsigned int v3; // ebp
int result; // eax
unsigned int v6; // ecx
unsigned int v7; // [esp+Ch] [ebp-2Ch]
unsigned int i; // [esp+10h] [ebp-28h]
unsigned int v9[2]; // [esp+14h] [ebp-24h] BYREF
int v10; // [esp+1Ch] [ebp-1Ch]

v2 = a2[7]; /*0x101cebc4*/
v3 = a2[8]; /*0x101cebc8*/
result = 0; /*0x101cebce*/
if ( v2 != 0 ) /*0x101cebd2*/
{
v6 = *a2; /*0x101cebdb*/
v7 = 16; /*0x101cebe0*/
if ( v6 <= 0x10 ) /*0x101cebe8*/
v7 = v6; /*0x101cebea*/
for ( i = 0; i < v7; ++i ) /*0x101cebf7*/
{
result = sub_101CE6A0(a1: v3, a2: (int)a1, a3: v2, a4: v9); /*0x101cec09*/
if ( result < 0 ) /*0x101cec13*/
break; /*0x101cec13*/
v2 += v10; /*0x101cec19*/
v3 -= v10; /*0x101cec1b*/
if ( v9[0] == 0 ) /*0x101cec23*/
{
result = sub_101CEB40(a1, a2: v9); /*0x101cec29*/
if ( result < 0 ) /*0x101cec30*/
break; /*0x101cec30*/
}
}
}
return result; /*0x101cebd4*/
}
