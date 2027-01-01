// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10100FD0
// address: 0x10100fd0
// end: 0x10101086
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10100FD0(_DWORD *a1, int a2, int a3, _DWORD *a4)
{
int v4; // ecx
int result; // eax

if ( a1 == nullptr ) /*0x10100fd7*/
return -2; /*0x1010107f*/
if ( *a1 != 1 ) /*0x10100fe0*/
return -1; /*0x10100fe2*/
switch ( a2 ) /*0x10100ff4*/
{
case 0: /*0x10100ff4*/
switch ( a3 ) /*0x1023dcb5*/
{
case 0: /*0x1023dcb5*/
result = a1[1] + 1; /*0x1023dcbf*/
break; /*0x1023dcc0*/
case 1: /*0x1023dcb5*/
if ( a1[1] != 1 ) /*0x1023dcc5*/
goto LABEL_22; /*0x1023dcc5*/
result = a1[2]; /*0x1023dcc7*/
break; /*0x1023dcca*/
case 2: /*0x1023dcb5*/
if ( a1[1] == 1 ) /*0x1023dccf*/
result = a1[3]; /*0x1023dcd5*/
else
LABEL_22:
result = -1; /*0x1023dcd1*/
break; /*0x1023dcd4*/
case 3: /*0x1023dcb5*/
result = a1[7] - a1[5]; /*0x1023dcdc*/
break; /*0x1023dcdf*/
default:
result = -2; /*0x1023dce0*/
break; /*0x1023dce0*/
}
return result; /*0x1023dce0*/
case 1: /*0x10100ff4*/
return sub_101003E0((int)a1, a2: (int)a4, a3); /*0x1010101b*/
case 2: /*0x10100ff4*/
return sub_101004B0((int)a1, a2: (int)a4, a3); /*0x10101030*/
case 3: /*0x10100ff4*/
result = a1[9]; /*0x10101031*/
if ( result != 0 ) /*0x10101036*/
goto LABEL_8; /*0x10101036*/
return result; /*0x10101036*/
case 4: /*0x10100ff4*/
return a1[10]; /*0x10101043*/
case 5: /*0x10100ff4*/
return sub_10100580((int)a1, a2: (int)a4, a3); /*0x10101058*/
case 6: /*0x10100ff4*/
result = a1[11]; /*0x10101059*/
if ( result == 0 ) /*0x1010105e*/
return result; /*0x1010105e*/
LABEL_8:
result -= a1[5]; /*0x1010103a*/
break; /*0x1010103e*/
case 7: /*0x10100ff4*/
result = a1[12]; /*0x10101062*/
break; /*0x10101066*/
case 8: /*0x10100ff4*/
result = sub_10100F30(a1: v4, a2: a4, a3: a1); /*0x1010106c*/
break; /*0x10101073*/
case 9: /*0x10100ff4*/
result = sub_10100EE0(a1: (int)a4, a2: v4, a3: a1); /*0x10101078*/
break; /*0x1010107e*/
default:
return -2;
}
return result; /*0x10100fe5*/
}
