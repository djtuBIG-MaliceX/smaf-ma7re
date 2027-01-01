// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10193B10
// address: 0x10193b10
// end: 0x10193ba1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10193B10@<eax>(_BYTE *a1@<ebx>, unsigned int a2@<edi>)
{
int result; // eax
int v3; // ecx
int v4; // ecx
unsigned int v5; // esi
unsigned int v6; // ebp
_BYTE *v7; // edx
unsigned int v8; // ecx

result = -1; /*0x10193b1c*/
v3 = (unsigned __int8)*a1 - 97; /*0x10193b1f*/
if ( (unsigned __int8)*a1 < 0x61u ) /*0x10193b26*/
return -1; /*0x10193b26*/
if ( v3 >= 26 ) /*0x10193b2b*/
return -1; /*0x10193b2b*/
if ( a2 == 0 ) /*0x10193b2f*/
return -1; /*0x10193b2f*/
if ( a2 > 7 ) /*0x10193b34*/
return -1; /*0x10193b34*/
v4 = word_105A0FEE[7 * v3 + a2]; /*0x10193b3b*/
if ( v4 < 0 ) /*0x10193b45*/
return -1; /*0x10193b9a*/
v5 = 0; /*0x10193b49*/
v6 = v4; /*0x10193b51*/
if ( (unsigned int)v4 < 0x19A ) /*0x10193b53*/
{
v7 = (char *)&unk_105A1160 + 32 * v4; /*0x10193b5e*/
do /*0x10193b8e*/
{
v8 = v5; /*0x10193b62*/
if ( v5 >= a2 ) /*0x10193b64*/
return v6; /*0x10193b7b*/
while ( v7[v8] == a1[v8] ) /*0x10193b6c*/
{
++v5; /*0x10193b6e*/
if ( ++v8 >= a2 ) /*0x10193b72*/
return v6; /*0x10193b72*/
}
if ( *v7 != *a1 ) /*0x10193b82*/
break; /*0x10193b82*/
++v6; /*0x10193b84*/
v7 += 32; /*0x10193b85*/
}
while ( v6 < 0x19A ); /*0x10193b8e*/
return -1; /*0x10193b90*/
}
return result; /*0x10193b78*/
}
