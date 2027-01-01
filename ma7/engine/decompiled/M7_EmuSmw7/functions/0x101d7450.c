// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D7450
// address: 0x101d7450
// end: 0x101d74a5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D7450@<eax>(unsigned int a1@<esi>)
{
char v1; // dl
unsigned __int8 v2; // al
unsigned __int8 v3; // cl

v1 = byte_1078CD52; /*0x101d7450*/
v2 = byte_1078CD52; /*0x101d745f*/
if ( (unsigned __int8)byte_1078CD52 >= (unsigned __int8)byte_1078C930 ) /*0x101d7461*/
return (unsigned __int8)byte_1078CD53; /*0x101d749c*/
v3 = byte_1078CD53; /*0x101d7463*/
do /*0x101d7494*/
{
if ( a1 < dword_1078C934[v2] ) /*0x101d747a*/
break; /*0x101d747a*/
v3 = v3 != 1; /*0x101d747f*/
++v1; /*0x101d7482*/
++v2; /*0x101d7484*/
byte_1078CD53 = v3; /*0x101d7488*/
byte_1078CD52 = v1; /*0x101d748e*/
}
while ( v2 < (unsigned __int8)byte_1078C930 ); /*0x101d7494*/
return v3; /*0x101d749a*/
}
