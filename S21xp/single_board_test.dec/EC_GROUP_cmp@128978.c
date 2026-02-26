int __fastcall EC_GROUP_cmp(_DWORD *a1, int a2, int a3)
{
  int v6; // r0
  int field_type; // r7
  int v8; // r0
  int result; // r0
  int *v10; // r8
  int *v11; // r9
  int *v12; // r10
  int *v13; // r7
  _BOOL4 v14; // r4
  int curve_name; // r7
  _DWORD *v16; // r7
  _DWORD *v17; // r0
  int *v18; // r8
  int *v19; // r7
  int *v20; // r6
  int v21; // r0
  bool v22; // zf
  int *v23; // r4
  int v24; // [sp+Ch] [bp-10h]
  int *v25; // [sp+10h] [bp-Ch]
  int *v26; // [sp+14h] [bp-8h]

  v6 = EC_GROUP_method_of((int)a1);
  field_type = EC_METHOD_get_field_type(v6);
  v8 = EC_GROUP_method_of(a2);
  if ( field_type != EC_METHOD_get_field_type(v8) )
  {
    return 1;
  }

  if ( EC_GROUP_get_curve_name((int)a1) )
  {
    if ( EC_GROUP_get_curve_name(a2) )
    {
      curve_name = EC_GROUP_get_curve_name((int)a1);
      if ( curve_name != EC_GROUP_get_curve_name(a2) )
      {
        return 1;
      }
    }
  }

  if ( (*(_DWORD *)*a1 & 2) != 0 )
  {
    return 0;
  }

  if ( a3 )
  {
    v24 = *(_DWORD *)*a1 & 2;
  }
  else
  {
    a3 = BN_CTX_new();
    result = -1;
    if ( !a3 )
    {
      return result;
    }

    v24 = a3;
  }

  BN_CTX_start(a3);
  v10 = (int *)BN_CTX_get(a3);
  v11 = (int *)BN_CTX_get(a3);
  v12 = (int *)BN_CTX_get(a3);
  v25 = (int *)BN_CTX_get(a3);
  v26 = (int *)BN_CTX_get(a3);
  v13 = (int *)BN_CTX_get(a3);
  if ( v13 )
  {
    if ( !(*(int (__fastcall **)(_DWORD *, int *, int *, int *, int))(*a1 + 28))(a1, v10, v11, v12, a3) )
    {
      goto LABEL_xA12;
    }

    if ( !(*(int (__fastcall **)(int, int *, int *, int *, int))(*(_DWORD *)a2 + 28))(a2, v25, v26, v13, a3) )
    {
      goto LABEL_xA12;
    }

    if ( BN_cmp(v10, v25) )
    {
      goto LABEL_xA12;
    }

    if ( BN_cmp(v11, v26) )
    {
      goto LABEL_xA12;
    }

    if ( BN_cmp(v12, v13) )
    {
      goto LABEL_xA12;
    }

    v16 = (_DWORD *)EC_GROUP_get0_generator((int)a1);
    v17 = (_DWORD *)EC_GROUP_get0_generator(a2);
    if ( EC_POINT_cmp(a1, v16, v17) )
    {
      goto LABEL_xA12;
    }

    v18 = (int *)EC_GROUP_get0_order((int)a1);
    v19 = (int *)EC_GROUP_get0_order(a2);
    v20 = (int *)EC_GROUP_get0_cofactor((int)a1);
    v21 = EC_GROUP_get0_cofactor(a2);
    v22 = v19 == nullptr;
    if ( v19 )
    {
      v22 = v18 == nullptr;
    }

    v23 = (int *)v21;
    if ( !v22 )
    {
      if ( !BN_cmp(v18, v19) )
      {
        v14 = BN_cmp(v20, v23) != 0;
        goto LABEL_xA14;
      }

LABEL_xA12:
      v14 = 1;

LABEL_xA14:
      BN_CTX_end(a3);
      BN_CTX_free(v24);
      return v14;
    }
  }

  BN_CTX_end(a3);
  BN_CTX_free(v24);
  return -1;
}
