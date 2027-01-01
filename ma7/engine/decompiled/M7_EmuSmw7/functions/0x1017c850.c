// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017C850
// address: 0x1017c850
// end: 0x1017c99e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1017C850(int *a1)
{
int result; // eax
int v2; // edx
_DWORD *v3; // eax
int i; // ecx
_BYTE *v5; // eax
int j; // ecx
unsigned int k; // eax
int v8; // eax
int v9; // esi
char v10; // al

if ( a1 == nullptr ) /*0x1017c857*/
return -2; /*0x1017c857*/
v2 = a1[1]; /*0x1017c860*/
if ( v2 == 0 ) /*0x1017c865*/
return -2; /*0x1017c859*/
if ( *(_BYTE *)(v2 + 8) != 2 ) /*0x1017c86b*/
return -1; /*0x1017c86d*/
v3 = (_DWORD *)(v2 + 7348); /*0x1017c883*/
for ( i = 62; i != 0; --i ) /*0x1017c889*/
{
*((_BYTE *)v3 - 8) = -1; /*0x1017c8a0*/
*(v3 - 1) = 0; /*0x1017c8a3*/
*v3 = 0; /*0x1017c8aa*/
v3 += 4; /*0x1017c8b0*/
}
v5 = (_BYTE *)(v2 + 8332); /*0x1017c8b6*/
for ( j = 32; j != 0; --j ) /*0x1017c8b8*/
{
*v5 = -1; /*0x1017c8c0*/
v5 += 3; /*0x1017c8c2*/
}
for ( k = 0; k < 0x10; ++k ) /*0x1017c8c8*/
{
*(_BYTE *)(v2 + 2 * k + 8428) = -1; /*0x1017c8d0*/
*(_BYTE *)(v2 + 2 * k + 8429) = -1; /*0x1017c8d7*/
}
memset((void *)(v2 + 8460), 0, 0x80u); /*0x1017c8ed*/
switch ( *(_DWORD *)(v2 + 3116) )
{
case 1:
case 2:
if ( *(_DWORD *)(a1[1] + 3116) == 2 ) /*0x1017c919*/
{
sub_102501E0(); /*0x1017c91b*/
sub_1017AAB0((int)a1); /*0x1017c921*/
}
v8 = sub_1017AFD0((int)a1); /*0x1017c92a*/
result = v8 >= 0 ? 0 : v8;
break; /*0x1017c940*/
case 3:
case 5:
case 7:
result = sub_1017BF90(a1); /*0x1017c943*/
if ( result >= 0 ) /*0x1017c94a*/
{
v9 = a1[1]; /*0x1017c94c*/
v10 = *(_BYTE *)(v9 + 7282); /*0x1017c94f*/
if ( v10 != 16 ) /*0x1017c957*/
{
sub_1015A7E0((int)a1, a2: v10); /*0x1017c95e*/
sub_1015A870((int)a1, a2: *(unsigned __int8 **)(v9 + 3088), a3: *(_DWORD *)(v9 + 3092)); /*0x1017c972*/
sub_1015AA40((int)a1, a2: 0xFFu, a3: *(unsigned __int8 **)(v9 + 3080), a4: *(_DWORD *)(v9 + 3084)); /*0x1017c987*/
}
result = 0; /*0x1017c992*/
}
break; /*0x1017c995*/
default:
result = -1; /*0x1017c996*/
break; /*0x1017c996*/
}
return result; /*0x1017c85e*/
}
