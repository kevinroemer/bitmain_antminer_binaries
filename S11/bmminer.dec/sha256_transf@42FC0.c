int __fastcall sha256_transf(int result, int a2, int a3)
{
  int *v3; // r5
  int i; // r4
  unsigned int *v5; // r2
  char *v6; // r6
  unsigned int v7; // r4
  char *v8; // r1
  unsigned int v9; // t1
  int v10; // r3
  _DWORD *v11; // r2
  int v12; // t1
  int v13; // r3
  int v14; // lr
  int v15; // r6
  int v16; // r10
  int v17; // r9
  int v18; // r7
  int v19; // r8
  int v20; // r12
  int v21; // r11
  int v22; // r2
  int v23; // r4
  int v24; // r3
  int v25; // r5
  int v26; // r4
  int *v27; // r9
  _DWORD *v28; // lr
  int v29; // t1
  int v30; // [sp+4h] [bp-140h]
  int v33; // [sp+10h] [bp-134h]
  _DWORD *v34; // [sp+14h] [bp-130h]
  int v35; // [sp+18h] [bp-12Ch]
  _DWORD *v36; // [sp+1Ch] [bp-128h] BYREF
  int v37; // [sp+20h] [bp-124h] BYREF
  int v38; // [sp+24h] [bp-120h]
  int v39; // [sp+28h] [bp-11Ch]
  int v40; // [sp+2Ch] [bp-118h]
  int v41; // [sp+30h] [bp-114h]
  int v42; // [sp+34h] [bp-110h]
  int v43; // [sp+38h] [bp-10Ch]
  int v44; // [sp+3Ch] [bp-108h] BYREF
  _DWORD v45[48]; // [sp+40h] [bp-104h] BYREF
  char v46; // [sp+100h] [bp-44h] BYREF

  if ( a3 > 0 )
  {
    v30 = 0;
    v35 = result + 132;
    v33 = result + 164;
    v36 = (_DWORD *)(result + 136);
    v34 = (_DWORD *)(result + 168);
    do
    {
      v3 = &v44;
      for ( i = 0; i != 16; ++i )
      {
        v5 = (unsigned int *)(a2 + (v30 << 6) + 4 * i);
        v3[1] = _byteswap_ulong(*v5);
        ++v3;
      }

      v6 = (char *)v45;
      do
      {
        v7 = *((_DWORD *)v6 + 14);
        v8 = v6;
        v9 = *((_DWORD *)v6 + 1);
        v6 += 4;
        *((_DWORD *)v6 + 15) = (__ROR4__(v9, 18) ^ __ROR4__(v9, 7) ^ (v9 >> 3))
                             + *(_DWORD *)v8
                             + *((_DWORD *)v8 + 9)
                             + (__ROR4__(v7, 19) ^ __ROR4__(v7, 17) ^ (v7 >> 10));
      }
      while ( &v46 != v6 );

      v10 = v35;
      v11 = &v36;
      do
      {
        v12 = *(_DWORD *)(v10 + 4);
        v10 += 4;
        v11[1] = v12;
        ++v11;
      }
      while ( v33 != v10 );

      v13 = v44;
      v14 = 0;
      v15 = v41;
      v16 = v42;
      v17 = v43;
      v18 = v37;
      v19 = v38;
      v20 = v39;
      v21 = v40;
      while ( 1 )
      {
        v22 = (v17 & ~v15 ^ v15 & v16) + (__ROR4__(v15, 11) ^ __ROR4__(v15, 6) ^ __ROR4__(v15, 25)) + v45[v14];
        v23 = sha256_k[v14++];
        result = (v20 ^ v19) & v18 ^ v19 & v20;
        v24 = v13 + v22 + v23;
        v25 = v24 + v21;
        v26 = (__ROR4__(v18, 13) ^ __ROR4__(v18, 2) ^ __ROR4__(v18, 22)) + result + v24;
        v21 = v20;
        v13 = v17;
        if ( v14 == 64 )
        {
          break;
        }

        v20 = v19;
        v17 = v16;
        v19 = v18;
        v16 = v15;
        v18 = v26;
        v15 = v25;
      }

      v44 = v17;
      v27 = &v37;
      v28 = v36;
      v43 = v16;
      v42 = v15;
      v41 = v25;
      v40 = v20;
      v39 = v19;
      v38 = v18;
      v37 = v26;
      while ( 1 )
      {
        *v28++ += v26;
        if ( v28 == v34 )
        {
          break;
        }

        v29 = v27[1];
        ++v27;
        v26 = v29;
      }

      ++v30;
    }
    while ( v30 != a3 );
  }

  return result;
}
