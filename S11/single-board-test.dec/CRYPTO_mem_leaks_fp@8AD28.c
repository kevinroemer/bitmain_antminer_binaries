int __fastcall CRYPTO_mem_leaks_fp(int result)
{
  int v1; // r6
  int v2; // r0
  int v3; // r0
  int v4; // r5
  int v5; // r3

  v1 = result;
  if ( mh )
  {
    v2 = CRYPTO_mem_ctrl_constprop_2();
    v3 = BIO_s_file(v2);
    v4 = BIO_new(v3);
    CRYPTO_lock(9, 20, (int)"mem_dbg.c", 212);
    if ( (mh_mode & 1) != 0 )
    {
      v5 = num_disable;
      if ( num_disable )
      {
        --num_disable;
        if ( v5 == 1 )
        {
          mh_mode |= 2u;
          CRYPTO_lock(10, 27, (int)"mem_dbg.c", 265);
        }
      }
    }

    result = CRYPTO_lock(10, 20, (int)"mem_dbg.c", 274);
    if ( v4 )
    {
      BIO_ctrl(v4, 106, 0, v1);
      CRYPTO_mem_leaks(v4);
      return BIO_free(v4);
    }
  }

  return result;
}
