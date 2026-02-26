int __fastcall WHIRLPOOL_BitUpdate(int result, char *a2, unsigned int a3)
{
  unsigned int v3; // r4
  unsigned int v4; // r3
  int v5; // r5
  unsigned int v6; // r6
  int v7; // r9
  int v8; // r7
  int v9; // r3
  int v10; // r3
  int v11; // r3
  int v12; // r3
  int v13; // r3
  int v14; // r3
  char *v15; // r8
  int v16; // r0
  int v17; // t1
  int v18; // r2
  int v19; // r1
  int v20; // r3
  int v21; // r9
  int v22; // r2
  unsigned int v23; // r4
  char *v24; // r8
  int v25; // r3
  int v26; // r7
  unsigned int v27; // r3
  char *v28; // r1
  unsigned int v29; // r9
  unsigned int v30; // r7
  size_t v31; // r2
  int v32; // r0
  int v33; // r7
  void *v34; // r0
  int v35; // r12
  int v36; // r3
  int v37; // r2
  int v38; // r0
  int v39; // t1
  int v40; // r10
  int v41; // r2
  size_t v42; // r2
  int v43; // [sp+4h] [bp-10h]

  v3 = *(_DWORD *)(result + 128);
  v4 = a3 + *(_DWORD *)(result + 132);
  v5 = result;
  v6 = a3;
  v7 = -a3 & 7;
  *(_DWORD *)(result + 132) = v4;
  v8 = v3 & 7;
  if ( a3 > v4 )
  {
    v9 = *(_DWORD *)(result + 136) + 1;
    *(_DWORD *)(result + 136) = v9;
    if ( !v9 )
    {
      v10 = *(_DWORD *)(result + 140) + 1;
      *(_DWORD *)(result + 140) = v10;
      if ( !v10 )
      {
        v11 = *(_DWORD *)(result + 144) + 1;
        *(_DWORD *)(result + 144) = v11;
        if ( !v11 )
        {
          v12 = *(_DWORD *)(result + 148) + 1;
          *(_DWORD *)(result + 148) = v12;
          if ( !v12 )
          {
            v13 = *(_DWORD *)(result + 152) + 1;
            *(_DWORD *)(result + 152) = v13;
            if ( !v13 )
            {
              v14 = *(_DWORD *)(result + 156) + 1;
              *(_DWORD *)(result + 156) = v14;
              if ( !v14 )
              {
                ++*(_DWORD *)(result + 160);
              }
            }
          }
        }
      }
    }
  }

  if ( !(v7 | v8) )
  {
    v24 = a2;
    goto LABEL_x514A;
  }

  if ( !a3 )
  {
    return result;
  }

  result = v3 >> 3;
  if ( v8 == v7 )
  {
    result += v5;
    v24 = a2 + 1;
    v25 = 255 >> v8;
    v26 = 8 - v8;
    v3 += v26;
    v6 = a3 - v26;
    *(_BYTE *)(result + 64) |= (unsigned __int8)v25 & *a2;
    if ( v3 == 512 )
    {
      v3 = 0;
      result = whirlpool_block(v5, v5 + 64, 1);
    }

    *(_DWORD *)(v5 + 128) = v3;

LABEL_x514A:
    while ( v6 )
    {
      while ( 1 )
      {
        v27 = 512 - v3;
        v28 = v24;
        v29 = (512 - v3) >> 3;
        if ( v3 )
        {
          break;
        }

        v30 = v6 >> 9;
        if ( !(v6 >> 9) )
        {
          break;
        }

        v6 &= 511u;
        v24 += 64 * v30;
        result = whirlpool_block(v5, v28, v30);
        if ( !v6 )
        {
          return result;
        }
      }

      v31 = (512 - v3) >> 3;
      v32 = (v3 >> 3) + 64;
      v3 += v6;
      v33 = v32;
      v34 = (void *)(v32 + v5);
      if ( v27 > v6 )
      {
        v42 = v6 >> 3;
        v6 = 0;
        result = (int)sub_4B2D8((void *)(v5 + v33), v24, v42);
      }
      else
      {
        v6 -= v27;
        v3 = 0;
        sub_4B2D8(v34, v24, v31);
        v24 += v29;
        result = whirlpool_block(v5, v5 + 64, 1);
      }

      *(_DWORD *)(v5 + 128) = v3;
    }

    return result;
  }

  v15 = a2;
  if ( (v3 & 7) == 0 )
  {
    while ( 1 )
    {
      v18 = v5 + result;
      if ( v6 <= 7 )
      {
        break;
      }

      v16 = (unsigned __int8)*v15;
      v3 += 8;
      v17 = (unsigned __int8)*++v15;
      v6 -= 8;
      result = v16 << v7;
      *(_BYTE *)(v18 + 64) = (v17 >> (8 - v7)) | result;
      if ( v3 > 511 )
      {
        v3 &= 511u;
        result = whirlpool_block(v5, v5 + 64, 1);
      }

      *(_DWORD *)(v5 + 128) = v3;
      if ( !v6 )
      {
        return result;
      }

      result = v3 >> 3;
    }

    v8 = 0;
    v19 = result + 1;
    v20 = v5 + result;
    v21 = (unsigned __int8)((unsigned __int8)*v15 << v7);
    LOBYTE(v22) = v21;
    goto LABEL_x50D2;
  }

  v35 = 8 - v7;
  v36 = v5 + result;
  v37 = result + 1;
  if ( v6 <= 7 )
  {
LABEL_x5208:
    v20 = v5 + result;
    v41 = *(unsigned __int8 *)(v5 + result + 64);
    v19 = result + 1;
    v21 = (unsigned __int8)((unsigned __int8)*v15 << v7);
    result = v21 >> v8;
    v22 = v41 | (v21 >> v8);

LABEL_x50D2:
    v23 = v6 + v3;
    *(_BYTE *)(v20 + 64) = v22;
    if ( v23 == 512 )
    {
      result = whirlpool_block(v5, v5 + 64, 1);
      v19 = 0;
      v23 = 0;
    }

    if ( v8 )
    {
      *(_BYTE *)(v5 + v19 + 64) = v21 << (8 - v8);
    }

    *(_DWORD *)(v5 + 128) = v23;
    return result;
  }

  while ( 1 )
  {
    v38 = (unsigned __int8)*v15;
    v3 += 8;
    v39 = (unsigned __int8)*++v15;
    v6 -= 8;
    v40 = (unsigned __int8)((v39 >> v35) | (v38 << v7));
    *(_BYTE *)(v36 + 64) |= v40 >> v8;
    if ( v3 > 511 )
    {
      v3 &= 511u;
      v43 = v35;
      whirlpool_block(v5, v5 + 64, 1);
      v37 = 0;
      v35 = v43;
    }

    *(_DWORD *)(v5 + 128) = v3;
    result = v3 >> 3;
    *(_BYTE *)(v5 + v37 + 64) = v40 << (8 - v8);
    if ( !v6 )
    {
      return result;
    }

    v36 = v5 + result;
    v37 = result + 1;
    if ( v6 <= 7 )
    {
      goto LABEL_x5208;
    }
  }
}
