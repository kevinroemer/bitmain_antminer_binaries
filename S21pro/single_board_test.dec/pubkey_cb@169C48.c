int __fastcall pubkey_cb(int a1, int ***a2)
{
  int **v3; // r6
  int **v4; // r5

  if ( a1 == 3 )
  {
    EVP_PKEY_free((int)(*a2)[2]);
    return 1;
  }

  else if ( a1 == 5 )
  {
    v3 = *a2;
    v4 = *a2;
    EVP_PKEY_free((int)(*a2)[2]);
    v4[2] = nullptr;
    ERR_set_mark();
    if ( x509_pubkey_decode(v4 + 2, v3) == -1 )
    {
      return 0;
    }
    else
    {
      ERR_pop_to_mark();
      return 1;
    }
  }
  else
  {
    return 1;
  }
}
