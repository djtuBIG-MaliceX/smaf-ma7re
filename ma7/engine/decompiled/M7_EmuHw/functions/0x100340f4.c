// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100340F4
// address: 0x100340f4
// end: 0x10034354
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100340F4(_DWORD *a1, _DWORD *a2)
{
int v2; // edi
int v3; // ebp
int v4; // esi
int v5; // ebp
unsigned int v6; // eax
int v7; // ecx
char v8; // dl
int v9; // ebp
int v10; // esi
int v11; // eax
int v12; // eax
int v13; // esi
int v14; // edi
int v15; // ebp
char v16; // dl
int result; // eax
int v18; // ecx
int v19; // edx
int v20; // ecx
int v21; // edx
int v22; // ecx
int v23; // edx
int v24; // ecx
int v25; // edx
int v26; // [esp+0h] [ebp-1Ch]
unsigned int v27; // [esp+8h] [ebp-14h]

if ( a2 != nullptr ) /*0x10034105*/
{
v2 = HIWORD(a1[39]); /*0x10034113*/
v27 = (unsigned __int16)a1[39]; /*0x10034119*/
v3 = v2 & 1; /*0x1003411f*/
v4 = a1[v3 + 10]; /*0x10034122*/
v5 = a1[v3 + 12]; /*0x1003412a*/
if ( (unsigned __int16)a1[39] != 0 ) /*0x10034130*/
{
v26 = ((_BYTE)v2 - 1) & 1; /*0x10034143*/
*a2 = (((unsigned __int16)a1[39] * (__int64)(a1[v26 + 10] - v4)) >> 16) + v4; /*0x1003416a*/
a2[1] = ((v27 * (__int64)(a1[v26 + 12] - v5)) >> 16) + v5; /*0x10034193*/
}
else
{
*a2 = v4; /*0x10034136*/
a2[1] = v5; /*0x10034138*/
}
v6 = a1[38] + a1[39]; /*0x1003419c*/
v7 = HIWORD(v6) - v2; /*0x100341a7*/
if ( v7 != 0 ) /*0x100341a9*/
{
v8 = v2 & 1; /*0x100341af*/
a1[39] = v6; /*0x100341b3*/
while ( 1 ) /*0x100341be*/
{
v9 = a1[48]; /*0x100341be*/
if ( v9 != 0 ) /*0x100341c6*/
{
v11 = a1[46]; /*0x100341cd*/
v10 = *((unsigned __int8 *)a1 + v11 + 204); /*0x100341d3*/
a1[46] = a1[49] & (v11 + 1); /*0x100341e4*/
a1[48] = v9 - 1; /*0x100341ed*/
}
else
{
v10 = a1[15]; /*0x100341c8*/
}
v12 = v8 & 1; /*0x100341fb*/
a1[v12 + 10] = (v10 - 128) << 8; /*0x100341fe*/
v13 = a1[48]; /*0x10034202*/
if ( v13 != 0 ) /*0x1003420a*/
{
v15 = a1[46]; /*0x10034211*/
v14 = *((unsigned __int8 *)a1 + v15 + 204); /*0x10034217*/
a1[46] = a1[49] & (v15 + 1); /*0x10034228*/
a1[48] = v13 - 1; /*0x10034231*/
}
else
{
v14 = a1[15]; /*0x1003420c*/
}
a1[v12 + 12] = (v14 - 128) << 8; /*0x1003423d*/
v16 = v8 - 1; /*0x10034241*/
if ( --v7 == 0 ) /*0x10034247*/
break; /*0x10034247*/
v8 = v16 & 1; /*0x100341bb*/
}
v6 = a1[39]; /*0x1003424d*/
}
result = v6 & 0x1FFFF; /*0x10034253*/
a1[39] = result; /*0x10034258*/
}
else
{
result = a1[48]; /*0x10034266*/
if ( result != 0 ) /*0x1003426e*/
{
v19 = a1[46]; /*0x10034275*/
v18 = *((unsigned __int8 *)a1 + v19 + 204); /*0x1003427b*/
a1[46] = a1[49] & (v19 + 1); /*0x1003428c*/
a1[48] = --result; /*0x10034295*/
}
else
{
v18 = a1[15]; /*0x10034270*/
}
a1[10] = (v18 - 128) << 8; /*0x100342a1*/
if ( result != 0 ) /*0x100342a6*/
{
v21 = a1[46]; /*0x100342ad*/
v20 = *((unsigned __int8 *)a1 + v21 + 204); /*0x100342b3*/
a1[46] = a1[49] & (v21 + 1); /*0x100342c4*/
a1[48] = --result; /*0x100342cd*/
}
else
{
v20 = a1[15]; /*0x100342a8*/
}
a1[12] = (v20 - 128) << 8; /*0x100342d9*/
if ( result != 0 ) /*0x100342de*/
{
v23 = a1[46]; /*0x100342e5*/
v22 = *((unsigned __int8 *)a1 + v23 + 204); /*0x100342eb*/
a1[46] = a1[49] & (v23 + 1); /*0x100342fc*/
a1[48] = --result; /*0x10034305*/
}
else
{
v22 = a1[15]; /*0x100342e0*/
}
a1[11] = (v22 - 128) << 8; /*0x10034311*/
if ( result != 0 ) /*0x10034316*/
{
v25 = a1[46]; /*0x1003431d*/
v24 = *((unsigned __int8 *)a1 + v25 + 204); /*0x10034323*/
a1[46] = a1[49] & (v25 + 1); /*0x10034334*/
a1[48] = --result; /*0x1003433d*/
}
else
{
v24 = a1[15]; /*0x10034318*/
}
a1[13] = (v24 - 128) << 8; /*0x10034349*/
}
return result; /*0x1003425e*/
}
