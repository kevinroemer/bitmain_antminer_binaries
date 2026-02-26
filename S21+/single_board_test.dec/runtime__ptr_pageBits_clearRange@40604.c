// runtime.(*pageBits).clearRange
void __gostk runtime__ptr_pageBits_clearRange(runtime_pageBits *b, uint i, uint n)
{
  int v3; // r10
  int v4; // r1
  uint v5; // r0
  int v6; // r11
  uint v7; // r5
  unsigned int v8; // r1
  uint64 *v9; // r6
  int v10; // r7
  uint v11; // r4
  unsigned int v12; // r12
  uint v13; // lr
  int v14; // r3
  uint v15; // r0
  uint64 *v16; // r3
  uint64 *v17; // r2
  int v18; // r4
  unsigned int v19; // r5
  unsigned int v20; // r6
  unsigned int v21; // r8
  unsigned int v22; // r9
  int v23; // r12
  int v24; // r7
  int v25; // r8
  unsigned int v26; // r12
  int v27; // r7
  char v28; // r2
  uint v29; // r5
  uint v30; // r6
  int v31; // r7
  int v32; // r0
  unsigned int v33; // r1
  uint64 *v34; // r4
  int v35; // r5
  int v36; // r8
  uint v37; // r2
  unsigned int v38; // r6
  int v39; // [sp+10h] [bp-Ch]
  uint64 *v40; // [sp+18h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = i >> 6;
  if ( i >> 6 >= 8 )
  {
    runtime_panicIndexU();
  }

  v6 = (*b)[0];
  if ( n == 1 )
  {
    v34 = &(*b)[v5];
    v35 = *((_DWORD *)v34 + 1);
    v36 = 1 << ((i & 0x3F) - 32);
    v37 = 32 - (i & 0x3F);
    v38 = 1u >> v37;
    *(_DWORD *)v34 &= ~(1 << (i & 0x3F));
    if ( v37 >= 256 )
    {
      v38 = 0;
    }

    if ( (i & 0x3F) - 32 >= 256 )
    {
      v36 = 0;
    }

    *((_DWORD *)v34 + 1) = v35 & ~(v36 | v38);
  }
  else
  {
    v7 = n + i - 1;
    v8 = v7 >> 6;
    if ( v7 >> 6 == i >> 6 )
    {
      v40 = &(*b)[v5];
      v39 = *((_DWORD *)v40 + 1);
      v25 = 1 << n;
      v26 = 1u >> (32 - n);
      v27 = 1 << (n - 32);
      v28 = i & 0x3F;
      v29 = (i & 0x3F) - 32;
      v30 = 32 - (i & 0x3F);
      if ( n - 32 >= 256 )
      {
        v27 = 0;
      }

      if ( 32 - n >= 256 )
      {
        v26 = 0;
      }

      v31 = v27 | v26;
      if ( n >= 256 )
      {
        v25 = 0;
      }

      LODWORD((*b)[v5]) &= ~((v25 - 1) << v28);
      v32 = (v25 - 1) << v29;
      v33 = (unsigned int)(v25 - 1) >> v30;
      if ( v29 >= 256 )
      {
        v32 = 0;
      }

      if ( v30 >= 256 )
      {
        v33 = 0;
      }

      *((_DWORD *)v40 + 1) = v39 & ~(v33 | ((__PAIR64__(v31, v25) - 1) >> 32 << v28) | v32);
    }
    else
    {
      if ( v8 >= 8 )
      {
        runtime_panicIndexU();
      }

      v9 = &(*b)[v5];
      v10 = *((_DWORD *)v9 + 1);
      *(_DWORD *)v9 &= ~(-1 << (i & 0x3F));
      v11 = 32 - (i & 0x3F);
      v12 = 4294967295u >> v11;
      v13 = (i & 0x3F) - 32;
      v14 = -1 << v13;
      v15 = v5 + 1;
      if ( v13 >= 256 )
      {
        v14 = 0;
      }

      if ( v11 >= 256 )
      {
        v12 = 0;
      }

      *((_DWORD *)v9 + 1) = v10 & ~(v14 | v12 | (-1 << (i & 0x3F)));
      if ( v15 > v7 >> 6 )
      {
        runtime_panicSliceBU();
      }

      v16 = (uint64 *)b;
      if ( v8 - (i >> 6) != 1 )
      {
        runtime_memclrNoHeapPointers();
        v8 = v7 >> 6;
        v16 = (uint64 *)b;
      }

      v17 = &v16[v8];
      v18 = *((_DWORD *)v17 + 1);
      v19 = v7 & 0x3F;
      v20 = 31 - v19;
      v21 = 1u >> (31 - v19);
      v22 = v19 - 31;
      v23 = 1 << (v19++ - 31);
      v24 = 1 << v19;
      if ( v19 >= 256 )
      {
        v24 = 0;
      }

      LODWORD(v16[v8]) &= -v24;
      if ( v22 >= 256 )
      {
        v23 = 0;
      }

      if ( v20 >= 256 )
      {
        v21 = 0;
      }

      *((_DWORD *)v17 + 1) = ((unsigned __int64)-__SPAIR64__(v23 | v21, v24) >> 32) & v18;
    }
  }
}
