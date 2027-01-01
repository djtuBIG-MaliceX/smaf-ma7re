// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10100290
// address: 0x10100290
// end: 0x10100328
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10100290@<eax>(_DWORD *a1@<eax>, unsigned int *a2@<ecx>)
{
unsigned int v2; // ebx
unsigned int v3; // ebp
int result; // eax
unsigned int v6; // ecx
unsigned int v7; // [esp+Ch] [ebp-2Ch]
unsigned int i; // [esp+10h] [ebp-28h]
unsigned int v9[2]; // [esp+14h] [ebp-24h] BYREF
int v10; // [esp+1Ch] [ebp-1Ch]

v2 = a2[7]; /*0x10100294*/
v3 = a2[8]; /*0x10100298*/
result = 0; /*0x1010029e*/
if ( v2 != 0 )
{
v6 = *a2; /*0x101002ab*/
v7 = 16; /*0x101002b0*/
if ( v6 <= 0x10 ) /*0x101002b8*/
v7 = v6; /*0x101002ba*/
for ( i = 0; i < v7; ++i )
{
result = sub_100FFCE0(a1: v3, a2: (int)a1, a3: v2, a4: v9); /*0x101002d9*/
if ( result < 0 ) /*0x101002e3*/
break; /*0x101002e3*/
v2 += v10; /*0x101002e9*/
v3 -= v10; /*0x101002eb*/
result = v9[0] != 0 ? sub_10100200(a1, a2: v9) : sub_10100180(a1, a2: v9);
if ( result < 0 ) /*0x1010030d*/
break; /*0x1010030d*/
}
}
return result; /*0x101002a4*/
}
