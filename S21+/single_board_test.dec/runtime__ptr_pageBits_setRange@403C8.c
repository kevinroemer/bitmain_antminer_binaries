// runtime.(*pageBits).setRange
void __gostk runtime__ptr_pageBits_setRange(runtime_pageBits *b, uint i, uint n)
{
  int v3; // r10
  int v4; // r1
  uint v5; // r0
  int v6; // r11
  uint v7; // r5
  unsigned int v8; // r6
  uint64 *v9; // r4
  int v10; // r7
  unsigned int v11; // r9
  int v12; // lr
  uint v13; // r0
  int v14; // r8
  unsigned int v15; // r12
  int v16; // r7
  char v17; // r2
  uint v18; // r5
  uint v19; // r6
  int v20; // r0
  unsigned int v21; // r1
  int v22; // r1
  uint64 *v23; // r4
  int v24; // r5
  unsigned int v25; // r8
  uint v26; // r2
  int v27; // r6
  uint64 *v28; // r1
  int v29; // r2
  int v30; // r4
  unsigned int v31; // r5
  unsigned int v32; // r8
  unsigned int v33; // r9
  int v34; // r12
  unsigned int v35; // r4
  int v36; // r7
  int v37; // [sp+Ch] [bp-8h]
  uint64 *v38; // [sp+10h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = i >> 6;
  if ( i >> 6 >= 8 )
  {
    runtime_panicIndexU();
  }

  v6 = (*b)[0];
  if ( n == 1 )
  {
    v23 = &(*b)[v5];
    v24 = *((_DWORD *)v23 + 1);
    v25 = 1u >> (32 - (i & 0x3F));
    v26 = (i & 0x3F) - 32;
    v27 = 1 << v26;
    *(_DWORD *)v23 |= 1 << (i & 0x3F);
    if ( 32 - (i & 0x3F) >= 256 )
    {
      v25 = 0;
    }

    if ( v26 >= 256 )
    {
      v27 = 0;
    }

    *((_DWORD *)v23 + 1) = v24 | v27 | v25;
  }
  else
  {
    v7 = n + i - 1;
    v8 = v7 >> 6;
    if ( v7 >> 6 == i >> 6 )
    {
      v38 = &(*b)[v5];
      v37 = *((_DWORD *)v38 + 1);
      v14 = 1 << n;
      v15 = 1u >> (32 - n);
      v16 = 1 << (n - 32);
      v17 = i & 0x3F;
      v18 = 32 - (i & 0x3F);
      v19 = (i & 0x3F) - 32;
      if ( n >= 256 )
      {
        v14 = 0;
      }

      if ( n - 32 >= 256 )
      {
        v16 = 0;
      }

      if ( 32 - n >= 256 )
      {
        v15 = 0;
      }

      LODWORD((*b)[v5]) |= (v14 - 1) << v17;
      v20 = (v14 - 1) << v19;
      v21 = (unsigned int)(v14 - 1) >> v18;
      if ( v18 >= 256 )
      {
        v21 = 0;
      }

      v22 = v21 | ((__PAIR64__(v15 | v16, v14) - 1) >> 32 << v17);
      if ( v19 >= 256 )
      {
        v20 = 0;
      }

      *((_DWORD *)v38 + 1) = v22 | v20 | v37;
    }
    else
    {
      if ( v8 >= 8 )
      {
        runtime_panicIndexU();
      }

      v9 = &(*b)[v5];
      v10 = *((_DWORD *)v9 + 1);
      *(_DWORD *)v9 |= -1 << (i & 0x3F);
      v11 = 4294967295u >> (32 - (i & 0x3F));
      v12 = -1 << ((i & 0x3F) - 32);
      v13 = v5 + 1;
      if ( 32 - (i & 0x3F) >= 256 )
      {
        v11 = 0;
      }

      if ( (i & 0x3F) - 32 >= 256 )
      {
        v12 = 0;
      }

      *((_DWORD *)v9 + 1) = v12 | v11 | (-1 << (i & 0x3F)) | v10;
      while ( v13 < v7 >> 6 )
      {
        LODWORD((*b)[v13]) = -1;
        HIDWORD((*b)[v13++]) = -1;
      }

      v28 = &(*b)[v8];
      v29 = *((_DWORD *)v28 + 1);
      v30 = v7 & 0x3F;
      v31 = 31 - v30;
      v32 = 1u >> (31 - v30);
      v33 = v30 - 31;
      v34 = 1 << (v30 - 31);
      v35 = v30 + 1;
      v36 = 1 << v35;
      if ( v33 >= 256 )
      {
        v34 = 0;
      }

      if ( v31 >= 256 )
      {
        v32 = 0;
      }

      if ( v35 >= 256 )
      {
        v36 = 0;
      }

      LODWORD((*b)[v8]) |= v36 - 1;
      *((_DWORD *)v28 + 1) = ((__PAIR64__(v34 | v32, v36) - 1) >> 32) | v29;
    }
  }
}
