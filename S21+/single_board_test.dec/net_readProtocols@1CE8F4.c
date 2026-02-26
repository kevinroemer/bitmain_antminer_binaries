// net.readProtocols
void __gostk net_readProtocols()
{
  int v0; // r10
  int v1; // r1
  uint8 *str; // r0
  _BOOL4 ok; // r1
  __int32 len; // r2
  unsigned __int32 v5; // r1
  __int32 v6; // r5
  int v7; // r6
  uint8 v8; // r7
  int v9; // r3
  char *v10; // r0
  signed __int32 v11; // r2
  signed __int32 v12; // r3
  string name; // [sp+4h] [bp-5Ch]
  retval_1D1EC4 name_4; // [sp+8h] [bp-58h]
  retval_1D2164 f; // [sp+Ch] [bp-54h]
  _slice_string v16; // [sp+14h] [bp-4Ch]
  unsigned __int32 v17; // [sp+30h] [bp-30h]
  unsigned int v18; // [sp+34h] [bp-2Ch]
  signed __int32 v19; // [sp+38h] [bp-28h]
  uint8 *s; // [sp+44h] [bp-1Ch]
  net_file_0 *s_4; // [sp+48h] [bp-18h]
  uint8 *alias_str; // [sp+4Ch] [bp-14h]
  _DWORD v23[2]; // [sp+54h] [bp-Ch] BYREF
  void (**v24)(void); // [sp+5Ch] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  v24 = nullptr;
  name.str = (uint8 *)"/etc/protocols";
  name.len = 14;
  f = net_open(name);
  if ( !f._r1.tab )
  {
    s_4 = f._r0;
    v23[0] = net_readProtocols_deferwrap1;
    v23[1] = f._r0;
    v24 = (void (**)(void))v23;
    name_4 = net__ptr_file_readLine(f._r0);
    str = name_4.s.str;
    ok = name_4.ok;
    len = name_4.s.len;
    while ( ok )
    {
      v17 = len;
      s = str;
      internal_bytealg_IndexByteString();
      v5 = *(_DWORD *)&name_4.ok;
      if ( *(int *)&name_4.ok < 0 )
      {
        v5 = v17;
      }

      else if ( v17 < *(_DWORD *)&name_4.ok )
      {
        runtime_panicSliceAlen();
      }

      v16 = net_splitAtBytes(
              (string)__PAIR64__(v5, (unsigned int)s),
              (string)(*(unsigned int *)"\xB7\x8B0" | 0x400000000LL));
      if ( v16.len >= 2 )
      {
        v6 = 0;
        v7 = 0;
        while ( v6 < v16.array[1].len )
        {
          v8 = v16.array[1].str[v6];
          if ( v8 < 48u || v8 > 57u )
          {
            break;
          }

          v7 = (unsigned __int8)(v8 - 48) + 10 * v7;
          if ( v7 >= 16777215 )
          {
            v9 = 0;
            v7 = 16777215;
            goto LABEL_xA94;
          }

          ++v6;
        }

        if ( v6 )
        {
          v9 = 1;
        }
        else
        {
          v9 = 0;
          v7 = 0;
        }

LABEL_xA94:
        if ( v9 )
        {
          if ( !runtime_mapaccess2_faststr(
                  (internal_abi_MapType *)&RTYPE_map_string_int,
                  (runtime_hmap *)net_protocols,
                  *v16.array)._r1 )
          {
            *(_DWORD *)runtime_mapassign_faststr(
                         (internal_abi_MapType *)&RTYPE_map_string_int,
                         (runtime_hmap *)net_protocols,
                         *v16.array) = v7;
          }

          v10 = (char *)v16.array + (((2 - v16.cap) >> 31) & 0x10);
          v11 = v16.len - 2;
          v12 = 0;
          while ( v12 < v11 )
          {
            v19 = v12;
            alias_str = *(uint8 **)&v10[8 * v12];
            v18 = *(_DWORD *)&v10[8 * v12 + 4];
            if ( !runtime_mapaccess2_faststr(
                    (internal_abi_MapType *)&RTYPE_map_string_int,
                    (runtime_hmap *)net_protocols,
                    *(string *)&v10[8 * v12])._r1 )
            {
              *(_DWORD *)runtime_mapassign_faststr(
                           (internal_abi_MapType *)&RTYPE_map_string_int,
                           (runtime_hmap *)net_protocols,
                           (string)__PAIR64__(v18, (unsigned int)alias_str)) = v7;
            }

            v12 = v19 + 1;
            v10 = (char *)v16.array + (((2 - v16.cap) >> 31) & 0x10);
            v11 = v16.len - 2;
          }
        }
      }

      name_4 = net__ptr_file_readLine(s_4);
      str = name_4.s.str;
      ok = name_4.ok;
      len = name_4.s.len;
    }

    (*v24)();
  }
}
