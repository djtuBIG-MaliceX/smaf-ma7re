// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023DB90
// address: 0x1023db90
// end: 0x1023dc28
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1023DB90@<eax>(_DWORD *a1@<eax>, unsigned int *a2@<ecx>)
{
unsigned int v2; // ebx
unsigned int v3; // ebp
int result; // eax
unsigned int v6; // ecx
unsigned int v7; // [esp+Ch] [ebp-2Ch]
unsigned int i; // [esp+10h] [ebp-28h]
unsigned int v9[2]; // [esp+14h] [ebp-24h] BYREF
int v10; // [esp+1Ch] [ebp-1Ch]

v2 = a2[7]; /*0x1023db94*/
v3 = a2[8]; /*0x1023db98*/
result = 0; /*0x1023db9e*/
if ( v2 != 0 )
{
v6 = *a2; /*0x1023dbab*/
v7 = 16; /*0x1023dbb0*/
if ( v6 <= 0x10 ) /*0x1023dbb8*/
v7 = v6; /*0x1023dbba*/
for ( i = 0; i < v7; ++i )
{
result = sub_1023D5E0(a1: v3, a2: (int)a1, a3: v2, a4: v9); /*0x1023dbd9*/
if ( result < 0 ) /*0x1023dbe3*/
break; /*0x1023dbe3*/
v2 += v10; /*0x1023dbe9*/
v3 -= v10; /*0x1023dbeb*/
result = v9[0] != 0 ? sub_1023DB00(a1, a2: v9) : sub_1023DA80(a1, a2: v9);
if ( result < 0 ) /*0x1023dc0d*/
break; /*0x1023dc0d*/
}
}
return result; /*0x1023dba4*/
}
