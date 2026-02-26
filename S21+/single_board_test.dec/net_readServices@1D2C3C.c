// net.readServices
void __gostk net_readServices()
{
  runtime_hmap **v0; // r8
  int v1; // r10
  int v2; // r1
  uint8 *str; // r0
  _BOOL4 ok; // r1
  __int32 len; // r2
  unsigned __int32 v6; // r1
  __int32 v7; // r1
  uint8 *v8; // r3
  __int32 v9; // r4
  int v10; // r5
  uint8 v11; // r6
  int v12; // r5
  int v13; // r6
  runtime_hmap *v14; // r0
  char *v15; // r0
  char v16; // t1
  runtime_hmap *v17; // r1
  signed __int32 v18; // r1
  signed __int32 i; // r2
  __int32 v20; // r4
  string name; // [sp+4h] [bp-54h]
  retval_1D1EC4 name_4; // [sp+8h] [bp-50h]
  retval_1D2164 ky; // [sp+Ch] [bp-4Ch]
  _slice_string v24; // [sp+14h] [bp-44h]
  retval_84FF0 v25; // [sp+14h] [bp-44h]
  signed __int32 v26; // [sp+24h] [bp-34h]
  int v27; // [sp+2Ch] [bp-2Ch]
  unsigned __int32 v28; // [sp+30h] [bp-28h]
  signed __int32 v29; // [sp+34h] [bp-24h]
  string *array; // [sp+38h] [bp-20h]
  uint8 *v31; // [sp+3Ch] [bp-1Ch]
  runtime_hmap *v32; // [sp+40h] [bp-18h]
  runtime_hmap *v33; // [sp+40h] [bp-18h]
  uint8 *s; // [sp+44h] [bp-14h]
  net_file_0 *s_4; // [sp+48h] [bp-10h]
  _DWORD v36[2]; // [sp+4Ch] [bp-Ch] BYREF
  void (**v37)(void); // [sp+54h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v37 = nullptr;
  name.str = (uint8 *)"/etc/services";
  name.len = 13;
  ky = net_open(name);
  if ( !ky._r1.tab )
  {
    s_4 = ky._r0;
    v36[0] = net_readServices_deferwrap1;
    v36[1] = ky._r0;
    v37 = (void (**)(void))v36;
    name_4 = net__ptr_file_readLine(ky._r0);
    str = name_4.s.str;
    ok = name_4.ok;
    len = name_4.s.len;
    while ( ok )
    {
      v28 = len;
      s = str;
      internal_bytealg_IndexByteString();
      v6 = *(_DWORD *)&name_4.ok;
      if ( *(int *)&name_4.ok < 0 )
      {
        v6 = v28;
      }

      else if ( v28 < *(_DWORD *)&name_4.ok )
      {
        runtime_panicSliceAlen();
      }

      v24 = net_splitAtBytes(
              (string)__PAIR64__(v6, (unsigned int)s),
              (string)(*(unsigned int *)"\xB7\x8B0" | 0x400000000LL));
      if ( v24.len >= 2 )
      {
        v7 = v24.array[1].len;
        v8 = v24.array[1].str;
        v9 = 0;
        v10 = 0;
        while ( v9 < v7 )
        {
          v11 = v8[v9];
          if ( v11 < 48u || v11 > 57u )
          {
            break;
          }

          v10 = (unsigned __int8)(v11 - 48) + 10 * v10;
          if ( v10 >= 16777215 )
          {
            v12 = 0;
            v13 = 16777215;
            goto LABEL_xDE0;
          }

          ++v9;
        }

        if ( v9 )
        {
          v13 = v10;
          v12 = 1;
        }
        else
        {
          v12 = 0;
          v9 = 0;
          v13 = 0;
        }

LABEL_xDE0:
        if ( v12 )
        {
          if ( v13 > 0 && v9 < v7 )
          {
            if ( v9 >= (unsigned int)v7 )
            {
              runtime_panicIndex();
            }

            if ( v8[v9] == 47 )
            {
              array = v24.array;
              v26 = v24.len;
              v27 = v7 - v9 - 1;
              v31 = &v8[(v9 + 1) & ((1 - (v7 - v9)) >> 31)];
              v25 = runtime_mapaccess2_faststr(
                      (internal_abi_MapType *)&RTYPE_map_string_map_string_int,
                      (runtime_hmap *)net_services,
                      (string)__PAIR64__(v27, (unsigned int)v31));
              v14 = *(runtime_hmap **)v25._r0;
              if ( !v25._r1 )
              {
                v32 = runtime_makemap_small();
                v15 = (char *)runtime_mapassign_faststr(
                                (internal_abi_MapType *)&RTYPE_map_string_map_string_int,
                                (runtime_hmap *)net_services,
                                (string)__PAIR64__(v27, (unsigned int)v31));
                v16 = *v15;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  v17 = v32;
                  *v0 = v32;
                  v0[1] = *(runtime_hmap **)v15;
                }
                else
                {
                  v17 = v32;
                }

                *(_DWORD *)v15 = v17;
                v14 = v17;
              }

              v33 = v14;
              v18 = v26;
              for ( i = 0; i < v18; ++i )
              {
                if ( i != 1 )
                {
                  v29 = i;
                  v20 = array[i].len;
                  *(_DWORD *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_int, v14, array[i]) = v13;
                  v14 = v33;
                  v18 = v26;
                  i = v29;
                }
              }
            }
          }
        }
      }

      name_4 = net__ptr_file_readLine(s_4);
      str = name_4.s.str;
      ok = name_4.ok;
      len = name_4.s.len;
    }

    (*v37)();
  }
}
