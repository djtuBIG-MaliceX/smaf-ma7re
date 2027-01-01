// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CEB40
// address: 0x101ceb40
// end: 0x101ceba5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101CEB40@<eax>(_DWORD *a1@<edi>, _DWORD *a2@<esi>)
{
int result; // eax
int v3; // ecx
int v4; // eax

if ( a2[7] == 0 ) /*0x101ceb45*/
return 0; /*0x101ceba2*/
result = sub_101CE8B0(a1: 3, a2: 0); /*0x101ceb4d*/
switch ( result ) /*0x101ceb5a*/
{
case 0: /*0x101ceb5a*/
case 1: /*0x101ceb5a*/
if ( a1[9] != 0 ) /*0x101ceb66*/
return 0; /*0x101ceb66*/
v3 = a2[7]; /*0x101ceb6b*/
a1[10] = a2[8]; /*0x101ceb6e*/
a1[9] = v3; /*0x101ceb71*/
a1[17] = a2[3]; /*0x101ceb77*/
a1[18] = a2[4]; /*0x101ceb7d*/
result = 0; /*0x101ceb80*/
break; /*0x101ceb82*/
case 2: /*0x101ceb5a*/
case 3: /*0x101ceb5a*/
case 4: /*0x101ceb5a*/
case 5: /*0x101ceb5a*/
if ( a1[11] == 0 ) /*0x101ceb88*/
{
v4 = a2[8]; /*0x101ceb8a*/
a1[11] = a2[7]; /*0x101ceb90*/
a1[12] = v4; /*0x101ceb93*/
a1[15] = a2[3]; /*0x101ceb99*/
a1[16] = a2[4]; /*0x101ceb9f*/
}
return 0; /*0x101ceb9f*/
default:
return result;
}
return result; /*0x101ceb82*/
}
