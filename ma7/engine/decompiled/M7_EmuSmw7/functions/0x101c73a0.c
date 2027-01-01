// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C73A0
// address: 0x101c73a0
// end: 0x101c788e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101C73A0@<eax>(__int16 a1@<ax>)
{
int v1; // ecx
int v2; // ebx
int v3; // esi
int result; // eax
char *v5; // edi
unsigned int v6; // ebp
char v7; // al
int v8; // esi
unsigned int v9; // eax
unsigned int v10; // ecx
unsigned int v11; // ebp
_DWORD *v12; // eax
int v13; // ebp
unsigned int i; // ebx
unsigned int v15; // ecx
int v16; // esi
unsigned int v17; // esi
char *v18; // ebp
int v19; // eax
char v20; // cl
char *v21; // eax
int v22; // eax
unsigned int v23; // esi
int v24; // eax
int v25; // eax
int v26; // [esp-14h] [ebp-24h]
unsigned int v27; // [esp-14h] [ebp-24h]
int v28; // [esp-10h] [ebp-20h]
int v29; // [esp+4h] [ebp-Ch]
int v30; // [esp+8h] [ebp-8h]
int v31; // [esp+Ch] [ebp-4h]

v1 = HIBYTE(a1); /*0x101c73a6*/
v2 = (unsigned __int8)a1; /*0x101c73a9*/
v30 = HIBYTE(a1); /*0x101c73b2*/
if ( (unsigned __int8)a1 >= 4u || HIBYTE(a1) >= 9u || HIBYTE(a1) == 3 && (_BYTE)a1 != 0 ) /*0x101c73cc*/
return -2; /*0x101c7884*/
v3 = (unsigned __int8)byte_105CA0E8[4 * HIBYTE(a1) + (unsigned __int8)a1]; /*0x101c73d3*/
v31 = v3; /*0x101c73e1*/
if ( v3 == 255 ) /*0x101c73e5*/
return -2; /*0x101c73e8*/
v5 = (char *)dword_10A4C4E4 + 140 * v3; /*0x101c7404*/
if ( *(_DWORD *)v5 != 3 ) /*0x101c7409*/
return -1; /*0x101c740d*/
v6 = 0; /*0x101c7416*/
v29 = 0; /*0x101c741b*/
if ( HIBYTE(a1) == 1 && v5[41] < 0 ) /*0x101c7426*/
return -1; /*0x101c7428*/
do /*0x101c749f*/
{
v7 = v5[v6 + 54]; /*0x101c7437*/
if ( v7 != 0 ) /*0x101c743d*/
{
v8 = v7 & 3; /*0x101c7442*/
*(_DWORD *)dword_10A1B330 |= 256 << (v7 & 3); /*0x101c7460*/
sub_101FB740(a1: 1, a2: 166, a3: v8, a4: 0); /*0x101c7462*/
v1 = v30; /*0x101c746b*/
if ( v5[v6 + 50] == 1 ) /*0x101c7474*/
{
sub_101C0F90(a1: v2); /*0x101c7477*/
sub_101FB740(a1: 1, a2: 164, a3: v8, a4: 0); /*0x101c7486*/
v1 = v30; /*0x101c748b*/
v5[v6 + 50] = 0; /*0x101c7492*/
}
v3 = v31; /*0x101c7497*/
}
++v6; /*0x101c749b*/
}
while ( v6 < 4 ); /*0x101c749f*/
*(_DWORD *)v5 = 4; /*0x101c74a4*/
switch ( v1 ) /*0x101c74b0*/
{
case 0: /*0x101c74b0*/
if ( *((_DWORD *)v5 + 2) == 3 ) /*0x101c74bb*/
{
sub_101CC7D0(a1: 1, a2: 64); /*0x101c74c1*/
sub_101CC7D0(a1: 1, a2: 0); /*0x101c74ca*/
*((_DWORD *)v5 + 28) = 0; /*0x101c74d2*/
*((_DWORD *)v5 + 2) = 1; /*0x101c74d9*/
sub_101C2430(); /*0x101c74e0*/
}
if ( (v5[42] & 2) != 0 ) /*0x101c74e9*/
{
v5[42] = 3; /*0x101c74ef*/
sub_101CC7D0(a1: 20, a2: 1); /*0x101c74f3*/
v9 = *((_DWORD *)v5 + 19); /*0x101c74f8*/
v10 = *((_DWORD *)v5 + 17); /*0x101c74fb*/
if ( v9 <= v10 ) /*0x101c7503*/
v11 = 1; /*0x101c7510*/
else
v11 = (v9 - v10) / *((_DWORD *)v5 + 15); /*0x101c750c*/
sub_101CC7D0(a1: 12, a2: HIBYTE(v11)); /*0x101c751d*/
sub_101CC7D0(a1: 13, a2: HIWORD(v11)); /*0x101c752a*/
sub_101CC7D0(a1: 14, a2: v11 >> 8); /*0x101c7537*/
sub_101CC7D0(a1: 15, a2: v11); /*0x101c753f*/
}
if ( v5[44] == 5 ) /*0x101c754b*/
result = sub_101CC8D0(a1: &unk_105CA650, a2: 512); /*0x101c7552*/
else
result = sub_101CC8D0(a1: &unk_105CA650, a2: 256); /*0x101c755e*/
if ( result >= 0 ) /*0x101c7568*/
{
v29 = sub_101CC8D0(a1: &unk_105CA44C, a2: 2); /*0x101c757e*/
sub_101CC7D0(a1: 11, a2: 1); /*0x101c7582*/
sub_101CDA30(a1: 16, a2: 64); /*0x101c758b*/
if ( v5[54] != 0 || v5[55] != 0 || v5[56] != 0 || v5[57] != 0 ) /*0x101c75ad*/
sub_101CE1E0(); /*0x101c75af*/
v12 = (_DWORD *)dword_10A1B330; /*0x101c75b4*/
if ( *(_DWORD *)(dword_10A1B330 + 4) != 0 ) /*0x101c75be*/
{
v13 = dword_10A4C4E0 + 552 * v3; /*0x101c75d2*/
if ( *(_DWORD *)(v13 + 36) != 0 ) /*0x101c75d9*/
{
for ( i = 0; i < 0x28; i += 20 ) /*0x101c75db*/
{
v15 = *(unsigned __int8 *)(i + *(_DWORD *)(v13 + 36) + 24); /*0x101c75e3*/
if ( v15 < 4 ) /*0x101c75eb*/
{
v16 = 0x10000 << v15; /*0x101c75f5*/
if ( (v12[1] & (0x10000 << v15)) != 0 ) /*0x101c75f9*/
{
sub_101FE0C0(a1: *(unsigned __int8 *)(i + *(_DWORD *)(v13 + 36) + 24)); /*0x101c75fc*/
*(_DWORD *)dword_10A1B330 |= v16; /*0x101c760d*/
sub_101CE1E0(); /*0x101c760f*/
v12 = (_DWORD *)dword_10A1B330; /*0x101c7614*/
}
}
}
}
if ( (v12[1] & 0x1000) != 0 ) /*0x101c7627*/
{
*v12 |= 0x1000u; /*0x101c7629*/
sub_101CE1E0(); /*0x101c762f*/
v12 = (_DWORD *)dword_10A1B330; /*0x101c7634*/
}
v12[1] = 0; /*0x101c7639*/
}
goto LABEL_72; /*0x101c7640*/
}
return result; /*0x101c7568*/
case 1: /*0x101c74b0*/
*(_DWORD *)dword_10A1B330 |= 1 << v2; /*0x101c7657*/
sub_101CE1E0(); /*0x101c7659*/
sub_101CDAD0(a1: 32, a2: 0); /*0x101c7662*/
v17 = 0; /*0x101c766a*/
v18 = (char *)&unk_105CA968; /*0x101c766c*/
do /*0x101c76c9*/
{
if ( ((unsigned __int8)(1 << v17) & (unsigned __int8)v5[41]) != 0 ) /*0x101c7684*/
{
v19 = 140 * (unsigned __int8)byte_105CA0EC[v17]; /*0x101c7693*/
v20 = *((_BYTE *)dword_10A4C4E4 + v19 + 42); /*0x101c7699*/
v21 = (char *)dword_10A4C4E4 + v19; /*0x101c769d*/
*(_DWORD *)v21 = 4; /*0x101c76a2*/
if ( (v20 & 2) != 0 ) /*0x101c76a8*/
v21[42] = 3; /*0x101c76aa*/
if ( *((_DWORD *)v21 + 1) == 6 ) /*0x101c76b1*/
v29 = sub_101CC8D0(a1: v18, a2: 64); /*0x101c76be*/
}
++v17; /*0x101c76c2*/
v18 += 64; /*0x101c76c3*/
}
while ( v17 < 4 ); /*0x101c76c9*/
sub_101CDA30(a1: 32, a2: 0); /*0x101c76cf*/
goto LABEL_72; /*0x101c76d7*/
case 2: /*0x101c74b0*/
case 6: /*0x101c74b0*/
v22 = *(_DWORD *)(552 * v3 + dword_10A4C4E0 + 36); /*0x101c76e7*/
if ( v22 == 0 ) /*0x101c76ed*/
goto LABEL_74; /*0x101c76ed*/
v23 = *(unsigned __int8 *)(v22 + 24); /*0x101c76f3*/
if ( v23 >= 4 ) /*0x101c76fa*/
goto LABEL_74; /*0x101c76fa*/
if ( (v5[42] & 2) != 0 ) /*0x101c7704*/
{
v28 = *((_DWORD *)v5 + 19); /*0x101c7709*/
v5[42] = 3; /*0x101c770b*/
sub_101FF130(a1: v23, a2: v28); /*0x101c770f*/
}
v29 = sub_101FEBC0(a1: v23); /*0x101c7722*/
if ( v29 == 0 ) /*0x101c7726*/
{
*(_DWORD *)dword_10A1B330 |= 16 << v23; /*0x101c7740*/
sub_101CDA30(a1: 1 << v23, a2: 0); /*0x101c7749*/
LABEL_71:
sub_101CE1E0(); /*0x101c7865*/
}
LABEL_72:
if ( v29 < 0 ) /*0x101c7870*/
LABEL_73:
*(_DWORD *)v5 = 3; /*0x101c7872*/
LABEL_74:
result = v29; /*0x101c7878*/
break; /*0x101c7883*/
case 3: /*0x101c74b0*/
*(_DWORD *)dword_10A1B330 |= 0x1000u; /*0x101c775b*/
sub_101CE1E0(); /*0x101c7761*/
return 0; /*0x101c7771*/
case 4: /*0x101c74b0*/
if ( v2 != 0 ) /*0x101c7774*/
{
v24 = sub_101CC850(a1: 230); /*0x101c778c*/
sub_101CC7D0(a1: 230, a2: v24 | 1); /*0x101c779a*/
if ( *(_DWORD *)(dword_10A1B330 + 8) == 35 ) /*0x101c77ae*/
{
v27 = sub_101CC850(a1: 231) & 0xFFFFFFFB; /*0x101c77bd*/
sub_101CC7D0(a1: 231, a2: v27); /*0x101c77c3*/
}
}
else
{
v26 = sub_101CC850(a1: 92) | 0x80; /*0x101c7782*/
sub_101CC7D0(a1: 92, a2: v26); /*0x101c7785*/
}
if ( v5[54] == 0 ) /*0x101c77d0*/
goto LABEL_74; /*0x101c77d0*/
sub_101CE1E0(); /*0x101c77d6*/
return 0; /*0x101c77e6*/
case 7: /*0x101c74b0*/
sub_101CC7D0(a1: 242, a2: 1); /*0x101c77ee*/
sub_101CC7D0(a1: 242, a2: 0); /*0x101c77fa*/
sub_101CDA30(a1: 0, a2: 32); /*0x101c7803*/
*(_DWORD *)dword_10A1B330 |= 0x100000u; /*0x101c780d*/
sub_101CE1E0(); /*0x101c7813*/
v25 = sub_101CC850(a1: 241); /*0x101c781d*/
sub_101CC7D0(a1: 241, a2: v25 | 1); /*0x101c782b*/
return 0; /*0x101c7846*/
case 8: /*0x101c74b0*/
if ( (v5[42] & 2) != 0 ) /*0x101c784b*/
v5[42] = 3; /*0x101c784d*/
v29 = sub_10201580(); /*0x101c7858*/
if ( v29 < 0 ) /*0x101c785c*/
goto LABEL_73; /*0x101c785c*/
if ( v5[54] != 0 ) /*0x101c7863*/
goto LABEL_71; /*0x101c7863*/
goto LABEL_72; /*0x101c7863*/
default:
goto LABEL_74;
}
return result; /*0x101c73ed*/
}
