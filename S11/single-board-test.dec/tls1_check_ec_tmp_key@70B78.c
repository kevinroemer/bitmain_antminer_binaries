int __fastcall tls1_check_ec_tmp_key(_DWORD *a1, int a2)
{
  _DWORD *v2; // r3
  int v4; // r5
  int result; // r0
  int v6; // r5
  int field_type; // r7
  int curve_name; // r0
  int v9; // r0
  int v10; // r3
  char v11; // r3
  int v12; // r4
  int v13; // r5
  int v14; // r0
  int v15; // r5
  unsigned __int8 v16; // [sp+0h] [bp-Ch] BYREF
  unsigned __int8 v17; // [sp+1h] [bp-Bh]

  v2 = (_DWORD *)a1[38];
  v4 = v2[11];
  if ( (v2[14] & 0x30000) == 0 )
  {
    if ( v2[13] )
    {
      return tls1_shared_curve(a1, v2[14] & 0x30000) != 0;
    }

    if ( !v4 )
    {
      return v2[12] != 0;
    }

    v6 = EC_KEY_get0_group(v2[11]);
    if ( v6 && EC_GROUP_method_of() )
    {
      field_type = EC_METHOD_get_field_type();
      curve_name = EC_GROUP_get_curve_name(v6);
      v9 = tls1_ec_nid2curve_id(curve_name);
      if ( v9 )
      {
        v16 = 0;
        v17 = v9;
      }
      else
      {
        v16 = -1;
        if ( field_type == 406 )
        {
          v11 = 1;
        }
        else
        {
          v11 = 2;
        }

        v17 = v11;
      }

      return tls1_check_ec_key_constprop_4(a1, &v16);
    }

    return 0;
  }

  if ( a2 == 50380843 )
  {
    v17 = 23;
  }
  else
  {
    if ( a2 != 50380844 )
    {
      return 0;
    }

    v17 = 24;
  }

  v16 = 0;
  if ( !tls1_check_ec_key_constprop_4(a1, &v16) )
  {
    return 0;
  }

  v10 = a1[38];
  if ( *(_DWORD *)(v10 + 52) || *(_DWORD *)(v10 + 48) )
  {
    return 1;
  }

  result = v4;
  if ( v4 )
  {
    v12 = EC_KEY_get0_group(v4);
    if ( v12 && EC_GROUP_method_of() )
    {
      v13 = EC_METHOD_get_field_type();
      v14 = EC_GROUP_get_curve_name(v12);
      if ( tls1_ec_nid2curve_id(v14) )
      {
        return 1;
      }

      if ( v13 == 406 )
      {
        v15 = 1;
      }
      else
      {
        v15 = 2;
      }

      return v17 == v15;
    }

    return 0;
  }

  return result;
}
