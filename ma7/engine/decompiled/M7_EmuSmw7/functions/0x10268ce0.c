// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10268CE0
// address: 0x10268ce0
// end: 0x10268d71
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10268CE0@<eax>(_BYTE *a1@<ebx>, unsigned int a2@<edi>)
{
int result; // eax
int v3; // ecx
int v4; // ecx
unsigned int v5; // esi
unsigned int v6; // ebp
_BYTE *v7; // edx
unsigned int v8; // ecx

result = -1; /*0x10268cec*/
v3 = (unsigned __int8)*a1 - 97; /*0x10268cef*/
if ( (unsigned __int8)*a1 < 0x61u ) /*0x10268cf6*/
return -1; /*0x10268cf6*/
if ( v3 >= 26 ) /*0x10268cfb*/
return -1; /*0x10268cfb*/
if ( a2 == 0 ) /*0x10268cff*/
return -1; /*0x10268cff*/
if ( a2 > 7 ) /*0x10268d04*/
return -1; /*0x10268d04*/
v4 = word_10737BEE[7 * v3 + a2]; /*0x10268d0b*/
if ( v4 < 0 ) /*0x10268d15*/
return -1; /*0x10268d6a*/
v5 = 0; /*0x10268d19*/
v6 = v4; /*0x10268d21*/
if ( (unsigned int)v4 < 0x19A ) /*0x10268d23*/
{
v7 = (char *)&unk_10737D60 + 32 * v4; /*0x10268d2e*/
do /*0x10268d5e*/
{
v8 = v5; /*0x10268d32*/
if ( v5 >= a2 ) /*0x10268d34*/
return v6; /*0x10268d4b*/
while ( v7[v8] == a1[v8] ) /*0x10268d3c*/
{
++v5; /*0x10268d3e*/
if ( ++v8 >= a2 ) /*0x10268d42*/
return v6; /*0x10268d42*/
}
if ( *v7 != *a1 ) /*0x10268d52*/
break; /*0x10268d52*/
++v6; /*0x10268d54*/
v7 += 32; /*0x10268d55*/
}
while ( v6 < 0x19A ); /*0x10268d5e*/
return -1; /*0x10268d60*/
}
return result; /*0x10268d48*/
}
