// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023DB00
// address: 0x1023db00
// end: 0x1023db8b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1023DB00@<eax>(_DWORD *a1@<eax>, unsigned int *a2@<ecx>)
{
unsigned int v2; // ebx
unsigned int v3; // ebp
int result; // eax
unsigned int v6; // ecx
unsigned int v7; // [esp+Ch] [ebp-2Ch]
unsigned int i; // [esp+10h] [ebp-28h]
unsigned int v9[2]; // [esp+14h] [ebp-24h] BYREF
int v10; // [esp+1Ch] [ebp-1Ch]

v2 = a2[7]; /*0x1023db04*/
v3 = a2[8]; /*0x1023db08*/
result = 0; /*0x1023db0e*/
if ( v2 != 0 ) /*0x1023db12*/
{
v6 = *a2; /*0x1023db1b*/
v7 = 16; /*0x1023db20*/
if ( v6 <= 0x10 ) /*0x1023db28*/
v7 = v6; /*0x1023db2a*/
for ( i = 0; i < v7; ++i ) /*0x1023db37*/
{
result = sub_1023D5E0(a1: v3, a2: (int)a1, a3: v2, a4: v9); /*0x1023db49*/
if ( result < 0 ) /*0x1023db53*/
break; /*0x1023db53*/
v2 += v10; /*0x1023db59*/
v3 -= v10; /*0x1023db5b*/
if ( v9[0] == 0 ) /*0x1023db63*/
{
result = sub_1023DA80(a1, a2: v9); /*0x1023db69*/
if ( result < 0 ) /*0x1023db70*/
break; /*0x1023db70*/
}
}
}
return result; /*0x1023db14*/
}
