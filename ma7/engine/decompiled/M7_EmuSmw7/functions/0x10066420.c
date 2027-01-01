// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10066420
// address: 0x10066420
// end: 0x1006652a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10066420@<eax>(int a1@<edi>, unsigned int a2@<esi>)
{
unsigned __int8 v2; // cl
int *v3; // ebp
int result; // eax
int v5; // eax
int v6; // eax
int v7; // [esp+4h] [ebp-4h]

v2 = byte_1076E5A8; /*0x10066421*/
v3 = nullptr; /*0x1006642e*/
result = 0; /*0x10066430*/
if ( (unsigned __int8)byte_1076E5A8 < (unsigned __int8)byte_1076D90D ) /*0x10066434*/
{
v7 = (unsigned __int8)byte_1076E5A8; /*0x1006643c*/
while ( 1 ) /*0x10066441*/
{
if ( v2 >= (unsigned __int8)byte_1076D90D ) /*0x10066447*/
{
LABEL_15:
if ( v3 != nullptr ) /*0x100664b7*/
dword_1076E5C4 = v3[7]; /*0x100664bc*/
return result; /*0x100664bc*/
}
v3 = (int *)((char *)&unk_1076D918 + 32 * v2); /*0x1006644f*/
if ( v3 != nullptr ) /*0x10066455*/
break; /*0x10066455*/
byte_1076E5A8 = ++v2; /*0x10066459*/
LABEL_14:
if ( result != 0 ) /*0x100664b2*/
goto LABEL_15; /*0x100664b2*/
}
v5 = *v3; /*0x10066461*/
if ( *v3 != 1 ) /*0x10066467*/
{
switch ( v5 ) /*0x1006646c*/
{
case 2: /*0x1006646c*/
v6 = v3[2]; /*0x1006646e*/
if ( dword_1076E5BC < (unsigned int)(0x7FFFFFFF - v6) ) /*0x10066480*/
dword_1076E5BC += v6; /*0x10066486*/
break;
case 0: /*0x1006646c*/
result = sub_10065870(a1, a2); /*0x100664cb*/
v2 = byte_1076E5A8; /*0x100664d0*/
goto LABEL_11; /*0x100664d9*/
case 3: /*0x1006646c*/
result = sub_10066130(a1, a2); /*0x100664e3*/
v2 = byte_1076E5A8; /*0x100664e8*/
goto LABEL_11; /*0x100664f1*/
case 4: /*0x1006646c*/
result = sub_100661F0(a1, a2); /*0x100664fb*/
v2 = byte_1076E5A8; /*0x10066500*/
goto LABEL_11; /*0x10066509*/
case 5: /*0x1006646c*/
result = sub_100662D0(a1, a2); /*0x10066517*/
v2 = byte_1076E5A8; /*0x1006651c*/
goto LABEL_11; /*0x10066525*/
default:
break; /*0x1006646c*/
}
}
byte_1076E5A8 = ++v2; /*0x1006648e*/
result = 0; /*0x10066494*/
LABEL_11:
if ( v7 == v2 ) /*0x1006649f*/
byte_1076E5A8 = ++v2; /*0x100664a3*/
v7 = v2; /*0x100664ac*/
goto LABEL_14; /*0x100664ac*/
}
return result; /*0x10066436*/
}
