int __fastcall tls1_check_ec_tmp_key(_DWORD *a1, int a2)
{
  _DWORD *v2; // r3
  int v4; // r5
  int result; // r0
  int v6; // r5
  int field_type; // r7
  int curve_name; // r0
  int v9; // r0
  int v10; // r1
  int v11; // r3
  char v12; // r3
  int v13; // r4
  int v14; // r5
  int v15; // r0
  int v16; // r5
  unsigned __int8 v17; // [sp+0h] [bp-Ch] BYREF
  unsigned __int8 v18; // [sp+1h] [bp-Bh]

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

    v6 = EC_KEY_get0_group(v2[11], a2, 0);
    if ( v6 && EC_GROUP_method_of() )
    {
      field_type = EC_METHOD_get_field_type();
      curve_name = EC_GROUP_get_curve_name(v6);
      v9 = tls1_ec_nid2curve_id(curve_name);
      if ( v9 )
      {
        v17 = 0;
        v18 = v9;
      }
      else
      {
        v17 = -1;
        if ( field_type == 406 )
        {
          v12 = 1;
        }
        else
        {
          v12 = 2;
        }

        v18 = v12;
      }

      return tls1_check_ec_key_constprop_4(a1, &v17);
    }

    return 0;
  }

  if ( a2 == 50380843 )
  {
    v18 = 23;
  }
  else
  {
    if ( a2 != 50380844 )
    {
      return 0;
    }

    v18 = 24;
  }

  v17 = 0;
  if ( !tls1_check_ec_key_constprop_4(a1, &v17) )
  {
    return 0;
  }

  v11 = a1[38];
  if ( *(_DWORD *)(v11 + 52) || *(_DWORD *)(v11 + 48) )
  {
    return 1;
  }

  result = v4;
  if ( v4 )
  {
    v13 = EC_KEY_get0_group(v4, v10, 0);
    if ( v13 && EC_GROUP_method_of() )
    {
      v14 = EC_METHOD_get_field_type();
      v15 = EC_GROUP_get_curve_name(v13);
      if ( tls1_ec_nid2curve_id(v15) )
      {
        return 1;
      }

      if ( v14 == 406 )
      {
        v16 = 1;
      }
      else
      {
        v16 = 2;
      }

      return v18 == v16;
    }

    return 0;
  }

  return result;
}
