int __fastcall X509_CRL_check_suiteb(int a1, _DWORD *a2, int a3)
{
  char *v6; // r6
  int v7; // r0
  int curve_name; // r0
  bool v9; // zf
  bool v10; // zf

  if ( (a3 & 0x30000) == 0 )
  {
    return 0;
  }

  v6 = OBJ_obj2nid(**(_DWORD **)(*(_DWORD *)a1 + 4));
  if ( !a2 )
  {
    return 57;
  }

  if ( *a2 != 408 )
  {
    return 57;
  }

  v7 = EC_KEY_get0_group(a2[5]);
  if ( !v7 )
  {
    return 57;
  }

  curve_name = EC_GROUP_get_curve_name(v7);
  if ( curve_name == 715 )
  {
    v9 = v6 == (char *)795;
    if ( v6 != (char *)795 )
    {
      v9 = v6 + 1 == nullptr;
    }

    if ( !v9 )
    {
      return 59;
    }

    if ( (a3 & 0x20000) != 0 )
    {
      return 0;
    }
    else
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

    v10 = v6 == (char *)794;
    if ( v6 != (char *)794 )
    {
      v10 = v6 + 1 == nullptr;
    }

    if ( !v10 )
    {
      return 59;
    }

    if ( (a3 & 0x10000) != 0 )
    {
      return 0;
    }
    else
    {
      return 60;
    }
  }
}
