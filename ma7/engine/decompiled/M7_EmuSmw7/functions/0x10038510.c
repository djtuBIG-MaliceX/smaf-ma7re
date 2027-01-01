// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10038510
// address: 0x10038510
// end: 0x100386b9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10038510@<eax>(int a1@<eax>, int a2)
{
char v2; // cl
char v3; // cl
unsigned __int8 v4; // bl
unsigned __int8 *v5; // esi
int result; // eax
int v7; // ecx
unsigned int v8; // edi
unsigned int v9; // edi
int v10; // edi
char v11; // dl

*(_BYTE *)a1 = 127; /*0x10038516*/
*(_BYTE *)(a1 + 4) = *(_BYTE *)(a2 + 6); /*0x1003851c*/
*(_WORD *)(a1 + 2) = *(_WORD *)(a2 + 446); /*0x10038526*/
v2 = *(_BYTE *)(a2 + 12); /*0x1003852a*/
if ( v2 == 1 ) /*0x10038532*/
{
*(_BYTE *)(a1 + 5) = 96; /*0x10038534*/
}
else if ( v2 == 2 ) /*0x1003853d*/
{
*(_BYTE *)(a1 + 5) = 127; /*0x1003853f*/
}
else
{
*(_BYTE *)(a1 + 5) = *(_BYTE *)(a2 + 7); /*0x10038548*/
}
v3 = -1; /*0x10038553*/
if ( *(_DWORD *)(a2 + 2848) != 0 ) /*0x10038555*/
*(_BYTE *)(a1 + 6) = *(_BYTE *)(a2 + 8); /*0x1003855f*/
else
*(_BYTE *)(a1 + 6) = -1; /*0x10038557*/
if ( *(_DWORD *)(a2 + 2860) != 0 ) /*0x1003856a*/
v3 = *(_BYTE *)(a2 + 9); /*0x1003856c*/
*(_BYTE *)(a1 + 7) = v3; /*0x1003856f*/
v4 = 0; /*0x10038572*/
v5 = (unsigned __int8 *)(a2 + 103); /*0x10038574*/
result = a1 + 10; /*0x10038577*/
v7 = a2 + 27459; /*0x1003857a*/
do /*0x100386ae*/
{
*(_BYTE *)(result + 1) = *(_BYTE *)(v7 - 1); /*0x10038583*/
*(_BYTE *)result = *(_BYTE *)v7; /*0x10038588*/
if ( *(v5 - 16) == 52 ) /*0x1003858e*/
*(_BYTE *)result = -113; /*0x10038590*/
*(_BYTE *)(result + 2) = *(_BYTE *)(v7 + 2); /*0x10038596*/
v8 = (unsigned __int8)byte_1032FF88[*(unsigned __int8 *)(a2 + 2)] + (unsigned __int8)byte_1032FF88[2 * *v5]; /*0x100385af*/
if ( v8 > 0xC0 ) /*0x100385b7*/
v8 = 192; /*0x100385b9*/
*(_BYTE *)(result + 3) = byte_1032FEC0[v8]; /*0x100385c7*/
if ( v4 < 0x10u ) /*0x100385ca*/
{
v9 = (unsigned __int8)byte_1032FF88[*(unsigned __int8 *)(a2 + 2)] + (unsigned __int8)byte_1032FF88[2 * v5[272]]; /*0x100385e6*/
if ( v9 > 0xC0 ) /*0x100385ee*/
v9 = 192; /*0x100385f0*/
*(_BYTE *)(result + 420) = byte_1032FEC0[v9]; /*0x100385fb*/
}
*(_BYTE *)(result + 14) = *(_BYTE *)(v7 + 5); /*0x10038604*/
*(_BYTE *)(result + 5) = *(_BYTE *)(v7 + 6); /*0x1003860a*/
*(_BYTE *)(result + 6) = *(_BYTE *)(v7 + 7); /*0x10038610*/
*(_WORD *)(result + 18) = *(_WORD *)(v7 + 15); /*0x10038617*/
*(_BYTE *)(result + 7) = *(_BYTE *)(v7 + 3); /*0x1003861e*/
if ( *(_BYTE *)(a2 + 16) == 1 && *(_BYTE *)(a2 + 12) < 3u ) /*0x1003862b*/
*(_BYTE *)(result + 8) = 0; /*0x1003862d*/
else
*(_BYTE *)(result + 8) = *(_BYTE *)(v7 + 8); /*0x10038636*/
*(_BYTE *)(result + 9) = *(_BYTE *)(v7 + 9); /*0x1003863c*/
*(_WORD *)(result + 20) = *(_WORD *)(v7 + 17); /*0x10038643*/
*(_BYTE *)(result + 10) = *(_BYTE *)(v7 + 11); /*0x1003864a*/
*(_BYTE *)(result + 11) = *(_BYTE *)(v7 + 10); /*0x10038650*/
*(_BYTE *)(result + 12) = *(_BYTE *)(v7 + 12); /*0x10038656*/
*(_BYTE *)(result + 13) = *(_BYTE *)(v7 + 13); /*0x1003865c*/
*(_BYTE *)(result + 15) = *(_BYTE *)(v7 + 14); /*0x10038662*/
*(_BYTE *)(result - 2) = v5[31792] & 7; /*0x1003866e*/
*(_BYTE *)(result - 1) = v5[31824] & 1; /*0x1003867a*/
*(_BYTE *)(result + 16) = v5[31760]; /*0x10038683*/
v10 = v5[31888] & 0x1F; /*0x10038691*/
if ( v10 == 31 ) /*0x10038696*/
v11 = 0; /*0x10038698*/
else
v11 = v10 + 2; /*0x1003869c*/
++v4; /*0x1003869f*/
v7 += 20; /*0x100386a1*/
*(_BYTE *)(result + 17) = v11; /*0x100386a4*/
++v5; /*0x100386a7*/
result += 26; /*0x100386a8*/
}
while ( v4 < 0x20u ); /*0x100386ae*/
return result; /*0x100386b4*/
}
