// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1026A6B0
// address: 0x1026a6b0
// end: 0x1026a7bd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1026A6B0@<eax>(_BYTE *a1@<edi>, unsigned int a2@<esi>)
{
unsigned __int8 v2; // cl
int *v3; // ebp
int result; // eax
int v5; // eax
int v6; // eax
int v7; // [esp+4h] [ebp-4h]

v2 = byte_107966D8; /*0x1026a6b1*/
v3 = nullptr; /*0x1026a6be*/
result = 0; /*0x1026a6c0*/
if ( (unsigned __int8)byte_107966D8 < (unsigned __int8)byte_10795D5D ) /*0x1026a6c4*/
{
v7 = (unsigned __int8)byte_107966D8; /*0x1026a6cc*/
while ( 1 ) /*0x1026a6d1*/
{
if ( v2 >= (unsigned __int8)byte_10795D5D ) /*0x1026a6d7*/
{
LABEL_15:
if ( v3 != nullptr ) /*0x1026a74a*/
dword_107966F4 = v3[5]; /*0x1026a74f*/
return result; /*0x1026a74f*/
}
v3 = &dword_10795D68[6 * v2]; /*0x1026a6df*/
if ( v3 != nullptr ) /*0x1026a6e8*/
break; /*0x1026a6e8*/
byte_107966D8 = ++v2; /*0x1026a6ec*/
LABEL_14:
if ( result != 0 ) /*0x1026a745*/
goto LABEL_15; /*0x1026a745*/
}
v5 = *v3; /*0x1026a6f4*/
if ( *v3 != 1 ) /*0x1026a6fa*/
{
switch ( v5 ) /*0x1026a6ff*/
{
case 2: /*0x1026a6ff*/
v6 = v3[2]; /*0x1026a701*/
if ( dword_107966EC < (unsigned int)(0x7FFFFFFF - v6) ) /*0x1026a713*/
dword_107966EC += v6; /*0x1026a719*/
break;
case 0: /*0x1026a6ff*/
result = sub_10269D90(a1, a2); /*0x1026a75e*/
v2 = byte_107966D8; /*0x1026a763*/
goto LABEL_11; /*0x1026a76c*/
case 3: /*0x1026a6ff*/
result = sub_1026A3A0(a1, a2); /*0x1026a776*/
v2 = byte_107966D8; /*0x1026a77b*/
goto LABEL_11; /*0x1026a784*/
case 4: /*0x1026a6ff*/
result = sub_1026A460(a1, a2); /*0x1026a78e*/
v2 = byte_107966D8; /*0x1026a793*/
goto LABEL_11; /*0x1026a79c*/
case 5: /*0x1026a6ff*/
result = sub_1026A540(a1, a2); /*0x1026a7aa*/
v2 = byte_107966D8; /*0x1026a7af*/
goto LABEL_11; /*0x1026a7b8*/
default:
break; /*0x1026a6ff*/
}
}
byte_107966D8 = ++v2; /*0x1026a721*/
result = 0; /*0x1026a727*/
LABEL_11:
if ( v7 == v2 ) /*0x1026a732*/
byte_107966D8 = ++v2; /*0x1026a736*/
v7 = v2; /*0x1026a73f*/
goto LABEL_14; /*0x1026a73f*/
}
return result; /*0x1026a6c6*/
}
