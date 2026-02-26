int __fastcall gost_cipher_ctl(int a1, int a2, int a3, _DWORD *a4)
{
  int v5; // r1

  if ( a2 == 6 )
  {
    v5 = *(_DWORD *)(a1 + 88);
    if ( RAND_bytes((int)a4) <= 0 )
    {
      ERR_GOST_error(111, 123, (int)"gost_crypt.c", 405);
      return -1;
    }
    else
    {
      return 1;
    }
  }

  else if ( a2 == 7 )
  {
    if ( a4 )
    {
      *a4 = 810;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    ERR_GOST_error(111, 129, (int)"gost_crypt.c", 420);
    return -1;
  }
}
