// runtime.parsegodebug
void __gostk runtime_parsegodebug(string godebug, map_string_bool_0 seen)
{
  int len; // r7
  int v3; // r10
  int v4; // r1
  map_string_bool_0 v5; // r3
  uint8 *str; // r4
  unsigned int j; // r5
  int k; // r6
  unsigned int r0_high; // r1
  uint8 *v10; // r3
  int v11; // r2
  uint8 *v12; // r0
  int v13; // r1
  unsigned int v14; // r0
  uint8 *v15; // r2
  bool v16; // zf
  int v17; // r5
  int v18; // r0
  _DWORD *v19; // r8
  int r0; // r0
  _DWORD *v21; // r4
  _DWORD *v22; // r5
  uint8 *v23; // r0
  string s; // [sp+4h] [bp-48h]
  string sa; // [sp+4h] [bp-48h]
  int sb; // [sp+4h] [bp-48h]
  retval_6B570 ky; // [sp+Ch] [bp-40h]
  int i; // [sp+20h] [bp-2Ch]
  unsigned int v29; // [sp+24h] [bp-28h]
  int v30; // [sp+28h] [bp-24h]
  int v31; // [sp+2Ch] [bp-20h]
  __int32 p_len_0; // [sp+30h] [bp-1Ch]
  uint8 *value_str; // [sp+34h] [bp-18h]
  uint8 *key; // [sp+40h] [bp-Ch]
  runtime_dbgVar **key_4; // [sp+44h] [bp-8h]
  uint8 *p_str_0; // [sp+48h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = seen;
  str = godebug.str;
  for ( j = godebug.len; j; j = p_len_0 )
  {
    if ( v5 )
    {
      for ( k = j - 1; ; --k )
      {
        if ( k < 0 )
        {
          k = 0;
          v23 = str;
          str = nullptr;
          goto LABEL_x12CC;
        }

        if ( k >= j )
        {
          runtime_panicIndex();
        }

        len = str[k];
        if ( len == 44 )
        {
          break;
        }
      }

      if ( k > j )
      {
        runtime_panicSliceAlen();
      }

      if ( j < k + 1 )
      {
        runtime_panicSliceB();
      }

      v23 = &str[(k + 1) & ((int)(1 - (j - k)) >> 31)];
      j = j - k - 1;

LABEL_x12CC:
      r0_high = j;
      v10 = v23;
      v11 = k;
      v12 = str;
    }
    else
    {
      internal_bytealg_IndexByteString();
      r0_high = HIDWORD(ky._r0);
      if ( ky._r0 >= 0 )
      {
        if ( j < HIDWORD(ky._r0) )
        {
          runtime_panicSliceAlen();
        }

        if ( j < HIDWORD(ky._r0) + 1 )
        {
          runtime_panicSliceB();
        }

        v10 = str;
        v12 = &str[(HIDWORD(ky._r0) + 1) & ((int)(1 - (j - HIDWORD(ky._r0))) >> 31)];
        v11 = j - HIDWORD(ky._r0) - 1;
      }
      else
      {
        v10 = str;
        v11 = 0;
        v12 = nullptr;
        r0_high = j;
      }
    }

    p_len_0 = v11;
    p_str_0 = v12;
    v29 = r0_high;
    key = v10;
    internal_bytealg_IndexByteString();
    if ( ky._r0 >= 0 )
    {
      if ( v29 < HIDWORD(ky._r0) )
      {
        runtime_panicSliceAlen();
      }

      if ( v29 < HIDWORD(ky._r0) + 1 )
      {
        runtime_panicSliceB();
      }

      i = HIDWORD(ky._r0);
      v31 = HIDWORD(ky._r0) + 1;
      LODWORD(ky._r0) = key;
      *(_DWORD *)&ky._r1 = runtime_mapaccess1_faststr(
                             (internal_abi_MapType *)&RTYPE_map_string_bool,
                             (runtime_hmap *)seen,
                             (string)ky._r0);
      v13 = i;
      v14 = v29 - i;
      v15 = &key[v31 & ((int)(1 - (v29 - i)) >> 31)];
      if ( !**(_BYTE **)&ky._r1 )
      {
        value_str = &key[v31 & ((int)(1 - (v29 - i)) >> 31)];
        v31 = v29 - i;
        v16 = seen == nullptr;
        if ( seen )
        {
          *(_BYTE *)runtime_mapassign_faststr(
                      (internal_abi_MapType *)&RTYPE_map_string_bool,
                      (runtime_hmap *)seen,
                      (string)__PAIR64__(i, (unsigned int)key)) = 1;
          v16 = seen == nullptr;
          v14 = v29 - i;
          v13 = i;
          v15 = value_str;
        }

        if ( v16 )
        {
          if ( v13 == 14 )
          {
            runtime_memequal();
            v13 = i;
            v15 = value_str;
            v17 = BYTE4(ky._r0);
            v14 = v29 - i;
          }
          else
          {
            v17 = 0;
          }
        }
        else
        {
          v17 = 0;
        }

        if ( !v17 )
        {
          *((_DWORD *)&ky._r1 + 1) = v14 - 1;
          j = (unsigned int)runtime_dbgvars.array;
          key_4 = runtime_dbgvars.array;
          len = runtime_dbgvars.len;
          v31 = runtime_dbgvars.len;
          v18 = 0;
          goto LABEL_x1138;
        }

        s.str = v15;
        s.len = v14 - 1;
        ky = runtime_atoi64(s);
        if ( HIDWORD(ky._r0) == SLODWORD(ky._r0) >> 31 && ky._r1 )
        {
          runtime_MemProfileRate = ky._r0;
        }
      }
    }

LABEL_xECC:
    v5 = seen;
    str = p_str_0;
  }

  if ( runtime_debug.cgocheck > 1 )
  {
    sa.str = (uint8 *)"cgocheck > 1 mode is no longer supported at runtime. Use GOEXPERIMENT=cgocheck2 at build time instead.";
    sa.len = 102;
    runtime_throw(sa);
    while ( 1 )
    {
      do
      {
        ++v18;

LABEL_x1138:
        if ( v18 >= len )
        {
          goto LABEL_xECC;
        }

        v19 = *(_DWORD **)(j + 4 * v18);
      }
      while ( v19[1] != v13 );

      v30 = v18;
      sb = *v19;
      runtime_memequal();
      if ( BYTE4(ky._r0) )
      {
        ky = runtime_atoi64((string)__PAIR64__(*((unsigned int *)&ky._r1 + 1), (unsigned int)value_str));
        r0 = ky._r0;
        if ( HIDWORD(ky._r0) != SLODWORD(ky._r0) >> 31 )
        {
          r0 = 0;
        }

        if ( HIDWORD(ky._r0) == SLODWORD(ky._r0) >> 31 && ky._r1 )
        {
          if ( seen )
          {
            v21 = v19;
          }
          else
          {
            v21 = v19;
            v22 = (_DWORD *)v19[2];
            if ( v22 )
            {
              *v22 = r0;
              goto LABEL_x1174;
            }
          }

          if ( v21[3] )
          {
            internal_runtime_atomic_Storeint32();
          }
        }
      }

LABEL_x1174:
      v18 = v30;
      v13 = i;
      j = (unsigned int)key_4;
      len = v31;
    }
  }
}
