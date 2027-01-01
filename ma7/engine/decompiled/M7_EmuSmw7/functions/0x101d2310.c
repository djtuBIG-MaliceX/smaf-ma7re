// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D2310
// address: 0x101d2310
// end: 0x101d2365
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D2310@<eax>(unsigned int a1@<esi>)
{
char v1; // dl
unsigned __int8 v2; // al
unsigned __int8 v3; // cl

v1 = byte_1078B436; /*0x101d2310*/
v2 = byte_1078B436; /*0x101d231f*/
if ( (unsigned __int8)byte_1078B436 >= (unsigned __int8)byte_1078B010 ) /*0x101d2321*/
return (unsigned __int8)byte_1078B437; /*0x101d235c*/
v3 = byte_1078B437; /*0x101d2323*/
do /*0x101d2354*/
{
if ( a1 < dword_1078B014[v2] ) /*0x101d233a*/
break; /*0x101d233a*/
v3 = v3 != 1; /*0x101d233f*/
++v1; /*0x101d2342*/
++v2; /*0x101d2344*/
byte_1078B437 = v3; /*0x101d2348*/
byte_1078B436 = v1; /*0x101d234e*/
}
while ( v2 < (unsigned __int8)byte_1078B010 ); /*0x101d2354*/
return v3; /*0x101d235a*/
}
