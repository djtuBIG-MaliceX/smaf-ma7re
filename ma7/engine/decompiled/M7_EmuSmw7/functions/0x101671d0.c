// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101671D0
// address: 0x101671d0
// end: 0x10167235
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101671D0@<eax>(_DWORD *a1@<edi>, _DWORD *a2@<esi>)
{
int result; // eax
int v3; // ecx
int v4; // eax

if ( a2[7] == 0 ) /*0x101671d5*/
return 0; /*0x10167232*/
result = sub_10166F40(a1: 3, a2: 0); /*0x101671dd*/
switch ( result ) /*0x101671ea*/
{
case 0: /*0x101671ea*/
case 1: /*0x101671ea*/
if ( a1[9] != 0 ) /*0x101671f6*/
return 0; /*0x101671f6*/
v3 = a2[7]; /*0x101671fb*/
a1[10] = a2[8]; /*0x101671fe*/
a1[9] = v3; /*0x10167201*/
a1[17] = a2[3]; /*0x10167207*/
a1[18] = a2[4]; /*0x1016720d*/
result = 0; /*0x10167210*/
break; /*0x10167212*/
case 2: /*0x101671ea*/
case 3: /*0x101671ea*/
case 4: /*0x101671ea*/
case 5: /*0x101671ea*/
if ( a1[11] == 0 ) /*0x10167218*/
{
v4 = a2[8]; /*0x1016721a*/
a1[11] = a2[7]; /*0x10167220*/
a1[12] = v4; /*0x10167223*/
a1[15] = a2[3]; /*0x10167229*/
a1[16] = a2[4]; /*0x1016722f*/
}
return 0; /*0x1016722f*/
default:
return result;
}
return result; /*0x10167212*/
}
