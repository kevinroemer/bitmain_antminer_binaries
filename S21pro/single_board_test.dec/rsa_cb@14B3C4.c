int __fastcall rsa_cb(int a1, int *a2)
{
  int v4; // r0

  if ( !a1 )
  {
    v4 = RSA_new();
    *a2 = v4;
    if ( !v4 )
    {
      return 0;
    }

    return 2;
  }

  if ( a1 != 2 )
  {
    if ( a1 != 5 || *(_DWORD *)(*a2 + 4) != 1 )
    {
      return 1;
    }

    if ( rsa_multip_calc_product() != 1 )
    {
      return 0;
    }

    return 2;
  }

  RSA_free(*a2);
  *a2 = 0;
  return 2;
}
