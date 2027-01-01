// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10026640
// address: 0x10026640
// end: 0x100266cb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10026640@<eax>(_DWORD *a1@<eax>, unsigned int *a2@<ecx>)
{
unsigned int v2; // ebx
unsigned int v3; // ebp
int result; // eax
unsigned int v6; // ecx
unsigned int v7; // [esp+Ch] [ebp-2Ch]
unsigned int i; // [esp+10h] [ebp-28h]
unsigned int v9[2]; // [esp+14h] [ebp-24h] BYREF
int v10; // [esp+1Ch] [ebp-1Ch]

v2 = a2[7]; /*0x10026644*/
v3 = a2[8]; /*0x10026648*/
result = 0; /*0x1002664e*/
if ( v2 != 0 ) /*0x10026652*/
{
v6 = *a2; /*0x1002665b*/
v7 = 16; /*0x10026660*/
if ( v6 <= 0x10 ) /*0x10026668*/
v7 = v6; /*0x1002666a*/
for ( i = 0; i < v7; ++i ) /*0x10026677*/
{
result = sub_10026120(a1: v3, a2: (int)a1, a3: v2, a4: v9); /*0x10026689*/
if ( result < 0 ) /*0x10026693*/
break; /*0x10026693*/
v2 += v10; /*0x10026699*/
v3 -= v10; /*0x1002669b*/
if ( v9[0] == 0 ) /*0x100266a3*/
{
result = sub_100265C0(a1, a2: v9); /*0x100266a9*/
if ( result < 0 ) /*0x100266b0*/
break; /*0x100266b0*/
}
}
}
return result; /*0x10026654*/
}
