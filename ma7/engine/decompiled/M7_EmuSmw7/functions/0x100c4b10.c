// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C4B10
// address: 0x100c4b10
// end: 0x100c4c1a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100C4B10@<eax>(int a1@<edi>, unsigned int a2@<esi>)
{
unsigned __int8 v2; // cl
int *v3; // ebp
int result; // eax
int v5; // eax
int v6; // eax
int v7; // [esp+4h] [ebp-4h]

v2 = byte_107751C4; /*0x100c4b11*/
v3 = nullptr; /*0x100c4b1e*/
result = 0; /*0x100c4b20*/
if ( (unsigned __int8)byte_107751C4 < (unsigned __int8)byte_107746B4 ) /*0x100c4b24*/
{
v7 = (unsigned __int8)byte_107751C4; /*0x100c4b2c*/
while ( 1 ) /*0x100c4b31*/
{
if ( v2 >= (unsigned __int8)byte_107746B4 ) /*0x100c4b37*/
{
LABEL_15:
if ( v3 != nullptr ) /*0x100c4ba7*/
dword_107751DC = v3[6]; /*0x100c4bac*/
return result; /*0x100c4bac*/
}
v3 = (int *)((char *)&unk_107746BC + 28 * v2); /*0x100c4b3f*/
if ( v3 != nullptr ) /*0x100c4b45*/
break; /*0x100c4b45*/
byte_107751C4 = ++v2; /*0x100c4b49*/
LABEL_14:
if ( result != 0 ) /*0x100c4ba2*/
goto LABEL_15; /*0x100c4ba2*/
}
v5 = *v3; /*0x100c4b51*/
if ( *v3 != 1 ) /*0x100c4b57*/
{
switch ( v5 ) /*0x100c4b5c*/
{
case 2: /*0x100c4b5c*/
v6 = v3[2]; /*0x100c4b5e*/
if ( dword_107751D4 < (unsigned int)(0x7FFFFFFF - v6) ) /*0x100c4b70*/
dword_107751D4 += v6; /*0x100c4b76*/
break;
case 0: /*0x100c4b5c*/
result = sub_100C4280(a1, a2); /*0x100c4bbb*/
v2 = byte_107751C4; /*0x100c4bc0*/
goto LABEL_11; /*0x100c4bc9*/
case 3: /*0x100c4b5c*/
result = sub_100C4810(a1, a2); /*0x100c4bd3*/
v2 = byte_107751C4; /*0x100c4bd8*/
goto LABEL_11; /*0x100c4be1*/
case 4: /*0x100c4b5c*/
result = sub_100C48D0(a1, a2); /*0x100c4beb*/
v2 = byte_107751C4; /*0x100c4bf0*/
goto LABEL_11; /*0x100c4bf9*/
case 5: /*0x100c4b5c*/
result = sub_100C49B0(a1, a2); /*0x100c4c07*/
v2 = byte_107751C4; /*0x100c4c0c*/
goto LABEL_11; /*0x100c4c15*/
default:
break; /*0x100c4b5c*/
}
}
byte_107751C4 = ++v2; /*0x100c4b7e*/
result = 0; /*0x100c4b84*/
LABEL_11:
if ( v7 == v2 ) /*0x100c4b8f*/
byte_107751C4 = ++v2; /*0x100c4b93*/
v7 = v2; /*0x100c4b9c*/
goto LABEL_14; /*0x100c4b9c*/
}
return result; /*0x100c4b26*/
}
