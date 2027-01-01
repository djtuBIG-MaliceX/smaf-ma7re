// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001B078
// address: 0x1001b078
// end: 0x1001ba42
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1001B078(int a1, int *a2, int *a3, int *a4, unsigned int a5)
{
_DWORD *v5; // esi
int *v6; // edi
int v7; // ebx
int result; // eax
int v9; // eax
int v10; // ecx
int v11; // edx
unsigned int v12; // eax
signed __int64 v13; // rax
int v14; // edx
unsigned int v15; // eax
unsigned int v16; // edx
unsigned int v17; // eax
unsigned int v18; // eax
int v19; // eax
int v20; // eax
int v21; // eax
int v22; // edx
unsigned int v23; // eax
signed __int64 v24; // rax
int v25; // edx
unsigned int v26; // eax
unsigned int v27; // edx
unsigned int v28; // eax
unsigned int v29; // eax
int v30; // edx
int v31; // ecx
int *v32; // esi
int v33; // eax
int v34; // ebx
int v35; // ecx
int v36; // edx
unsigned int v37; // eax
signed __int64 v38; // rax
int v39; // edx
unsigned int v40; // eax
unsigned int v41; // edx
unsigned int v42; // eax
unsigned int v43; // eax
int v44; // ecx
int v45; // ebx
int v46; // eax
int v47; // eax
int v48; // edx
unsigned int v49; // eax
signed __int64 v50; // rax
int v51; // edx
unsigned int v52; // eax
unsigned int v53; // edx
unsigned int v54; // eax
unsigned int v55; // eax
int v56; // eax
int v57; // ecx
unsigned int v58; // eax
unsigned int v59; // eax
unsigned int v60; // eax
unsigned int v61; // eax
unsigned int v62; // eax
unsigned int v63; // eax
unsigned int v64; // eax
unsigned int v65; // eax
unsigned int v66; // eax
unsigned int v67; // eax
unsigned int v68; // eax
unsigned int v69; // eax
unsigned int v70; // [esp+0h] [ebp-40h]
unsigned int v71; // [esp+4h] [ebp-3Ch]
unsigned int v72; // [esp+4h] [ebp-3Ch]
unsigned int v73; // [esp+4h] [ebp-3Ch]
int v74; // [esp+8h] [ebp-38h]
unsigned int j; // [esp+Ch] [ebp-34h]
unsigned int i; // [esp+Ch] [ebp-34h]
int v77; // [esp+10h] [ebp-30h]
int *v78; // [esp+14h] [ebp-2Ch]
_DWORD *v79; // [esp+18h] [ebp-28h]
int *v81; // [esp+20h] [ebp-20h]
unsigned int v82; // [esp+24h] [ebp-1Ch]
unsigned int v83; // [esp+28h] [ebp-18h]
unsigned int v84; // [esp+2Ch] [ebp-14h]

v5 = *(_DWORD **)(a1 + 544); /*0x1001b083*/
v6 = a3; /*0x1001b09a*/
v7 = *(_DWORD *)(a1 + 480); /*0x1001b0a2*/
v81 = a2; /*0x1001b0ab*/
v83 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 548)) >> 15; /*0x1001b0d3*/
v82 = (unsigned int)(*(_DWORD *)(a1 + 516) * *(_DWORD *)(a1 + 552)) >> 15; /*0x1001b0d7*/
result = *(_DWORD *)(a1 + 476); /*0x1001b0db*/
v84 = (unsigned int)(*(_DWORD *)(a1 + 556) * *(_DWORD *)(a1 + 516)) >> 15; /*0x1001b0e1*/
if ( *(_DWORD *)(a1 + 468) != 0 ) /*0x1001b0ed*/
{
if ( a5 != 0 ) /*0x1001b44d*/
{
v77 = *(_DWORD *)(a1 + 476); /*0x1001b453*/
v74 = *(_DWORD *)(a1 + 468); /*0x1001b457*/
v79 = *(_DWORD **)(a1 + 544); /*0x1001b45b*/
v32 = a2; /*0x1001b45f*/
v78 = a3; /*0x1001b463*/
for ( i = 0; i < a5; ++i ) /*0x1001b469*/
{
v33 = *(_DWORD *)(a1 + 52); /*0x1001b475*/
v34 = (v77 + v7) >> v74; /*0x1001b478*/
if ( v33 != 0 ) /*0x1001b47c*/
{
switch ( v33 ) /*0x1001b488*/
{
case 2: /*0x1001b488*/
*(_DWORD *)(a1 + 64) = 0; /*0x1001b9e6*/
v70 = 0; /*0x1001b9ef*/
*(_DWORD *)(a1 + 52) = 3; /*0x1001b9f2*/
break;
case 3: /*0x1001b488*/
v67 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1001b9b5*/
if ( v67 < 0x80000000 ) /*0x1001b9bd*/
{
*(_DWORD *)(a1 + 96) = v67; /*0x1001b9d8*/
v70 = *(_DWORD *)(a1 + 64); /*0x1001b9de*/
}
else
{
v68 = *(_DWORD *)(a1 + 64); /*0x1001b9bf*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1001b9c2*/
v70 = v68; /*0x1001b9c9*/
*(_DWORD *)(a1 + 52) = 4; /*0x1001b9cc*/
}
break;
case 6: /*0x1001b488*/
*(_DWORD *)(a1 + 64) = 0; /*0x1001b981*/
v70 = 0; /*0x1001b98a*/
v66 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1001b990*/
if ( v66 < 0x80000000 ) /*0x1001b998*/
*(_DWORD *)(a1 + 96) = v66; /*0x1001b9a3*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1001b99a*/
*(_DWORD *)(a1 + 52) = 1; /*0x1001b9a6*/
break;
case 4: /*0x1001b488*/
v41 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1001b542*/
*(_DWORD *)(a1 + 96) = v41; /*0x1001b544*/
if ( v41 != 0 ) /*0x1001b547*/
{
if ( v41 > *(_DWORD *)(a1 + 100) ) /*0x1001b55b*/
{
v70 = *(_DWORD *)(a1 + 64); /*0x1001b56f*/
}
else
{
v43 = *(_DWORD *)(a1 + 64); /*0x1001b55d*/
*(_DWORD *)(a1 + 52) = 5; /*0x1001b560*/
v70 = v43; /*0x1001b567*/
}
}
else
{
v42 = *(_DWORD *)(a1 + 64); /*0x1001b549*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001b54c*/
v70 = v42; /*0x1001b553*/
}
break;
case 5: /*0x1001b488*/
v36 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1001b4bb*/
*(_DWORD *)(a1 + 96) = v36; /*0x1001b4bd*/
if ( v36 != 0 ) /*0x1001b4c0*/
{
v70 = *(_DWORD *)(a1 + 64); /*0x1001b4d7*/
}
else
{
v37 = *(_DWORD *)(a1 + 64); /*0x1001b4c2*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001b4c5*/
v70 = v37; /*0x1001b4cc*/
}
break;
case 1: /*0x1001b488*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x1001b4ea*/
v38 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1001b503*/
else
v38 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1001b4ef*/
v39 = v38 >> 30; /*0x1001b4f9*/
*(_DWORD *)(a1 + 96) = v39; /*0x1001b4fb*/
if ( v39 != 0 ) /*0x1001b514*/
{
v70 = *(_DWORD *)(a1 + 64); /*0x1001b528*/
}
else
{
v40 = *(_DWORD *)(a1 + 64); /*0x1001b516*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001b519*/
v70 = v40; /*0x1001b520*/
}
break;
default:
v70 = *(_DWORD *)(a1 + 64); /*0x1001b530*/
break;
}
v44 = *(_DWORD *)(a1 + 108); /*0x1001b579*/
v45 = ((v70 >> 22) + (dword_1023A500[*(_BYTE *)(a1 + 42) & 7] & (unsigned __int16)(v34 >> 3))) & 0x3FF; /*0x1001b58e*/
if ( v44 != 0 ) /*0x1001b596*/
v35 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * v45) * ((*(unsigned __int16 *)(a1 + 98) * v44) >> 15)) >> 15; /*0x1001b5b0*/
else
v35 = 0; /*0x1001b598*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v70; /*0x1001b5b9*/
}
else
{
v35 = 0; /*0x1001b47e*/
}
v7 = v77; /*0x1001b5bc*/
v46 = *(_DWORD *)(a1 + 144); /*0x1001b5c0*/
v77 = v35; /*0x1001b5c6*/
if ( v46 != 0 ) /*0x1001b5cc*/
{
switch ( v46 ) /*0x1001b5d8*/
{
case 2: /*0x1001b5d8*/
*(_DWORD *)(a1 + 156) = 0; /*0x1001b962*/
v73 = 0; /*0x1001b96e*/
*(_DWORD *)(a1 + 144) = 3; /*0x1001b972*/
break;
case 3: /*0x1001b5d8*/
v64 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1001b91d*/
if ( v64 < 0x80000000 ) /*0x1001b928*/
{
*(_DWORD *)(a1 + 188) = v64; /*0x1001b94d*/
v73 = *(_DWORD *)(a1 + 156); /*0x1001b959*/
}
else
{
v65 = *(_DWORD *)(a1 + 156); /*0x1001b92a*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1001b930*/
v73 = v65; /*0x1001b93a*/
*(_DWORD *)(a1 + 144) = 4; /*0x1001b93e*/
}
break;
case 6: /*0x1001b5d8*/
*(_DWORD *)(a1 + 156) = 0; /*0x1001b9fe*/
v73 = 0; /*0x1001ba0a*/
v69 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1001ba14*/
if ( v69 < 0x80000000 ) /*0x1001ba1f*/
*(_DWORD *)(a1 + 188) = v69; /*0x1001ba2d*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1001ba21*/
*(_DWORD *)(a1 + 144) = 1; /*0x1001ba33*/
break;
case 4: /*0x1001b5d8*/
v53 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1001b6d0*/
*(_DWORD *)(a1 + 188) = v53; /*0x1001b6d2*/
if ( v53 != 0 ) /*0x1001b6d8*/
{
if ( v53 > *(_DWORD *)(a1 + 192) ) /*0x1001b6f6*/
{
v73 = *(_DWORD *)(a1 + 156); /*0x1001b714*/
}
else
{
v55 = *(_DWORD *)(a1 + 156); /*0x1001b6f8*/
*(_DWORD *)(a1 + 144) = 5; /*0x1001b6fe*/
v73 = v55; /*0x1001b708*/
}
}
else
{
v54 = *(_DWORD *)(a1 + 156); /*0x1001b6da*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001b6e0*/
v73 = v54; /*0x1001b6ea*/
}
break;
case 5: /*0x1001b5d8*/
v48 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1001b611*/
*(_DWORD *)(a1 + 188) = v48; /*0x1001b613*/
if ( v48 != 0 ) /*0x1001b619*/
{
v73 = *(_DWORD *)(a1 + 156); /*0x1001b63a*/
}
else
{
v49 = *(_DWORD *)(a1 + 156); /*0x1001b61b*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001b621*/
v73 = v49; /*0x1001b62b*/
}
break;
case 1: /*0x1001b5d8*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x1001b651*/
v50 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1001b676*/
else
v50 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1001b659*/
v51 = v50 >> 30; /*0x1001b666*/
*(_DWORD *)(a1 + 188) = v51; /*0x1001b668*/
if ( v51 != 0 ) /*0x1001b68d*/
{
v73 = *(_DWORD *)(a1 + 156); /*0x1001b6ab*/
}
else
{
v52 = *(_DWORD *)(a1 + 156); /*0x1001b68f*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001b695*/
v73 = v52; /*0x1001b69f*/
}
break;
default:
v73 = *(_DWORD *)(a1 + 156); /*0x1001b6b7*/
break;
}
v56 = *(_DWORD *)(a1 + 200); /*0x1001b722*/
if ( v56 != 0 ) /*0x1001b72a*/
v47 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * (v73 >> 22)) /*0x1001b74d*/
* ((*(unsigned __int16 *)(a1 + 190) * v56) >> 15)) >> 15;
else
v47 = 0; /*0x1001b72c*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v73; /*0x1001b75a*/
}
else
{
v47 = 0; /*0x1001b5ce*/
}
v57 = *v79++ * ((v47 + v35) >> 1); /*0x1001b770*/
v57 >>= 15; /*0x1001b77a*/
*v32++ = (int)(v57 * v83) >> 14; /*0x1001b783*/
*v78++ = (int)(v57 * v82) >> 14; /*0x1001b797*/
*a4++ = (int)(v84 * v57) >> 14; /*0x1001b7ab*/
}
result = v77; /*0x1001b7c7*/
}
}
else if ( a5 != 0 ) /*0x1001b0f9*/
{
for ( j = 0; j < a5; ++j ) /*0x1001b101*/
{
v9 = *(_DWORD *)(a1 + 52); /*0x1001b105*/
if ( v9 != 0 ) /*0x1001b10a*/
{
switch ( v9 ) /*0x1001b116*/
{
case 2: /*0x1001b116*/
*(_DWORD *)(a1 + 64) = 0; /*0x1001b8f5*/
v71 = 0; /*0x1001b8fe*/
*(_DWORD *)(a1 + 52) = 3; /*0x1001b902*/
break;
case 3: /*0x1001b116*/
v62 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1001b8c2*/
if ( v62 < 0x80000000 ) /*0x1001b8ca*/
{
*(_DWORD *)(a1 + 96) = v62; /*0x1001b8e6*/
v71 = *(_DWORD *)(a1 + 64); /*0x1001b8ec*/
}
else
{
v63 = *(_DWORD *)(a1 + 64); /*0x1001b8cc*/
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1001b8cf*/
v71 = v63; /*0x1001b8d6*/
*(_DWORD *)(a1 + 52) = 4; /*0x1001b8da*/
}
break;
case 6: /*0x1001b116*/
*(_DWORD *)(a1 + 64) = 0; /*0x1001b88d*/
v71 = 0; /*0x1001b896*/
v61 = *(_DWORD *)(a1 + 80) + *(_DWORD *)(a1 + 96); /*0x1001b89d*/
if ( v61 < 0x80000000 ) /*0x1001b8a5*/
*(_DWORD *)(a1 + 96) = v61; /*0x1001b8b0*/
else
*(_DWORD *)(a1 + 96) = 0x80000000; /*0x1001b8a7*/
*(_DWORD *)(a1 + 52) = 1; /*0x1001b8b3*/
break;
case 4: /*0x1001b116*/
v16 = (__int64)(*(unsigned int *)(a1 + 84) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1001b1d5*/
*(_DWORD *)(a1 + 96) = v16; /*0x1001b1d7*/
if ( v16 != 0 ) /*0x1001b1da*/
{
if ( v16 > *(_DWORD *)(a1 + 100) ) /*0x1001b1ef*/
{
v71 = *(_DWORD *)(a1 + 64); /*0x1001b204*/
}
else
{
v18 = *(_DWORD *)(a1 + 64); /*0x1001b1f1*/
*(_DWORD *)(a1 + 52) = 5; /*0x1001b1f4*/
v71 = v18; /*0x1001b1fb*/
}
}
else
{
v17 = *(_DWORD *)(a1 + 64); /*0x1001b1dc*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001b1df*/
v71 = v17; /*0x1001b1e6*/
}
break;
case 5: /*0x1001b116*/
v11 = (__int64)(*(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96)) >> 30; /*0x1001b149*/
*(_DWORD *)(a1 + 96) = v11; /*0x1001b14b*/
if ( v11 != 0 ) /*0x1001b14e*/
{
v71 = *(_DWORD *)(a1 + 64); /*0x1001b166*/
}
else
{
v12 = *(_DWORD *)(a1 + 64); /*0x1001b150*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001b153*/
v71 = v12; /*0x1001b15a*/
}
break;
case 1: /*0x1001b116*/
if ( *(_BYTE *)(a1 + 107) != 0 ) /*0x1001b17a*/
v13 = *(unsigned int *)(a1 + 88) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1001b193*/
else
v13 = *(unsigned int *)(a1 + 92) * (unsigned __int64)*(unsigned int *)(a1 + 96); /*0x1001b17f*/
v14 = v13 >> 30; /*0x1001b189*/
*(_DWORD *)(a1 + 96) = v14; /*0x1001b18b*/
if ( v14 != 0 ) /*0x1001b1a4*/
{
v71 = *(_DWORD *)(a1 + 64); /*0x1001b1b9*/
}
else
{
v15 = *(_DWORD *)(a1 + 64); /*0x1001b1a6*/
*(_DWORD *)(a1 + 52) = 0; /*0x1001b1a9*/
v71 = v15; /*0x1001b1b0*/
}
break;
default:
v71 = *(_DWORD *)(a1 + 64); /*0x1001b1c2*/
break;
}
v19 = *(_DWORD *)(a1 + 108); /*0x1001b213*/
if ( v19 != 0 ) /*0x1001b218*/
v10 = (*(__int16 *)(*(_DWORD *)(a1 + 56) + 2 * (v71 >> 22)) * ((v19 * *(unsigned __int16 *)(a1 + 98)) >> 15)) >> 15; /*0x1001b236*/
else
v10 = 0; /*0x1001b21a*/
*(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 112) + v71; /*0x1001b240*/
}
else
{
v10 = 0; /*0x1001b10c*/
}
v20 = *(_DWORD *)(a1 + 144); /*0x1001b243*/
if ( v20 != 0 ) /*0x1001b24b*/
{
switch ( v20 ) /*0x1001b257*/
{
case 2: /*0x1001b257*/
*(_DWORD *)(a1 + 156) = 0; /*0x1001b86e*/
v72 = 0; /*0x1001b87a*/
*(_DWORD *)(a1 + 144) = 3; /*0x1001b87e*/
break;
case 3: /*0x1001b257*/
v59 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1001b829*/
if ( v59 < 0x80000000 ) /*0x1001b834*/
{
*(_DWORD *)(a1 + 188) = v59; /*0x1001b859*/
v72 = *(_DWORD *)(a1 + 156); /*0x1001b865*/
}
else
{
v60 = *(_DWORD *)(a1 + 156); /*0x1001b836*/
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1001b83c*/
v72 = v60; /*0x1001b846*/
*(_DWORD *)(a1 + 144) = 4; /*0x1001b84a*/
}
break;
case 6: /*0x1001b257*/
*(_DWORD *)(a1 + 156) = 0; /*0x1001b7df*/
v72 = 0; /*0x1001b7eb*/
v58 = *(_DWORD *)(a1 + 172) + *(_DWORD *)(a1 + 188); /*0x1001b7f5*/
if ( v58 < 0x80000000 ) /*0x1001b800*/
*(_DWORD *)(a1 + 188) = v58; /*0x1001b80e*/
else
*(_DWORD *)(a1 + 188) = 0x80000000; /*0x1001b802*/
*(_DWORD *)(a1 + 144) = 1; /*0x1001b814*/
break;
case 4: /*0x1001b257*/
v27 = (__int64)(*(unsigned int *)(a1 + 176) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1001b34f*/
*(_DWORD *)(a1 + 188) = v27; /*0x1001b351*/
if ( v27 != 0 ) /*0x1001b357*/
{
if ( v27 > *(_DWORD *)(a1 + 192) ) /*0x1001b375*/
{
v72 = *(_DWORD *)(a1 + 156); /*0x1001b393*/
}
else
{
v29 = *(_DWORD *)(a1 + 156); /*0x1001b377*/
*(_DWORD *)(a1 + 144) = 5; /*0x1001b37d*/
v72 = v29; /*0x1001b387*/
}
}
else
{
v28 = *(_DWORD *)(a1 + 156); /*0x1001b359*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001b35f*/
v72 = v28; /*0x1001b369*/
}
break;
case 5: /*0x1001b257*/
v22 = (__int64)(*(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188)) >> 30; /*0x1001b290*/
*(_DWORD *)(a1 + 188) = v22; /*0x1001b292*/
if ( v22 != 0 ) /*0x1001b298*/
{
v72 = *(_DWORD *)(a1 + 156); /*0x1001b2b9*/
}
else
{
v23 = *(_DWORD *)(a1 + 156); /*0x1001b29a*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001b2a0*/
v72 = v23; /*0x1001b2aa*/
}
break;
case 1: /*0x1001b257*/
if ( *(_BYTE *)(a1 + 199) != 0 ) /*0x1001b2d0*/
v24 = *(unsigned int *)(a1 + 180) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1001b2f5*/
else
v24 = *(unsigned int *)(a1 + 184) * (unsigned __int64)*(unsigned int *)(a1 + 188); /*0x1001b2d8*/
v25 = v24 >> 30; /*0x1001b2e5*/
*(_DWORD *)(a1 + 188) = v25; /*0x1001b2e7*/
if ( v25 != 0 ) /*0x1001b30c*/
{
v72 = *(_DWORD *)(a1 + 156); /*0x1001b32a*/
}
else
{
v26 = *(_DWORD *)(a1 + 156); /*0x1001b30e*/
*(_DWORD *)(a1 + 144) = 0; /*0x1001b314*/
v72 = v26; /*0x1001b31e*/
}
break;
default:
v72 = *(_DWORD *)(a1 + 156); /*0x1001b336*/
break;
}
v30 = *(_DWORD *)(a1 + 200); /*0x1001b39b*/
if ( v30 != 0 ) /*0x1001b3aa*/
v21 = (*(__int16 *)(*(_DWORD *)(a1 + 148) + 2 * (v72 >> 22)) * ((v30 * *(unsigned __int16 *)(a1 + 190)) >> 15)) >> 15; /*0x1001b3cc*/
else
v21 = 0; /*0x1001b3ac*/
*(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 204) + v72; /*0x1001b3d9*/
}
else
{
v21 = 0; /*0x1001b24d*/
}
v31 = (*v5 * ((v21 + v10) >> 1)) >> 15; /*0x1001b3f2*/
*v81 = (int)(v31 * v83) >> 14; /*0x1001b403*/
*v6 = (int)(v31 * v82) >> 14; /*0x1001b40c*/
*a4 = (int)(v84 * v31) >> 14; /*0x1001b411*/
++v81; /*0x1001b41a*/
++v6; /*0x1001b422*/
++a4; /*0x1001b428*/
++v5; /*0x1001b42c*/
}
result = 0; /*0x1001b43e*/
v7 = 0; /*0x1001b440*/
}
else
{
result = 0; /*0x1001b90e*/
v7 = 0; /*0x1001b910*/
}
*(_DWORD *)(a1 + 476) = result; /*0x1001b7cb*/
*(_DWORD *)(a1 + 480) = v7; /*0x1001b7d1*/
return result; /*0x1001b7d7*/
}
