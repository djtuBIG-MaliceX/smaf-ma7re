// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10190E30
// address: 0x10190e30
// end: 0x10190ed5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10190E30(_DWORD *a1)
{
_DWORD *v2; // eax
_DWORD *v3; // ecx
unsigned int v4; // edx

if ( *a1 > 4u ) /*0x10190e39*/
return -2; /*0x10190e3b*/
v2 = (_DWORD *)dword_10A16668; /*0x10190e41*/
*(_DWORD *)(dword_10A16668 + 12) = *a1; /*0x10190e46*/
v3 = v2 + 4; /*0x10190e4d*/
v2[4] = 0; /*0x10190e50*/
v2[5] = 0; /*0x10190e52*/
v2[6] = 0; /*0x10190e55*/
v2[7] = 0; /*0x10190e58*/
switch ( v2[3] ) /*0x10190e63*/
{
case 0: /*0x10190e63*/
goto LABEL_8;
case 1: /*0x10190e63*/
*v3 = a1[1]; /*0x10190e6d*/
goto LABEL_8; /*0x10190e6f*/
case 2: /*0x10190e63*/
*v3 = a1[1]; /*0x10190e74*/
v2[5] = a1[2]; /*0x10190e79*/
goto LABEL_8; /*0x10190e7c*/
case 3: /*0x10190e63*/
*v3 = a1[1]; /*0x10190e81*/
v2[5] = a1[2]; /*0x10190e86*/
v2[6] = a1[3]; /*0x10190e8c*/
goto LABEL_8; /*0x10190e8f*/
case 4: /*0x10190e63*/
*v3 = a1[1]; /*0x10190e94*/
v2[5] = a1[2]; /*0x10190e99*/
v2[6] = a1[3]; /*0x10190e9f*/
v2[7] = a1[4]; /*0x10190ea5*/
LABEL_8:
v4 = 0; /*0x10190ea8*/
break; /*0x10190eab*/
default:
return -2; /*0x10190ece*/
}
while ( *v3 <= v2[1] ) /*0x10190eb2*/
{
++v4; /*0x10190eb4*/
++v3; /*0x10190eb5*/
if ( v4 >= 4 ) /*0x10190ebb*/
return 0; /*0x10190ec1*/
}
v2[3] = 0; /*0x10190ec2*/
return -2; /*0x10190e40*/
}
