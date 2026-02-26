int __fastcall finish_hash(__int64 *a1, _DWORD *a2)
{
  size_t v4; // r12
  __int64 v5; // r6
  int v6; // r1
  int v7; // r2
  int v8; // r3
  int v9; // r1
  int v10; // r2
  int v11; // r3
  __int64 v12; // r4
  char *v13; // r3
  int v14; // r1
  int v15; // r2
  int v16; // r3
  int v17; // r1
  int v18; // r2
  int v19; // r3
  int v21; // r4
  int i; // r3
  int v23; // r4
  char v24; // [sp+0h] [bp-1h] BYREF
  int v25; // [sp+1h] [bp+0h] BYREF
  int v26; // [sp+5h] [bp+4h]
  int v27; // [sp+9h] [bp+8h]
  int v28; // [sp+Dh] [bp+Ch]
  int v29; // [sp+11h] [bp+10h]
  int v30; // [sp+15h] [bp+14h]
  int v31; // [sp+19h] [bp+18h]
  int v32; // [sp+1Dh] [bp+1Ch]
  int v33; // [sp+21h] [bp+20h] BYREF
  int v34; // [sp+25h] [bp+24h]
  int v35; // [sp+29h] [bp+28h]
  int v36; // [sp+2Dh] [bp+2Ch]
  int v37; // [sp+31h] [bp+30h]
  int v38; // [sp+35h] [bp+34h]
  int v39; // [sp+39h] [bp+38h]
  int v40; // [sp+3Dh] [bp+3Ch]
  _DWORD v41[9]; // [sp+41h] [bp+40h] BYREF

  v4 = *((_DWORD *)a1 + 3);
  v5 = *a1;
  v33 = v29;
  v34 = v26;
  v35 = v27;
  v36 = v28;
  v37 = v29;
  v38 = v30;
  v39 = v31;
  v40 = v32;
  v6 = *((_DWORD *)a1 + 13);
  v7 = *((_DWORD *)a1 + 14);
  v8 = *((_DWORD *)a1 + 15);
  v41[0] = *((_DWORD *)a1 + 12);
  v41[1] = v6;
  v41[2] = v7;
  v41[3] = v8;
  v9 = *((_DWORD *)a1 + 17);
  v10 = *((_DWORD *)a1 + 18);
  v11 = *((_DWORD *)a1 + 19);
  v41[4] = *((_DWORD *)a1 + 16);
  v41[5] = v9;
  v41[6] = v10;
  v41[7] = v11;
  if ( v4 )
  {
    v21 = 0;
    v25 = 0;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    v30 = 0;
    v31 = 0;
    v32 = 0;
    memcpy(&v25, a1 + 10, v4);
    hash_step(*((int **)a1 + 2), (int)&v33, (unsigned int)&v25);
    for ( i = 0; i != 32; ++i )
    {
      v23 = *((unsigned __int8 *)v41 + i) + *((unsigned __int8 *)&v25 + i) + v21;
      *((_BYTE *)v41 + i) = v23;
      v21 = v23 >> 8;
    }

    v5 += *((int *)a1 + 3);
  }

  v12 = 8 * v5;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  if ( 8 * v5 >= 1 )
  {
    v13 = &v24;
    do
    {
      *++v13 = v12;
      v12 >>= 8;
    }
    while ( v12 );
  }

  hash_step(*((int **)a1 + 2), (int)&v33, (unsigned int)&v25);
  hash_step(*((int **)a1 + 2), (int)&v33, (unsigned int)v41);
  v14 = v34;
  v15 = v35;
  v16 = v36;
  *a2 = v33;
  a2[1] = v14;
  a2[2] = v15;
  a2[3] = v16;
  v17 = v38;
  v18 = v39;
  v19 = v40;
  a2[4] = v37;
  a2[5] = v17;
  a2[6] = v18;
  a2[7] = v19;
  return 1;
}
