_DWORD *__fastcall eckey_type2param(int a1, int *a2)
{
  int v3; // r3
  _DWORD *v4; // r4
  _DWORD *v6; // r0
  char *v7; // r0
  int *v8; // r0
  int *v9; // r5
  int v10; // r0
  int v11; // r2
  char *v12; // [sp+Ch] [bp-4h] BYREF

  if ( a1 == 16 )
  {
    v11 = *a2;
    v12 = (char *)a2[2];
    v4 = d2i_ECParameters(nullptr, &v12, v11);
    v3 = 150;
    if ( v4 )
    {
      return v4;
    }

    goto LABEL_x606;
  }

  if ( a1 != 6 )
  {
    v3 = 172;

LABEL_x606:
    ERR_put_error(16, 220, 142, (int)"ec_ameth.c", v3);
    return nullptr;
  }

  v6 = EC_KEY_new();
  v4 = v6;
  if ( !v6 )
  {
    ERR_put_error(16, 220, 65, (int)"ec_ameth.c", 161);
    return nullptr;
  }

  v7 = OBJ_obj2nid((int)a2);
  v8 = EC_GROUP_new_by_curve_name((int)v7);
  v9 = v8;
  if ( v8 && (EC_GROUP_set_asn1_flag((int)v8, 1), EC_KEY_set_group((int)v4, v9)) )
  {
    EC_GROUP_free(v9);
  }
  else
  {
    v10 = (int)v4;
    v4 = nullptr;
    EC_KEY_free(v10);
  }

  return v4;
}
