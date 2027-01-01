// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C54D0
// address: 0x100c54d0
// end: 0x100c5561
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100C54D0@<eax>(_BYTE *a1@<ebx>, unsigned int a2@<edi>)
{
int result; // eax
int v3; // ecx
int v4; // ecx
unsigned int v5; // esi
unsigned int v6; // ebp
_BYTE *v7; // edx
unsigned int v8; // ecx

result = -1; /*0x100c54dc*/
v3 = (unsigned __int8)*a1 - 97; /*0x100c54df*/
if ( (unsigned __int8)*a1 < 0x61u ) /*0x100c54e6*/
return -1; /*0x100c54e6*/
if ( v3 >= 26 ) /*0x100c54eb*/
return -1; /*0x100c54eb*/
if ( a2 == 0 ) /*0x100c54ef*/
return -1; /*0x100c54ef*/
if ( a2 > 7 ) /*0x100c54f4*/
return -1; /*0x100c54f4*/
v4 = word_1040785E[7 * v3 + a2]; /*0x100c54fb*/
if ( v4 < 0 ) /*0x100c5505*/
return -1; /*0x100c555a*/
v5 = 0; /*0x100c5509*/
v6 = v4; /*0x100c5511*/
if ( (unsigned int)v4 < 0x19A ) /*0x100c5513*/
{
v7 = (char *)&unk_104079D0 + 32 * v4; /*0x100c551e*/
do /*0x100c554e*/
{
v8 = v5; /*0x100c5522*/
if ( v5 >= a2 ) /*0x100c5524*/
return v6; /*0x100c553b*/
while ( v7[v8] == a1[v8] ) /*0x100c552c*/
{
++v5; /*0x100c552e*/
if ( ++v8 >= a2 ) /*0x100c5532*/
return v6; /*0x100c5532*/
}
if ( *v7 != *a1 ) /*0x100c5542*/
break; /*0x100c5542*/
++v6; /*0x100c5544*/
v7 += 32; /*0x100c5545*/
}
while ( v6 < 0x19A ); /*0x100c554e*/
return -1; /*0x100c5550*/
}
return result; /*0x100c5538*/
}
