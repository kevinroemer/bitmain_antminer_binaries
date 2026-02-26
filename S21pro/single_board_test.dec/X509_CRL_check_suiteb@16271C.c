int __fastcall X509_CRL_check_suiteb(int a1, int *a2, int a3)
{
  char *v6; // r6
  int v7; // r0
  int v8; // r0
  int curve_name; // r0
  bool v10; // zf
  bool v11; // zf

  if ( (a3 & 0x30000) == 0 )
  {
    return 0;
  }

  v6 = OBJ_obj2nid(*(_DWORD *)(a1 + 4));
  if ( !a2 )
  {
    return 57;
  }

  if ( EVP_PKEY_id((int)a2) != 408 )
  {
    return 57;
  }

  v7 = EVP_PKEY_get0_EC_KEY(a2);
  v8 = EC_KEY_get0_group(v7);
  if ( !v8 )
  {
    return 57;
  }

  curve_name = EC_GROUP_get_curve_name(v8);
  if ( curve_name == 715 )
  {
    v10 = v6 + 1 == nullptr;
    if ( v6 != (char *)-1 )
    {
      v10 = v6 == (char *)795;
    }

    if ( !v10 )
    {
      return 59;
    }

    if ( (a3 & 0x20000) == 0 )
    {
      return 60;
    }
  }
  else
  {
    if ( curve_name != 415 )
    {
      return 58;
    }

    v11 = v6 + 1 == nullptr;
    if ( v6 != (char *)-1 )
    {
      v11 = v6 == (char *)794;
    }

    if ( !v11 )
    {
      return 59;
    }

    if ( (a3 & 0x10000) == 0 )
    {
      return 60;
    }
  }

  return 0;
}
