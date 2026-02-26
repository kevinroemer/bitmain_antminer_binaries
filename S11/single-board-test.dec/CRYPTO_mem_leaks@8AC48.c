int __fastcall CRYPTO_mem_leaks(int result)
{
  int v1; // r5
  int v2; // r2
  int v3; // r1
  int v4; // r2
  int v5; // r3
  int v6; // r6
  int v7; // [sp+4h] [bp-10h] BYREF
  int v8; // [sp+8h] [bp-Ch]
  int v9; // [sp+Ch] [bp-8h]

  v1 = result;
  if ( mh || amih )
  {
    CRYPTO_mem_ctrl_constprop_2();
    v7 = v1;
    v9 = 0;
    v8 = 0;
    if ( mh && (lh_doall_arg(mh, print_leak_LHASH_DOALL_ARG, &v7), v8) )
    {
      BIO_printf(v1, "%ld bytes leaked in %d chunks\n", v9, v8);
    }
    else
    {
      CRYPTO_lock(9, 20, (int)"mem_dbg.c", 747);
      v6 = mh_mode;
      mh_mode = 0;
      if ( mh )
      {
        ((void (*)(void))lh_free)();
        mh = 0;
      }

      if ( amih )
      {
        if ( !lh_num_items(amih, v3, v4, v5) )
        {
          lh_free(amih);
          amih = 0;
        }
      }

      mh_mode = v6;
      CRYPTO_lock(10, 20, (int)"mem_dbg.c", 768);
    }

    CRYPTO_lock(9, 20, (int)"mem_dbg.c", 212);
    if ( (mh_mode & 1) != 0 )
    {
      v2 = num_disable;
      if ( num_disable )
      {
        --num_disable;
        if ( v2 == 1 )
        {
          mh_mode |= 2u;
          CRYPTO_lock(10, 27, (int)"mem_dbg.c", 265);
        }
      }
    }

    return CRYPTO_lock(10, 20, (int)"mem_dbg.c", 274);
  }

  return result;
}
