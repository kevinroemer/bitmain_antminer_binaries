int __fastcall CRYPTO_push_info_(int a1, int a2, int a3)
{
  _BYTE *v7; // r5
  int v8; // r0
  int v9; // r2
  int v10; // r5
  _BYTE v11[12]; // [sp+0h] [bp-Ch] BYREF

  if ( (mh_mode & 1) != 0 )
  {
    CRYPTO_THREADID_current(v11);
    CRYPTO_lock(5, 20, (int)"mem_dbg.c", 285);
    if ( (mh_mode & 2) != 0 )
    {
      CRYPTO_lock(6, 20, (int)"mem_dbg.c", 290);
    }
    else
    {
      v10 = CRYPTO_THREADID_cmp(disabling_threadid, v11);
      CRYPTO_lock(6, 20, (int)"mem_dbg.c", 290);
      if ( !v10 )
      {
        return 0;
      }
    }

    CRYPTO_mem_ctrl_constprop_2();
    v7 = CRYPTO_malloc(28, (int)"mem_dbg.c", 397);
    if ( v7 )
    {
      if ( amih || (amih = lh_new(app_info_LHASH_HASH, app_info_LHASH_COMP)) != 0 )
      {
        CRYPTO_THREADID_current(v7);
        *((_DWORD *)v7 + 2) = a2;
        *((_DWORD *)v7 + 3) = a3;
        *((_DWORD *)v7 + 4) = a1;
        *((_DWORD *)v7 + 6) = 1;
        *((_DWORD *)v7 + 5) = 0;
        v8 = lh_insert(amih, v7);
        if ( v8 )
        {
          *((_DWORD *)v7 + 5) = v8;
        }
      }
      else
      {
        CRYPTO_free(v7);
      }
    }

    CRYPTO_lock(9, 20, (int)"mem_dbg.c", 212);
    if ( (mh_mode & 1) != 0 )
    {
      v9 = num_disable;
      if ( num_disable )
      {
        --num_disable;
        if ( v9 == 1 )
        {
          mh_mode |= 2u;
          CRYPTO_lock(10, 27, (int)"mem_dbg.c", 265);
        }
      }
    }

    CRYPTO_lock(10, 20, (int)"mem_dbg.c", 274);
  }

  return 0;
}
