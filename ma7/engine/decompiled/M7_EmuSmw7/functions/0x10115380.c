// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10115380
// address: 0x10115380
// end: 0x10115411
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10115380(int a1, int a2)
{
int result; // eax
int v3; // esi
int v4; // eax

if ( a1 == 0 ) /*0x10115386*/
return -2; /*0x1011538d*/
v3 = *(_DWORD *)(a1 + 4); /*0x1011538f*/
if ( v3 == 0 ) /*0x10115394*/
return -2; /*0x1011539c*/
if ( a2 == 0 ) /*0x101153a4*/
return -2; /*0x101153a4*/
v4 = *(_DWORD *)(a2 + 8); /*0x101153ae*/
if ( v4 == 0 ) /*0x101153b3*/
return -2; /*0x101153ad*/
if ( (*(_BYTE *)a2 & 1) != 0 ) /*0x101153bc*/
{
sub_101756E0(); /*0x101153e2*/
result = sub_1010E480( /*0x101153f2*/
a1: (_DWORD *)(v3 + 12),
a2: *(_DWORD *)(a2 + 12),
a3: *(_DWORD *)(a2 + 8),
a4: *(_DWORD *)(a2 + 12),
a5: 0);
if ( result < 0 ) /*0x101153fc*/
return result; /*0x101153fc*/
result = sub_10113570(a1: v3); /*0x101153fe*/
if ( result < 0 ) /*0x10115405*/
return result; /*0x10115405*/
LABEL_16:
*(_BYTE *)(v3 + 8) = 2; /*0x10115407*/
return 0; /*0x1011540b*/
}
if ( *(_DWORD *)v3 != v4 || *(_DWORD *)(v3 + 4) != *(_DWORD *)(a2 + 12) ) /*0x101153c8*/
return -2; /*0x101153df*/
result = sub_10113570(a1: v3); /*0x101153ca*/
if ( result >= 0 ) /*0x101153d1*/
goto LABEL_16; /*0x101153d1*/
return result; /*0x1011538d*/
}
