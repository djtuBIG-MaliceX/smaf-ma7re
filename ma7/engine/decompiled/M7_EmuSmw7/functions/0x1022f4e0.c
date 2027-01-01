// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022F4E0
// address: 0x1022f4e0
// end: 0x1022f605
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022F4E0(unsigned int a1, unsigned int a2)
{
unsigned int v2; // ebx
unsigned int v3; // ebp
CWnd *v4; // edi
char *v5; // esi
int result; // eax
int v7; // eax
unsigned int i; // ecx
char v9; // dl
unsigned int v10; // ebx
_DWORD *v11; // [esp+1Ch] [ebp+8h]

v2 = a1; /*0x1022f4e2*/
v3 = a2; /*0x1022f4e7*/
v4 = dword_10A8CC74; /*0x1022f4ef*/
v5 = (char *)dword_10A8CC74 + 120; /*0x1022f4f5*/
if ( a2 >= a1 ) /*0x1022f4f8*/
{
LABEL_20:
*((_DWORD *)v4 + 28) = v3; /*0x1022f5fa*/
return 0; /*0x1022f5fd*/
}
else
{
v11 = (_DWORD *)((char *)dword_10A8CC74 + 4); /*0x1022f501*/
while ( 1 ) /*0x1022f514*/
{
result = off_10699838[10 * *v11](); /*0x1022f514*/
if ( result < 0 ) /*0x1022f520*/
break; /*0x1022f520*/
if ( result == 0 ) /*0x1022f526*/
{
*((_DWORD *)v4 + 28) = v3; /*0x1022f5e1*/
*((_DWORD *)v4 + 2) = 1; /*0x1022f5e4*/
*((_BYTE *)v4 + 40) = 0; /*0x1022f5eb*/
return 0; /*0x1022f5f6*/
}
switch ( *(_DWORD *)v5 ) /*0x1022f53d*/
{
case 0x10: /*0x1022f53d*/
v7 = sub_1025B770(a1: 0, a2: *((_DWORD *)v5 + 1), a3: *((_DWORD *)v5 + 2), a4: *((_DWORD *)v4 + 24)); /*0x1022f566*/
break; /*0x1022f56b*/
case 0x12: /*0x1022f53d*/
v7 = sub_1025BC90(a1: 0, a2: *((_DWORD *)v5 + 1), a3: *((_DWORD *)v5 + 2), a4: *((_DWORD *)v4 + 24)); /*0x1022f57b*/
break; /*0x1022f580*/
case 0x20: /*0x1022f53d*/
case 0x21: /*0x1022f53d*/
case 0x22: /*0x1022f53d*/
v7 = sub_1004D720(a1: *((_DWORD *)v5 + 1), a2: 0, a3: *((_DWORD *)v4 + 24)); /*0x1022f54e*/
break; /*0x1022f556*/
default:
v7 = sub_1022D2A0( /*0x1022f594*/
a1: 0,
a2: *(_DWORD *)v5,
a3: *((_DWORD *)v5 + 1),
a4: *((_DWORD *)v5 + 2),
a5: *((_DWORD *)v5 + 3),
a6: *((_DWORD *)v5 + 4));
break; /*0x1022f594*/
}
if ( v7 > 0 ) /*0x1022f59e*/
{
if ( v7 + v3 > v2 ) /*0x1022f5a9*/
{
*((_DWORD *)v4 + 25) = v7; /*0x1022f5f7*/
goto LABEL_20; /*0x1022f5f7*/
}
for ( i = 0; i < v7; ++i ) /*0x1022f5ab*/
{
v9 = *(_BYTE *)(i + *((_DWORD *)v4 + 24)); /*0x1022f5b7*/
v10 = i + *((_DWORD *)v4 + 27); /*0x1022f5ba*/
*(_BYTE *)(v10 + v3) = v9; /*0x1022f5bf*/
}
v2 = a1; /*0x1022f5c4*/
v3 += v7; /*0x1022f5cc*/
}
if ( v3 >= v2 ) /*0x1022f5d0*/
{
*((_DWORD *)v4 + 28) = v3; /*0x1022f5d6*/
return 0; /*0x1022f5e0*/
}
}
}
return result; /*0x1022f5d9*/
}
