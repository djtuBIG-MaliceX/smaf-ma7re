// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10121C10
// address: 0x10121c10
// end: 0x10121faa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10121C10@<eax>(void *a1@<esi>)
{
int result; // eax
_BYTE v2[4]; // [esp+4h] [ebp-4h] BYREF

if ( dword_109D07C4 != 0 ) /*0x10121c1b*/
{
byte_109D083C = 0x80; /*0x10121f50*/
byte_109D083D = 0; /*0x10121f55*/
byte_109D083E = 0; /*0x10121f5b*/
byte_109D083F = 0; /*0x10121f61*/
byte_109D0840 = 127; /*0x10121f67*/
byte_109D0841 = -1; /*0x10121f6d*/
byte_109D0842 = 0x80; /*0x10121f73*/
byte_109D0843 = 0; /*0x10121f78*/
byte_109D0844 = 0; /*0x10121f7e*/
byte_109D0845 = 0; /*0x10121f84*/
byte_109D0846 = 127; /*0x10121f8a*/
byte_109D0847 = -1; /*0x10121f90*/
sub_100FEB90(a1: 761, a2: (int)&byte_109D083C, a3: 0xCu); /*0x10121f96*/
sub_10120C80(this: a1); /*0x10121fa0*/
return 0; /*0x10121fa5*/
}
switch ( dword_109D0778 ) /*0x10121c28*/
{
case 0: /*0x10121c28*/
if ( a1 != nullptr ) /*0x10121e2c*/
{
byte_109D083E = 0; /*0x10121e2e*/
byte_109D083F = 0; /*0x10121e34*/
byte_109D0840 = 127; /*0x10121e3a*/
byte_109D0841 = -1; /*0x10121e41*/
result = sub_100FEF90(a1: 0x224u, a2: 0x225u); /*0x10121e48*/
if ( result < 0 ) /*0x10121e52*/
return result; /*0x10121e52*/
sub_100FEA20(a1: 548, a2: (int)&unk_104DF2E0, a3: 0xCu); /*0x10121e64*/
sub_100FEB90(a1: 548, a2: (int)&byte_109D0C68, a3: 4u); /*0x10121e75*/
result = sub_100FEF90(a1: 0, a2: 0); /*0x10121e7c*/
if ( result < 0 ) /*0x10121e86*/
return result; /*0x10121e86*/
}
else
{
byte_109D083E = 127; /*0x10121e8b*/
byte_109D083F = -1; /*0x10121e92*/
byte_109D0840 = 0; /*0x10121e99*/
byte_109D0841 = 0; /*0x10121e9f*/
result = sub_100FEF90(a1: 0x224u, a2: 0x225u); /*0x10121ea5*/
if ( result < 0 ) /*0x10121eaf*/
return result; /*0x10121eaf*/
sub_100FEA20(a1: 548, a2: (int)&unk_104E00C4, a3: 0xCu); /*0x10121ec1*/
result = sub_100FEF90(a1: 0, a2: 0); /*0x10121ec8*/
if ( result < 0 ) /*0x10121ed2*/
return result; /*0x10121ed2*/
}
byte_109D083C = 0x80; /*0x10121ee6*/
byte_109D0842 = 0x80; /*0x10121eeb*/
byte_109D0844 = byte_109D083E; /*0x10121ef5*/
byte_109D0845 = byte_109D083F; /*0x10121efb*/
byte_109D0846 = byte_109D0840; /*0x10121f00*/
goto LABEL_26; /*0x10121f00*/
case 1: /*0x10121c28*/
byte_109D083C = 0x80; /*0x10121d7b*/
byte_109D083D = 0; /*0x10121d80*/
byte_109D0840 = 0; /*0x10121d86*/
byte_109D0841 = 0; /*0x10121d8c*/
byte_109D0842 = 0x80; /*0x10121d92*/
byte_109D0843 = 0; /*0x10121d97*/
byte_109D0846 = 0; /*0x10121d9d*/
byte_109D0847 = 0; /*0x10121da3*/
sub_10120A90(this: a1); /*0x10121da9*/
result = sub_100FEF90(a1: 0x224u, a2: 0x225u); /*0x10121db8*/
if ( a1 != nullptr ) /*0x10121dc2*/
{
if ( result >= 0 ) /*0x10121dc6*/
{
sub_100FEA20(a1: 548, a2: (int)&unk_104DF508, a3: 0xCu); /*0x10121dd8*/
result = sub_100FEF90(a1: 0, a2: 0); /*0x10121ddf*/
if ( result >= 0 ) /*0x10121de9*/
goto LABEL_27; /*0x10121de9*/
}
}
else if ( result >= 0 ) /*0x10121df4*/
{
sub_100FEA20(a1: 548, a2: (int)&unk_104E00C4, a3: 0xCu); /*0x10121e06*/
result = sub_100FEF90(a1: 0, a2: 0); /*0x10121e0d*/
if ( result >= 0 ) /*0x10121e17*/
goto LABEL_27; /*0x10121e17*/
}
break;
case 2: /*0x10121c28*/
v2[3] = 0; /*0x10121c43*/
v2[2] = 0; /*0x10121c47*/
v2[1] = 0; /*0x10121c4b*/
v2[0] = 0; /*0x10121c4f*/
if ( a1 != nullptr ) /*0x10121c58*/
{
byte_109D0840 = 127; /*0x10121c5a*/
byte_109D0841 = -1; /*0x10121c61*/
byte_109D083E = 0; /*0x10121c68*/
byte_109D083F = 0; /*0x10121c6e*/
result = sub_100FEF90(a1: 0x224u, a2: 0x225u); /*0x10121c74*/
if ( result >= 0 ) /*0x10121c7e*/
{
sub_100FEA20(a1: 548, a2: (int)&unk_104DF508, a3: 0xCu); /*0x10121c90*/
sub_100FEB90(a1: 548, a2: (int)&byte_109D0C68, a3: 4u); /*0x10121ca1*/
result = sub_100FEF90(a1: 0, a2: 0); /*0x10121ca8*/
if ( result >= 0 ) /*0x10121cb2*/
{
LABEL_11:
sub_100FEB90(a1: 644, a2: (int)v2, a3: 4u); /*0x10121d1f*/
sub_100FEB90(a1: 651, a2: (int)v2, a3: 4u); /*0x10121d3c*/
byte_109D083C = 0x80; /*0x10121d49*/
byte_109D0842 = 0x80; /*0x10121d4e*/
byte_109D0846 = byte_109D0840; /*0x10121d58*/
byte_109D0844 = byte_109D083E; /*0x10121d67*/
byte_109D0845 = byte_109D083F; /*0x10121d6c*/
LABEL_26:
byte_109D083D = 0; /*0x10121f06*/
byte_109D0843 = 0; /*0x10121f12*/
byte_109D0847 = byte_109D0841; /*0x10121f18*/
goto LABEL_27; /*0x10121f18*/
}
}
}
else
{
byte_109D0840 = 0; /*0x10121cd2*/
byte_109D0841 = 0; /*0x10121cd8*/
byte_109D083E = 127; /*0x10121cde*/
byte_109D083F = -1; /*0x10121ce5*/
result = sub_100FEF90(a1: 0x224u, a2: 0x225u); /*0x10121cec*/
if ( result >= 0 ) /*0x10121cf6*/
{
sub_100FEA20(a1: 548, a2: (int)&unk_104E00C4, a3: 0xCu); /*0x10121d08*/
result = sub_100FEF90(a1: 0, a2: 0); /*0x10121d0f*/
if ( result >= 0 ) /*0x10121d19*/
goto LABEL_11; /*0x10121d19*/
}
}
break;
default:
LABEL_27:
sub_100FEB90(a1: 761, a2: (int)&byte_109D083C, a3: 0xCu); /*0x10121f1e*/
sub_10121B90(a1: 4u); /*0x10121f31*/
return 0; /*0x10121f3d*/
}
return result; /*0x10121def*/
}
