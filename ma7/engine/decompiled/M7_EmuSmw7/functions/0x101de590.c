// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101DE590
// address: 0x101de590
// end: 0x101de739
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101DE590@<eax>(int a1@<eax>, int a2)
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

*(_BYTE *)a1 = 127; /*0x101de596*/
*(_BYTE *)(a1 + 4) = *(_BYTE *)(a2 + 6); /*0x101de59c*/
*(_WORD *)(a1 + 2) = *(_WORD *)(a2 + 446); /*0x101de5a6*/
v2 = *(_BYTE *)(a2 + 12); /*0x101de5aa*/
if ( v2 == 1 ) /*0x101de5b2*/
{
*(_BYTE *)(a1 + 5) = 96; /*0x101de5b4*/
}
else if ( v2 == 2 ) /*0x101de5bd*/
{
*(_BYTE *)(a1 + 5) = 127; /*0x101de5bf*/
}
else
{
*(_BYTE *)(a1 + 5) = *(_BYTE *)(a2 + 7); /*0x101de5c8*/
}
v3 = -1; /*0x101de5d3*/
if ( *(_DWORD *)(a2 + 2848) != 0 ) /*0x101de5d5*/
*(_BYTE *)(a1 + 6) = *(_BYTE *)(a2 + 8); /*0x101de5df*/
else
*(_BYTE *)(a1 + 6) = -1; /*0x101de5d7*/
if ( *(_DWORD *)(a2 + 2860) != 0 ) /*0x101de5ea*/
v3 = *(_BYTE *)(a2 + 9); /*0x101de5ec*/
*(_BYTE *)(a1 + 7) = v3; /*0x101de5ef*/
v4 = 0; /*0x101de5f2*/
v5 = (unsigned __int8 *)(a2 + 103); /*0x101de5f4*/
result = a1 + 10; /*0x101de5f7*/
v7 = a2 + 27459; /*0x101de5fa*/
do /*0x101de72e*/
{
*(_BYTE *)(result + 1) = *(_BYTE *)(v7 - 1); /*0x101de603*/
*(_BYTE *)result = *(_BYTE *)v7; /*0x101de608*/
if ( *(v5 - 16) == 52 ) /*0x101de60e*/
*(_BYTE *)result = -113; /*0x101de610*/
*(_BYTE *)(result + 2) = *(_BYTE *)(v7 + 2); /*0x101de616*/
v8 = (unsigned __int8)byte_10664320[*(unsigned __int8 *)(a2 + 2)] + (unsigned __int8)byte_10664320[2 * *v5]; /*0x101de62f*/
if ( v8 > 0xC0 ) /*0x101de637*/
v8 = 192; /*0x101de639*/
*(_BYTE *)(result + 3) = byte_10664258[v8]; /*0x101de647*/
if ( v4 < 0x10u ) /*0x101de64a*/
{
v9 = (unsigned __int8)byte_10664320[*(unsigned __int8 *)(a2 + 2)] + (unsigned __int8)byte_10664320[2 * v5[272]]; /*0x101de666*/
if ( v9 > 0xC0 ) /*0x101de66e*/
v9 = 192; /*0x101de670*/
*(_BYTE *)(result + 420) = byte_10664258[v9]; /*0x101de67b*/
}
*(_BYTE *)(result + 14) = *(_BYTE *)(v7 + 5); /*0x101de684*/
*(_BYTE *)(result + 5) = *(_BYTE *)(v7 + 6); /*0x101de68a*/
*(_BYTE *)(result + 6) = *(_BYTE *)(v7 + 7); /*0x101de690*/
*(_WORD *)(result + 18) = *(_WORD *)(v7 + 15); /*0x101de697*/
*(_BYTE *)(result + 7) = *(_BYTE *)(v7 + 3); /*0x101de69e*/
if ( *(_BYTE *)(a2 + 16) == 1 && *(_BYTE *)(a2 + 12) < 3u ) /*0x101de6ab*/
*(_BYTE *)(result + 8) = 0; /*0x101de6ad*/
else
*(_BYTE *)(result + 8) = *(_BYTE *)(v7 + 8); /*0x101de6b6*/
*(_BYTE *)(result + 9) = *(_BYTE *)(v7 + 9); /*0x101de6bc*/
*(_WORD *)(result + 20) = *(_WORD *)(v7 + 17); /*0x101de6c3*/
*(_BYTE *)(result + 10) = *(_BYTE *)(v7 + 11); /*0x101de6ca*/
*(_BYTE *)(result + 11) = *(_BYTE *)(v7 + 10); /*0x101de6d0*/
*(_BYTE *)(result + 12) = *(_BYTE *)(v7 + 12); /*0x101de6d6*/
*(_BYTE *)(result + 13) = *(_BYTE *)(v7 + 13); /*0x101de6dc*/
*(_BYTE *)(result + 15) = *(_BYTE *)(v7 + 14); /*0x101de6e2*/
*(_BYTE *)(result - 2) = v5[31792] & 7; /*0x101de6ee*/
*(_BYTE *)(result - 1) = v5[31824] & 1; /*0x101de6fa*/
*(_BYTE *)(result + 16) = v5[31760]; /*0x101de703*/
v10 = v5[31888] & 0x1F; /*0x101de711*/
if ( v10 == 31 ) /*0x101de716*/
v11 = 0; /*0x101de718*/
else
v11 = v10 + 2; /*0x101de71c*/
++v4; /*0x101de71f*/
v7 += 20; /*0x101de721*/
*(_BYTE *)(result + 17) = v11; /*0x101de724*/
++v5; /*0x101de727*/
result += 26; /*0x101de728*/
}
while ( v4 < 0x20u ); /*0x101de72e*/
return result; /*0x101de734*/
}
