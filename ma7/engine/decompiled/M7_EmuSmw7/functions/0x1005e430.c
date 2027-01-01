// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005E430
// address: 0x1005e430
// end: 0x1005e4c1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1005E430@<eax>(_BYTE *a1@<ebx>, unsigned int a2@<edi>)
{
int result; // eax
int v3; // ecx
int v4; // ecx
unsigned int v5; // esi
unsigned int v6; // ebp
_BYTE *v7; // edx
unsigned int v8; // ecx

result = -1; /*0x1005e43c*/
v3 = (unsigned __int8)*a1 - 97; /*0x1005e43f*/
if ( (unsigned __int8)*a1 < 0x61u ) /*0x1005e446*/
return -1; /*0x1005e446*/
if ( v3 >= 26 ) /*0x1005e44b*/
return -1; /*0x1005e44b*/
if ( a2 == 0 ) /*0x1005e44f*/
return -1; /*0x1005e44f*/
if ( a2 > 7 ) /*0x1005e454*/
return -1; /*0x1005e454*/
v4 = word_1033AC96[7 * v3 + a2]; /*0x1005e45b*/
if ( v4 < 0 ) /*0x1005e465*/
return -1; /*0x1005e4ba*/
v5 = 0; /*0x1005e469*/
v6 = v4; /*0x1005e471*/
if ( (unsigned int)v4 < 0x19A ) /*0x1005e473*/
{
v7 = (char *)&unk_1033AE08 + 32 * v4; /*0x1005e47e*/
do /*0x1005e4ae*/
{
v8 = v5; /*0x1005e482*/
if ( v5 >= a2 ) /*0x1005e484*/
return v6; /*0x1005e49b*/
while ( v7[v8] == a1[v8] ) /*0x1005e48c*/
{
++v5; /*0x1005e48e*/
if ( ++v8 >= a2 ) /*0x1005e492*/
return v6; /*0x1005e492*/
}
if ( *v7 != *a1 ) /*0x1005e4a2*/
break; /*0x1005e4a2*/
++v6; /*0x1005e4a4*/
v7 += 32; /*0x1005e4a5*/
}
while ( v6 < 0x19A ); /*0x1005e4ae*/
return -1; /*0x1005e4b0*/
}
return result; /*0x1005e498*/
}
