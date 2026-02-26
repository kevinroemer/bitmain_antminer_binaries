// runtime.runGCProg
uintptr __gostk runtime_runGCProg(uint8 *prog, uint8 *dst)
{
  int v2; // r10
  int v3; // r1
  unsigned int v4; // r0
  uint8 *v6; // r2
  unsigned int v7; // r3
  uint8 v8; // r4
  unsigned int v9; // r5
  uint8 *v10; // r6
  unsigned int v11; // r1
  int v12; // r1
  unsigned int i; // r4
  int v14; // r1
  unsigned int j; // r4
  unsigned int v16; // r4
  uint8 *v17; // r7
  unsigned int v18; // r1
  unsigned int v19; // r8
  unsigned int v20; // r5
  unsigned int v21; // r7
  int v22; // r5
  uint8 *v23; // r8
  uint8 *v24; // r2
  int v25; // r9
  unsigned int v26; // r7
  unsigned int v27; // r5
  int v28; // r4
  int v29; // r2
  unsigned int v30; // r4
  uintptr v31; // r1
  unsigned int k; // r0
  uint8 v33; // r7
  int v34; // r8
  int v35; // r8
  int v36; // r9
  unsigned int v37; // r9
  unsigned int v38; // r0
  unsigned int v39; // r0
  unsigned int v40; // r7
  unsigned int v41; // r5
  int v42; // r7
  unsigned int v43; // r9
  unsigned int v44; // r5
  unsigned int v45; // r7
  int v46; // r0
  unsigned int v47; // r2
  int v48; // r7
  uint8 v49; // r5
  int v50; // r7
  int v51; // r7
  int v52; // r7
  unsigned int v53; // r7
  int v54; // r4
  int v55; // r5
  uintptr b; // [sp+4h] [bp-8h]
  uint8 *src; // [sp+8h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = 0;
  v6 = dst;
  v7 = 0;
  while ( 1 )
  {
    while ( v4 >= 8 )
    {
      *v6 = v7;
      v4 -= 8;
      v7 >>= 8;
      ++v6;
    }

    v8 = *prog;
    v9 = *prog & 0x7F;
    v10 = prog + 1;
    if ( (*prog & 0x80) == 0 )
    {
      break;
    }

    if ( (*prog & 0x7F) == 0 )
    {
      v12 = 0;
      for ( i = 0; ; i += 7 )
      {
        v49 = *v10;
        v50 = (*v10++ & 0x7F) << i;
        if ( i >= 256 )
        {
          v50 = 0;
        }

        v51 = v12 | v50;
        if ( (v49 & 0x80) == 0 )
        {
          break;
        }

        v12 = v51;
      }

      v9 = v51;
    }

    v14 = 0;
    for ( j = 0; ; j += 7 )
    {
      v33 = *v10;
      v34 = (*v10++ & 0x7F) << j;
      if ( j >= 256 )
      {
        v34 = 0;
      }

      v35 = v14 | v34;
      if ( (v33 & 0x80) == 0 )
      {
        break;
      }

      v14 = v35;
    }

    v16 = v9 * v35;
    if ( v9 > 25 )
    {
      v20 = v9 - v4;
      v21 = v20 + 7;
      v22 = v20 & 7;
      v23 = v6;
      v24 = &v6[-(v21 >> 3)];
      if ( v22 )
      {
        v25 = *v24++ >> (8 - v22);
        v26 = v22 + v4;
        v16 -= v22;
        if ( (unsigned int)(8 - v22) >= 256 )
        {
          v25 = 0;
        }

        v7 |= v25 << v4;
      }
      else
      {
        v26 = v4;
      }

      v27 = v16 >> 3;
      while ( v27 )
      {
        v36 = *v24 << v26;
        --v27;
        ++v24;
        if ( v26 >= 256 )
        {
          v36 = 0;
        }

        v37 = v7 | v36;
        *v23 = v37;
        v7 = v37 >> 8;
        ++v23;
      }

      v28 = v16 & 7;
      if ( v28 )
      {
        v29 = (((1 << v28) - 1) & *v24) << v26;
        v30 = v28 + v26;
        if ( v26 >= 256 )
        {
          v29 = 0;
        }

        v7 |= v29;
      }
      else
      {
        v30 = v26;
      }
    }
    else
    {
      v17 = v6 - 1;
      v18 = v4;
      v19 = v7;
      while ( v4 < v9 )
      {
        v7 = *v17 | (v7 << 8);
        v4 += 8;
        --v17;
      }

      if ( v4 > v9 )
      {
        v7 >>= v4 - v9;
        if ( v4 - v9 >= 256 )
        {
          v7 = 0;
        }
      }
      else
      {
        v9 = v4;
      }

      if ( v9 == 1 )
      {
        if ( v7 == 1 )
        {
          v38 = 25;
          v7 = 33554431;
        }
        else
        {
          v38 = v16;
        }
      }
      else
      {
        if ( 2 * v9 <= 25 )
        {
          v39 = v9;
          while ( v9 <= 32 )
          {
            v7 |= v7 << v9;
            v9 *= 2;
          }

          if ( !v39 )
          {
            runtime_panicdivide();
          }

          b = v7;
          src = v6;
          v44 = v18;
          v45 = v39;
          runtime_udiv();
          v47 = v46 * v45;
          v48 = 1 << (v46 * v45);
          if ( v47 >= 256 )
          {
            v48 = 0;
          }

          v18 = v44;
          v9 = v47;
          v7 = b & (v48 - 1);
          v6 = src;
        }

        v38 = v9;
      }

      while ( v38 <= v16 )
      {
        v40 = v38 + v18;
        v41 = v19 | (v7 << v18);
        while ( v40 >= 8 )
        {
          *v6 = v41;
          v41 >>= 8;
          v40 -= 8;
          ++v6;
        }

        v16 -= v38;
        v18 = v40;
        v19 = v41;
      }

      if ( v16 )
      {
        v42 = 1 << v16;
        v43 = v18 + v16;
        if ( v16 >= 256 )
        {
          v42 = 0;
        }

        v19 |= (v7 & (v42 - 1)) << v18;
      }
      else
      {
        v43 = v18;
      }

      v30 = v43;
      v7 = v19;
      v23 = v6;
    }

LABEL_x314:
    v4 = v30;
    prog = v10;
    v6 = v23;
  }

  if ( (*prog & 0x7F) != 0 )
  {
    v11 = 0;
    while ( v11 < v9 >> 3 )
    {
      v52 = *v10 << v4;
      ++v11;
      ++v10;
      v53 = v7 | v52;
      *v6 = v53;
      v7 = v53 >> 8;
      ++v6;
    }

    v54 = v8 & 7;
    if ( v54 )
    {
      v55 = *v10 << v4;
      v30 = v54 + v4;
      ++v10;
      v7 |= v55;
    }
    else
    {
      v30 = v4;
    }

    v23 = v6;
    goto LABEL_x314;
  }

  v31 = v4 + 8 * (v6 - dst);
  for ( k = (-v4 & 7) + v4; k; k -= 8 )
  {
    *v6 = v7;
    v7 >>= 8;
    ++v6;
  }

  return v31;
}
