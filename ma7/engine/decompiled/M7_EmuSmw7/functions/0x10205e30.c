// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10205E30
// address: 0x10205e30
// end: 0x10205efe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10205E30(unsigned int a1)
{
int result; // eax
int v2; // ebp
unsigned int v3; // edx
int v4; // ecx
unsigned __int8 v5; // bl
int v6; // ebx
unsigned __int8 v7; // bl

result = 0; /*0x10205e37*/
v2 = 0; /*0x10205e39*/
if ( a1 == 0 ) /*0x10205e3e*/
return result; /*0x10205e3e*/
v3 = dword_1078DA78; /*0x10205e50*/
while ( 1 ) /*0x10205e62*/
{
v4 = 10; /*0x10205e62*/
if ( v3 >= dword_1078DA7C ) /*0x10205e67*/
break; /*0x10205e67*/
if ( dword_1078DA7C - v3 >= 2 && *(_BYTE *)(dword_1078DA74 + v3) == 0xA3 ) /*0x10205e7a*/
{
v5 = *(_BYTE *)(dword_1078DA74 + v3 + 1); /*0x10205e7c*/
if ( v5 >= 0xB0u && v5 <= 0xB9u ) /*0x10205e88*/
{
v4 = v5 - 176; /*0x10205e93*/
v3 += 2; /*0x10205e99*/
v6 = dword_1078E3FC + 2; /*0x10205e9c*/
LABEL_12:
dword_1078DA78 = v3; /*0x10205ebc*/
dword_1078E3FC = v6; /*0x10205ec2*/
}
}
else
{
v7 = *(_BYTE *)(dword_1078DA74 + v3); /*0x10205ea1*/
if ( v7 >= 0x30u && v7 <= 0x39u ) /*0x10205eac*/
{
v4 = v7 - 48; /*0x10205eb7*/
++v3; /*0x10205eba*/
v6 = dword_1078E3FC + 1; /*0x10205ebb*/
goto LABEL_12; /*0x10205ebb*/
}
}
if ( v2 != 0 ) /*0x10205eca*/
{
if ( v4 == 10 ) /*0x10205ed8*/
return result; /*0x10205ed8*/
result = v4 + 10 * result; /*0x10205edd*/
}
else
{
if ( v4 == 10 ) /*0x10205ecf*/
return -1; /*0x10205ecf*/
result = v4; /*0x10205ed1*/
}
if ( ++v2 >= a1 ) /*0x10205ee7*/
return result; /*0x10205ee7*/
}
if ( v2 != 0 ) /*0x10205ef4*/
return result; /*0x10205ef4*/
return -1; /*0x10205eed*/
}
