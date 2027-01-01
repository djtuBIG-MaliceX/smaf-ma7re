// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10108B60
// address: 0x10108b60
// end: 0x10108bb5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10108B60@<eax>(unsigned int a1@<esi>)
{
char v1; // dl
unsigned __int8 v2; // al
unsigned __int8 v3; // cl

v1 = byte_1077C7A2; /*0x10108b60*/
v2 = byte_1077C7A2; /*0x10108b6f*/
if ( (unsigned __int8)byte_1077C7A2 >= (unsigned __int8)byte_1077C380 ) /*0x10108b71*/
return (unsigned __int8)byte_1077C7A3; /*0x10108bac*/
v3 = byte_1077C7A3; /*0x10108b73*/
do /*0x10108ba4*/
{
if ( a1 < dword_1077C384[v2] ) /*0x10108b8a*/
break; /*0x10108b8a*/
v3 = v3 != 1; /*0x10108b8f*/
++v1; /*0x10108b92*/
++v2; /*0x10108b94*/
byte_1077C7A3 = v3; /*0x10108b98*/
byte_1077C7A2 = v1; /*0x10108b9e*/
}
while ( v2 < (unsigned __int8)byte_1077C380 ); /*0x10108ba4*/
return v3; /*0x10108baa*/
}
