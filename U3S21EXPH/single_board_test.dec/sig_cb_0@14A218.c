int __fastcall sig_cb_0(int a1, _DWORD *a2)
{
  int result; // r0
  _DWORD *v5; // r0

  result = 1;
  if ( !a1 )
  {
    v5 = CRYPTO_malloc(8, (int)"dsa_asn1.c", 73);
    if ( v5 )
    {
      *v5 = 0;
      v5[1] = 0;
      *a2 = v5;
      return 2;
    }
    else
    {
      ERR_put_error(10, 114, 65, "dsa_asn1.c", 75);
      return 0;
    }
  }

  return result;
}
