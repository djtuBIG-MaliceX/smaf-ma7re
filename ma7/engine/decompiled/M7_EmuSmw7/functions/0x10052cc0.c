// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10052CC0
// address: 0x10052cc0
// end: 0x1005305a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10052CC0@<eax>(void *a1@<esi>)
{
int result; // eax
_BYTE v2[4]; // [esp+4h] [ebp-4h] BYREF

if ( dword_107EAA0C != 0 ) /*0x10052ccb*/
{
byte_107EAA84 = 0x80; /*0x10053000*/
byte_107EAA85 = 0; /*0x10053005*/
byte_107EAA86 = 0; /*0x1005300b*/
byte_107EAA87 = 0; /*0x10053011*/
byte_107EAA88 = 127; /*0x10053017*/
byte_107EAA89 = -1; /*0x1005301d*/
byte_107EAA8A = 0x80; /*0x10053023*/
byte_107EAA8B = 0; /*0x10053028*/
byte_107EAA8C = 0; /*0x1005302e*/
byte_107EAA8D = 0; /*0x10053034*/
byte_107EAA8E = 127; /*0x1005303a*/
byte_107EAA8F = -1; /*0x10053040*/
sub_10025010(a1: 0x2F9u, a2: (int)&byte_107EAA84, a3: 0xCu); /*0x10053046*/
sub_10051D90(this: a1); /*0x10053050*/
return 0; /*0x10053055*/
}
switch ( dword_107EA9C0 ) /*0x10052cd8*/
{
case 0: /*0x10052cd8*/
if ( a1 != nullptr ) /*0x10052edc*/
{
byte_107EAA86 = 0; /*0x10052ede*/
byte_107EAA87 = 0; /*0x10052ee4*/
byte_107EAA88 = 127; /*0x10052eea*/
byte_107EAA89 = -1; /*0x10052ef1*/
result = sub_10025410(a1: 0x224u, a2: 0x225u); /*0x10052ef8*/
if ( result < 0 ) /*0x10052f02*/
return result; /*0x10052f02*/
sub_10024EA0(a1: 0x224u, a2: (int)&unk_10345B50, a3: 0xCu); /*0x10052f14*/
sub_10025010(a1: 0x224u, a2: (int)&byte_107EAEB0, a3: 4u); /*0x10052f25*/
result = sub_10025410(a1: 0, a2: 0); /*0x10052f2c*/
if ( result < 0 ) /*0x10052f36*/
return result; /*0x10052f36*/
}
else
{
byte_107EAA86 = 127; /*0x10052f3b*/
byte_107EAA87 = -1; /*0x10052f42*/
byte_107EAA88 = 0; /*0x10052f49*/
byte_107EAA89 = 0; /*0x10052f4f*/
result = sub_10025410(a1: 0x224u, a2: 0x225u); /*0x10052f55*/
if ( result < 0 ) /*0x10052f5f*/
return result; /*0x10052f5f*/
sub_10024EA0(a1: 0x224u, a2: (int)&unk_10346934, a3: 0xCu); /*0x10052f71*/
result = sub_10025410(a1: 0, a2: 0); /*0x10052f78*/
if ( result < 0 ) /*0x10052f82*/
return result; /*0x10052f82*/
}
byte_107EAA84 = 0x80; /*0x10052f96*/
byte_107EAA8A = 0x80; /*0x10052f9b*/
byte_107EAA8C = byte_107EAA86; /*0x10052fa5*/
byte_107EAA8D = byte_107EAA87; /*0x10052fab*/
byte_107EAA8E = byte_107EAA88; /*0x10052fb0*/
goto LABEL_26; /*0x10052fb0*/
case 1: /*0x10052cd8*/
byte_107EAA84 = 0x80; /*0x10052e2b*/
byte_107EAA85 = 0; /*0x10052e30*/
byte_107EAA88 = 0; /*0x10052e36*/
byte_107EAA89 = 0; /*0x10052e3c*/
byte_107EAA8A = 0x80; /*0x10052e42*/
byte_107EAA8B = 0; /*0x10052e47*/
byte_107EAA8E = 0; /*0x10052e4d*/
byte_107EAA8F = 0; /*0x10052e53*/
sub_10051BA0(this: a1); /*0x10052e59*/
result = sub_10025410(a1: 0x224u, a2: 0x225u); /*0x10052e68*/
if ( a1 != nullptr ) /*0x10052e72*/
{
if ( result >= 0 ) /*0x10052e76*/
{
sub_10024EA0(a1: 0x224u, a2: (int)&unk_10345D78, a3: 0xCu); /*0x10052e88*/
result = sub_10025410(a1: 0, a2: 0); /*0x10052e8f*/
if ( result >= 0 ) /*0x10052e99*/
goto LABEL_27; /*0x10052e99*/
}
}
else if ( result >= 0 ) /*0x10052ea4*/
{
sub_10024EA0(a1: 0x224u, a2: (int)&unk_10346934, a3: 0xCu); /*0x10052eb6*/
result = sub_10025410(a1: 0, a2: 0); /*0x10052ebd*/
if ( result >= 0 ) /*0x10052ec7*/
goto LABEL_27; /*0x10052ec7*/
}
break;
case 2: /*0x10052cd8*/
v2[3] = 0; /*0x10052cf3*/
v2[2] = 0; /*0x10052cf7*/
v2[1] = 0; /*0x10052cfb*/
v2[0] = 0; /*0x10052cff*/
if ( a1 != nullptr ) /*0x10052d08*/
{
byte_107EAA88 = 127; /*0x10052d0a*/
byte_107EAA89 = -1; /*0x10052d11*/
byte_107EAA86 = 0; /*0x10052d18*/
byte_107EAA87 = 0; /*0x10052d1e*/
result = sub_10025410(a1: 0x224u, a2: 0x225u); /*0x10052d24*/
if ( result >= 0 ) /*0x10052d2e*/
{
sub_10024EA0(a1: 0x224u, a2: (int)&unk_10345D78, a3: 0xCu); /*0x10052d40*/
sub_10025010(a1: 0x224u, a2: (int)&byte_107EAEB0, a3: 4u); /*0x10052d51*/
result = sub_10025410(a1: 0, a2: 0); /*0x10052d58*/
if ( result >= 0 ) /*0x10052d62*/
{
LABEL_11:
sub_10025010(a1: 0x284u, a2: (int)v2, a3: 4u); /*0x10052dcf*/
sub_10025010(a1: 0x28Bu, a2: (int)v2, a3: 4u); /*0x10052dec*/
byte_107EAA84 = 0x80; /*0x10052df9*/
byte_107EAA8A = 0x80; /*0x10052dfe*/
byte_107EAA8E = byte_107EAA88; /*0x10052e08*/
byte_107EAA8C = byte_107EAA86; /*0x10052e17*/
byte_107EAA8D = byte_107EAA87; /*0x10052e1c*/
LABEL_26:
byte_107EAA85 = 0; /*0x10052fb6*/
byte_107EAA8B = 0; /*0x10052fc2*/
byte_107EAA8F = byte_107EAA89; /*0x10052fc8*/
goto LABEL_27; /*0x10052fc8*/
}
}
}
else
{
byte_107EAA88 = 0; /*0x10052d82*/
byte_107EAA89 = 0; /*0x10052d88*/
byte_107EAA86 = 127; /*0x10052d8e*/
byte_107EAA87 = -1; /*0x10052d95*/
result = sub_10025410(a1: 0x224u, a2: 0x225u); /*0x10052d9c*/
if ( result >= 0 ) /*0x10052da6*/
{
sub_10024EA0(a1: 0x224u, a2: (int)&unk_10346934, a3: 0xCu); /*0x10052db8*/
result = sub_10025410(a1: 0, a2: 0); /*0x10052dbf*/
if ( result >= 0 ) /*0x10052dc9*/
goto LABEL_11; /*0x10052dc9*/
}
}
break;
default:
LABEL_27:
sub_10025010(a1: 0x2F9u, a2: (int)&byte_107EAA84, a3: 0xCu); /*0x10052fce*/
sub_10052C40(a1: 4u); /*0x10052fe1*/
return 0; /*0x10052fed*/
}
return result; /*0x10052e9f*/
}
