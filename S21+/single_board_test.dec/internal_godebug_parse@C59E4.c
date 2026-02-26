// internal/godebug.parse
void __gostk internal_godebug_parse(map_string_bool_0 did, string s)
{
  internal_bisect_Matcher_0 **v2; // r8
  int v3; // r10
  int v4; // r1
  unsigned __int32 len; // r1
  __int32 v6; // r3
  uint8 *str; // r4
  unsigned __int32 v8; // r0
  int v9; // r2
  __int32 v10; // r5
  int v11; // r5
  __int32 v12; // r6
  uint8 *v13; // r5
  internal_godebug_value_0 **v14; // r1
  internal_godebug_value_0 *v15; // r0
  internal_godebug_value_0 *v16; // r0
  internal_bisect_Matcher_0 *v17; // r0
  int j; // r5
  unsigned __int32 v19; // r2
  int v20; // r5
  int v21; // r3
  uint8 *v22; // r5
  internal_bisect_Matcher_0 *r0; // r1
  internal_godebug_value_0 **v24; // r0
  int v_low; // r11
  string pattern; // [sp+4h] [bp-34h]
  internal_godebug_value_0 **pattern_4; // [sp+8h] [bp-30h]
  string ky; // [sp+Ch] [bp-2Ch]
  internal_godebug_setting_0 *kya; // [sp+Ch] [bp-2Ch]
  __int32 v30; // [sp+18h] [bp-20h]
  int eq; // [sp+1Ch] [bp-1Ch]
  int i; // [sp+20h] [bp-18h]
  int end; // [sp+24h] [bp-14h]
  int v34; // [sp+28h] [bp-10h]
  int v35; // [sp+28h] [bp-10h]
  uint8 *name_str; // [sp+2Ch] [bp-Ch]
  internal_godebug_value_0 *v; // [sp+30h] [bp-8h]
  internal_godebug_value_0 **v38; // [sp+34h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  len = s.len;
  v6 = s.len - 1;
  str = s.str;
  v8 = s.len;
  v9 = -1;
  while ( v6 >= -1 )
  {
    if ( v6 == -1 )
    {
      goto LABEL_xA40;
    }

    if ( v8 <= v6 )
    {
      runtime_panicIndex();
    }

    v11 = str[v6];
    if ( v11 == 44 )
    {
LABEL_xA40:
      if ( v9 >= 0 )
      {
        if ( v8 < v9 )
        {
          runtime_panicSliceAlen();
        }

        if ( v9 < (unsigned int)(v6 + 1) )
        {
          runtime_panicSliceB();
        }

        v12 = v9 - v6;
        v13 = &str[(v6 + 1) & ((1 - (v9 - v6)) >> 31)];
        if ( v8 < len )
        {
          runtime_panicSliceAlen();
        }

        if ( len < v9 + 1 )
        {
          runtime_panicSliceB();
        }

        i = v6;
        name_str = &str[(v6 + 1) & ((1 - (v9 - v6)) >> 31)];
        v34 = v9 + 1;
        end = len;
        eq = v9;
        ky.str = name_str;
        v30 = v12 - 1;
        ky.len = v12 - 1;
        if ( !*(_BYTE *)runtime_mapaccess1_faststr(
                          (internal_abi_MapType *)&RTYPE_map_string_bool,
                          (runtime_hmap *)did,
                          ky) )
        {
          v = (internal_godebug_value_0 *)&s.str[v34 & ((1 - (end - eq)) >> 31)];
          v35 = end - eq;
          *(_BYTE *)runtime_mapassign_faststr(
                      (internal_abi_MapType *)&RTYPE_map_string_bool,
                      (runtime_hmap *)did,
                      (string)__PAIR64__(v30, (unsigned int)v13)) = 1;
          pattern_4 = (internal_godebug_value_0 **)runtime_newobject((internal_abi_Type *)&RTYPE_internal_godebug_value);
          v14 = pattern_4;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            v16 = pattern_4[2];
            runtime_gcWriteBarrier3();
            *v2 = v17;
            v15 = v;
            v2[1] = (internal_bisect_Matcher_0 *)v;
            v2[2] = (internal_bisect_Matcher_0 *)*v14;
          }
          else
          {
            v15 = v;
          }

          v38 = v14;
          v14[2] = nullptr;
          v14[1] = (internal_godebug_value_0 *)(v35 - 1);
          *v14 = v15;
          for ( j = 0; j < v35 - 1; ++j )
          {
            if ( *((_BYTE *)&v15->text.str + j) == 35 )
            {
              v14[1] = (internal_godebug_value_0 *)j;
              v21 = v35 - j;
              v22 = (uint8 *)v15 + ((j + 1) & ((2 - (v35 - j)) >> 31));
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *v2 = (internal_bisect_Matcher_0 *)v15;
                v2[1] = (internal_bisect_Matcher_0 *)*v14;
              }

              *v14 = v15;
              pattern.str = v22;
              pattern.len = v21 - 2;
              r0 = internal_bisect_New(pattern)._r0;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *v2 = r0;
                v24 = v38;
                v2[1] = (internal_bisect_Matcher_0 *)v38[2];
              }
              else
              {
                v24 = v38;
              }

              v24[2] = (internal_godebug_value_0 *)r0;
              break;
            }
          }

          kya = internal_godebug_lookup((string)__PAIR64__(v30, (unsigned int)name_str));
          v_low = SLOBYTE(kya->value.v);
          sync_atomic_StorePointer(&kya->value.v, v38);
        }

        v8 = s.len;
        v6 = i;
        str = s.str;
      }

      v19 = v6;
      v6 = -1;
      len = v19;
    }

    else if ( v11 == 61 )
    {
      v19 = v6;
    }
    else
    {
      v20 = v9;
      v19 = v6;
      v6 = v20;
    }

    v10 = v19 - 1;
    v9 = v6;
    v6 = v10;
  }
}
