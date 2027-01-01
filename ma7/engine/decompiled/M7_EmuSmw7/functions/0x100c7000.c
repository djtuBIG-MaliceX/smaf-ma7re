// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C7000
// address: 0x100c7000
// end: 0x100c70ce
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C7000(unsigned int a1)
{
int result; // eax
int v2; // ebp
unsigned int v3; // edx
int v4; // ecx
unsigned __int8 v5; // bl
int v6; // ebx
unsigned __int8 v7; // bl

result = 0; /*0x100c7007*/
v2 = 0; /*0x100c7009*/
if ( a1 == 0 ) /*0x100c700e*/
return result; /*0x100c700e*/
v3 = dword_107751F0; /*0x100c7020*/
while ( 1 ) /*0x100c7032*/
{
v4 = 10; /*0x100c7032*/
if ( v3 >= dword_107751F4 ) /*0x100c7037*/
break; /*0x100c7037*/
if ( dword_107751F4 - v3 >= 2 && *(_BYTE *)(dword_107751EC + v3) == 0xA3 ) /*0x100c704a*/
{
v5 = *(_BYTE *)(dword_107751EC + v3 + 1); /*0x100c704c*/
if ( v5 >= 0xB0u && v5 <= 0xB9u ) /*0x100c7058*/
{
v4 = v5 - 176; /*0x100c7063*/
v3 += 2; /*0x100c7069*/
v6 = dword_10775B74 + 2; /*0x100c706c*/
LABEL_12:
dword_107751F0 = v3; /*0x100c708c*/
dword_10775B74 = v6; /*0x100c7092*/
}
}
else
{
v7 = *(_BYTE *)(dword_107751EC + v3); /*0x100c7071*/
if ( v7 >= 0x30u && v7 <= 0x39u ) /*0x100c707c*/
{
v4 = v7 - 48; /*0x100c7087*/
++v3; /*0x100c708a*/
v6 = dword_10775B74 + 1; /*0x100c708b*/
goto LABEL_12; /*0x100c708b*/
}
}
if ( v2 != 0 ) /*0x100c709a*/
{
if ( v4 == 10 ) /*0x100c70a8*/
return result; /*0x100c70a8*/
result = v4 + 10 * result; /*0x100c70ad*/
}
else
{
if ( v4 == 10 ) /*0x100c709f*/
return -1; /*0x100c709f*/
result = v4; /*0x100c70a1*/
}
if ( ++v2 >= a1 ) /*0x100c70b7*/
return result; /*0x100c70b7*/
}
if ( v2 != 0 ) /*0x100c70c4*/
return result; /*0x100c70c4*/
return -1; /*0x100c70bd*/
}
