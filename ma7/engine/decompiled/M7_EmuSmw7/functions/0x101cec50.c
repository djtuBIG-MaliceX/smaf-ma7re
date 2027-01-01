// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CEC50
// address: 0x101cec50
// end: 0x101cece8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101CEC50@<eax>(_DWORD *a1@<eax>, unsigned int *a2@<ecx>)
{
unsigned int v2; // ebx
unsigned int v3; // ebp
int result; // eax
unsigned int v6; // ecx
unsigned int v7; // [esp+Ch] [ebp-2Ch]
unsigned int i; // [esp+10h] [ebp-28h]
unsigned int v9[2]; // [esp+14h] [ebp-24h] BYREF
int v10; // [esp+1Ch] [ebp-1Ch]

v2 = a2[7]; /*0x101cec54*/
v3 = a2[8]; /*0x101cec58*/
result = 0; /*0x101cec5e*/
if ( v2 != 0 )
{
v6 = *a2; /*0x101cec6b*/
v7 = 16; /*0x101cec70*/
if ( v6 <= 0x10 ) /*0x101cec78*/
v7 = v6; /*0x101cec7a*/
for ( i = 0; i < v7; ++i )
{
result = sub_101CE6A0(a1: v3, a2: (int)a1, a3: v2, a4: v9); /*0x101cec99*/
if ( result < 0 ) /*0x101ceca3*/
break; /*0x101ceca3*/
v2 += v10; /*0x101ceca9*/
v3 -= v10; /*0x101cecab*/
result = v9[0] != 0 ? sub_101CEBC0(a1, a2: v9) : sub_101CEB40(a1, a2: v9);
if ( result < 0 ) /*0x101ceccd*/
break; /*0x101ceccd*/
}
}
return result; /*0x101cec64*/
}
