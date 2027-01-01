// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10029140
// address: 0x10029140
// end: 0x10029226
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10029140(_BYTE *a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
int result; // eax
unsigned int v5; // edi
int v6; // ecx
unsigned int i; // esi
int v8; // ebx
unsigned int v9; // ecx
_BYTE *v10; // eax
unsigned int j; // eax
_BYTE *v12; // eax
int v13; // ecx

if ( dword_1076A7B8 == 0 ) /*0x1002914b*/
return -1; /*0x1002914d*/
if ( a2 < a4 ) /*0x1002915f*/
return -1; /*0x10029161*/
v5 = a3; /*0x10029175*/
if ( a3 < *(_DWORD *)(dword_1076A7B8 + 24) ) /*0x1002917b*/
{
v6 = *(_DWORD *)dword_1076A7B8; /*0x10029181*/
for ( i = a3 + *(_DWORD *)dword_1076A7B8 - (_DWORD)a1; ; i += 14 ) /*0x1002918f*/
{
v8 = v6 + v5; /*0x10029191*/
v9 = 0; /*0x10029194*/
if ( a4 == 0 ) /*0x10029198*/
break; /*0x10029198*/
v10 = a1; /*0x1002919a*/
while ( *v10 == v10[i] ) /*0x100291a5*/
{
++v9; /*0x100291a7*/
++v10; /*0x100291a8*/
if ( v9 >= a4 ) /*0x100291ab*/
goto LABEL_11; /*0x100291ab*/
}
if ( a4 != 1 ) /*0x100291ee*/
{
v12 = a1; /*0x100291f0*/
v13 = 0; /*0x100291f4*/
while ( *v12 == v12[i] ) /*0x100291fb*/
{
++v13; /*0x100291fd*/
++v12; /*0x100291fe*/
if ( v13 != 0 ) /*0x10029202*/
goto LABEL_22; /*0x10029202*/
}
return -1; /*0x100291fb*/
}
LABEL_22:
v5 += 14; /*0x10029204*/
if ( v5 >= *(_DWORD *)(dword_1076A7B8 + 24) ) /*0x10029210*/
return -1; /*0x10029210*/
v6 = *(_DWORD *)dword_1076A7B8; /*0x10029212*/
}
LABEL_11:
result = v5; /*0x100291ad*/
if ( a2 < a4 + 1 ) /*0x100291b8*/
return result; /*0x100291b8*/
result = sub_10029140(a1, a2, a3: v5, a4: a4 + 1); /*0x100291c2*/
if ( result != -1 ) /*0x100291cd*/
return result; /*0x100291cd*/
for ( j = 0; j < 0xA; ++j ) /*0x100291cf*/
{
if ( *(_BYTE *)(j + v8) == 0 ) /*0x100291d5*/
break; /*0x100291d5*/
}
if ( j == a4 ) /*0x100291df*/
return v5; /*0x100291ea*/
}
return -1; /*0x10029150*/
}
