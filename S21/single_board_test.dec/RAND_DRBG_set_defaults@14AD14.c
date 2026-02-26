int __fastcall RAND_DRBG_set_defaults(int a1, int a2)
{
  if ( (unsigned int)(a1 - 904) > 2 )
  {
    ERR_put_error(36, 121, 120, (int)"crypto/rand/drbg_lib.c", 159);
    return 0;
  }

  else if ( (a2 & 0xFFFFFFFE) != 0 )
  {
    ERR_put_error(36, 121, 132, (int)"crypto/rand/drbg_lib.c", 168);
    return 0;
  }
  else
  {
    rand_drbg_type = a1;
    rand_drbg_flags = a2;
    return 1;
  }
}
