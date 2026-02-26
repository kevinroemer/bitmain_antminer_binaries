_DWORD *__fastcall COMP_CTX_new(int a1)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r4
  int (*v4)(void); // r3

  v2 = (_DWORD *)CRYPTO_zalloc(24, "crypto/comp/comp_lib.c", 22);
  v3 = v2;
  if ( v2 )
  {
    v4 = *(int (**)(void))(a1 + 8);
    *v2 = a1;
    if ( v4 && !v4() )
    {
      CRYPTO_free(v3, "crypto/comp/comp_lib.c", 28);
      return nullptr;
    }
    else
    {
      return v3;
    }
  }
  else
  {
    ERR_put_error(41, 103, 65, "crypto/comp/comp_lib.c", 23);
    return nullptr;
  }
}
