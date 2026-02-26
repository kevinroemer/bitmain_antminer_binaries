// runtime.(*pallocBits).summarize
unsigned __int64 __gostk runtime__ptr_pallocBits_summarize(runtime_pallocBits *b)
{
  int v1; // r10
  int v2; // r1
  uint64 *v3; // r0
  int v4; // r1
  int v5; // r2
  unsigned int v6; // r3
  unsigned int v7; // r4
  int v8; // r11
  unsigned int v9; // r5
  unsigned int v10; // r6
  unsigned int v11; // r5
  unsigned int v12; // r3
  unsigned int v13; // r2
  int v14; // r6
  unsigned int v15; // r1
  int i; // r4
  unsigned __int64 v17; // r0
  int v18; // r11
  unsigned int v19; // r5
  unsigned int v20; // r6
  int v21; // r7
  unsigned int v22; // r8
  unsigned int v23; // r12
  unsigned int v24; // r2
  unsigned int v25; // r1
  unsigned int v26; // r2
  unsigned int v27; // r5
  unsigned __int64 v28; // r0
  int v29; // r3
  unsigned int v30; // r6
  unsigned int v31; // r9
  unsigned int v32; // r12
  unsigned int v33; // r8
  int v34; // r3
  int v35; // r3
  unsigned int v36; // r7
  unsigned int v37; // r9
  unsigned int v38; // r6
  unsigned int v39; // r0
  unsigned int v40; // r1
  unsigned int v41; // r0
  unsigned int v42; // r8
  unsigned int v43; // r9
  unsigned int v44; // r12
  unsigned int v45; // r4
  int v46; // r1
  int v47; // r7
  unsigned int v48; // r9
  unsigned int v49; // r12
  unsigned int v50; // r0
  unsigned int v51; // r8
  int v52; // r0
  uint start; // [sp+4h] [bp-Ch]
  int v54; // [sp+8h] [bp-8h]
  unsigned int v55; // [sp+Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = (uint64 *)b;
  v4 = 0;
  v5 = -1;
  v6 = 0;
  v7 = 0;
  while ( v4 < 8 )
  {
    v8 = (*b)[0];
    v9 = (*b)[v4];
    v10 = HIDWORD((*b)[v4]);
    if ( v10 == 0 && v9 == 0 )
    {
      v11 = v6 + 64;
      v12 = v5;
      v13 = v7;
    }
    else
    {
      v12 = (__clz(__rbit32(v10)) & ~((int)((v9 >> 1) - v9) >> 31)) + __clz(__rbit32(v9)) + v6;
      v11 = __clz(v10) + __clz(v9 | ((int)((v10 >> 1) - v10) >> 31));
      if ( v5 == -1 )
      {
        v13 = v12;
      }
      else
      {
        v14 = v5;
        v13 = v12;
        v12 = v14;
      }

      if ( v7 >= v13 )
      {
        v13 = v7;
      }
    }

    ++v4;
    v7 = v13;
    v5 = v12;
    v6 = v11;
  }

  if ( v5 == -1 )
  {
    return 35184506307072LL;
  }

  v15 = v6;
  if ( v7 >= v6 )
  {
    v6 = v7;
  }

  if ( v6 >= 62 )
  {
    if ( v6 == 262144 )
    {
      return -9223372036854775808LL;
    }

    LODWORD(v17) = v5 & 0x3FFFF | (v6 << 18);
    HIDWORD(v17) = ((v6 & 0x3FFFF) >> 14) | (16 * (v15 & 0x3FFFF));
    return v17;
  }
  else
  {
    v55 = v15;
    start = v5;
    for ( i = 0; i < 8; ++i )
    {
      v18 = *(char *)v3;
      v19 = v3[i];
      v20 = HIDWORD(v3[i]);
      v21 = ((unsigned __int8)__clz(__rbit32(v19))
           + ((unsigned __int8)__clz(__rbit32(v20)) & (unsigned __int8)~(unsigned __int8)((int)((v19 >> 1) - v19) >> 31)))
          & 0x3F;
      v22 = v20 >> v21;
      v23 = v20 << (32 - v21);
      v24 = v20 >> (v21 - 32);
      if ( (unsigned int)(v21 - 32) >= 256 )
      {
        v24 = 0;
      }

      if ( (unsigned int)(32 - v21) >= 256 )
      {
        v23 = 0;
      }

      v25 = v24 | v23 | (v19 >> v21);
      if ( (((v25 & (v25 + 1)) == 0) & ((((__PAIR64__(v22, v25) + 1) >> 32) & (v20 >> v21)) == 0)) == 0 )
      {
        v54 = i;
        v26 = 1;
        v27 = v6;
        while ( v6 )
        {
          if ( v26 >= v6 )
          {
            v29 = v6 & 0x3F;
            v30 = v22 | (v22 >> v29);
            v31 = v22 << (32 - v29);
            v32 = v29 - 32;
            v33 = v22 >> (v29 - 32);
            if ( (unsigned int)(32 - v29) >= 256 )
            {
              v31 = 0;
            }

            v34 = v31 | (v25 >> v29);
            if ( v32 >= 256 )
            {
              v33 = 0;
            }

            v25 |= v34 | v33;
            if ( (((__PAIR64__(v30, v25) + 1) >> 32) & v30) == 0 && (v25 & (v25 + 1)) == 0 )
            {
              v6 = v27;
              goto LABEL_xF0C;
            }

LABEL_x10A0:
            v35 = (((unsigned __int8)__clz(__rbit32(~v30))
                  & (unsigned __int8)~(unsigned __int8)((int)((~v25 >> 1) + v25 + 1) >> 31))
                 + (unsigned __int8)__clz(__rbit32(~v25)))
                & 0x3F;
            v36 = v30 >> v35;
            v37 = v30 << (32 - v35);
            v38 = v30 >> (v35 - 32);
            v39 = __clz(__rbit32(v36));
            if ( (unsigned int)(v35 - 32) >= 256 )
            {
              v38 = 0;
            }

            if ( (unsigned int)(32 - v35) >= 256 )
            {
              v37 = 0;
            }

            v40 = v38 | v37 | (v25 >> v35);
            v41 = (v39 & ~((int)((v40 >> 1) - v40) >> 31)) + __clz(__rbit32(v40));
            v42 = 32 - (v41 & 0x3F);
            v43 = v36 << v42;
            v44 = (v41 & 0x3F) - 32;
            v45 = v36 >> v44;
            v27 += v41;
            if ( v42 >= 256 )
            {
              v43 = 0;
            }

            v46 = v43 | (v40 >> (v41 & 0x3F));
            if ( v44 >= 256 )
            {
              v45 = 0;
            }

            v25 = v45 | v46;
            if ( (((v25 & (v25 + 1)) == 0)
                & ((((__PAIR64__(v36 >> (v41 & 0x3F), v25) + 1) >> 32) & (v36 >> (v41 & 0x3F))) == 0)) != 0 )
            {
              v3 = (uint64 *)b;
              i = v54;
              v6 = v27;
              goto LABEL_xF0C;
            }

            i = v54;
            v6 = v41;
            v22 = v36 >> (v41 & 0x3F);
            v3 = (uint64 *)b;
          }
          else
          {
            v47 = v22 | (v22 >> (v26 & 0x3F));
            v48 = 32 - (v26 & 0x3F);
            v49 = v22 << v48;
            v50 = (v26 & 0x3F) - 32;
            v51 = v22 >> v50;
            if ( v50 >= 256 )
            {
              v51 = 0;
            }

            if ( v48 >= 256 )
            {
              v49 = 0;
            }

            v52 = v49 | (v25 >> (v26 & 0x3F)) | v51 | v25;
            if ( (((__PAIR64__(v47, v52) + 1) >> 32) & (unsigned int)v47) == 0 && (v52 & (v52 + 1)) == 0 )
            {
              v3 = (uint64 *)b;
              v6 = v27;
              goto LABEL_xF0C;
            }

            v6 -= v26;
            v26 *= 2;
            v22 = v47;
            v25 = v52;
            v3 = (uint64 *)b;
          }
        }

        v30 = v22;
        goto LABEL_x10A0;
      }

LABEL_xF0C:
      v15 = v55;
      v5 = start;
    }

    if ( v6 == 262144 )
    {
      return -9223372036854775808LL;
    }

    LODWORD(v28) = v5 & 0x3FFFF | (v6 << 18);
    HIDWORD(v28) = ((v6 & 0x3FFFF) >> 14) | (16 * (v15 & 0x3FFFF));
    return v28;
  }
}
