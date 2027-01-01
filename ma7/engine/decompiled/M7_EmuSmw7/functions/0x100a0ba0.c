// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A0BA0
// address: 0x100a0ba0
// end: 0x100a0c82
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A0BA0@<eax>(_BYTE *a1@<eax>, unsigned int a2, unsigned int *a3)
{
int result; // eax
int v5; // ebp
int v6; // eax
_BYTE *i; // ecx
_BYTE *v8; // eax
unsigned int v9; // edx
unsigned int j; // ecx

*a3 = 0; /*0x100a0ba7*/
if ( dword_107743AC == 0 ) /*0x100a0bb5*/
return -1; /*0x100a0bbb*/
v5 = *(_DWORD *)dword_107743AC; /*0x100a0bbd*/
v6 = 0; /*0x100a0bc4*/
if ( *(_WORD *)(dword_107743AC + 18) == 0 ) /*0x100a0bcc*/
return -1; /*0x100a0bcc*/
for ( i = (_BYTE *)(v5 + 24); *a1 != *i; i += 5 ) /*0x100a0bd4*/
{
if ( ++v6 >= (unsigned int)*(unsigned __int16 *)(dword_107743AC + 18) ) /*0x100a0be0*/
return -1; /*0x100a0be9*/
}
v8 = (_BYTE *)(*(_DWORD *)dword_107743AC + 24 + 4 * v6 + v6); /*0x100a0bed*/
v9 = (v8[4] & 0x7F) + (((v8[3] & 0x7F) + (((v8[2] & 0x7F) + ((v8[1] & 0x7F) << 7)) << 7)) << 7); /*0x100a0c1b*/
if ( v9 == 0 ) /*0x100a0c1f*/
return -1; /*0x100a0c1f*/
result = sub_100A0AB0(a1, a2, a3: v9, a4: 1u); /*0x100a0c2a*/
if ( result >= 0 ) /*0x100a0c34*/
{
for ( j = 0; j < 0xA; ++j ) /*0x100a0c42*/
{
if ( *(_BYTE *)(result + v5 + j) == 0 ) /*0x100a0c4b*/
break; /*0x100a0c4b*/
}
if ( a2 < j ) /*0x100a0c59*/
{
*a3 = 0; /*0x100a0c5e*/
return -1; /*0x100a0c68*/
}
*a3 = j; /*0x100a0c69*/
}
else
{
*a3 = 0; /*0x100a0c3a*/
}
if ( result > 0 && (unsigned int)result >= *(_DWORD *)(dword_107743AC + 12) ) /*0x100a0c78*/
return -1; /*0x100a0c7a*/
return result; /*0x100a0bba*/
}
