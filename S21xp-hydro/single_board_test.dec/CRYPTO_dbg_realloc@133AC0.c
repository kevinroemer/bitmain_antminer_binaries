int __fastcall CRYPTO_dbg_realloc(int result, int a2, int a3, int a4, int a5, int a6)
{
  int v6; // r6
  int *v9; // r0
  int v10; // r2
  int v11; // r8
  _BYTE v12[8]; // [sp+Ch] [bp-2Ch] BYREF
  int v13[9]; // [sp+14h] [bp-24h] BYREF

  v6 = result;
  if ( a6 == 1 && a2 )
  {
    if ( !result )
    {
      return CRYPTO_dbg_malloc(a2, a3, a4, a5, 129);
    }

    result = mh_mode << 31;
    if ( (mh_mode & 1) != 0 )
    {
      CRYPTO_THREADID_current(v12);
      CRYPTO_lock(5, 20, (int)"mem_dbg.c", 285);
      if ( (mh_mode & 2) != 0 )
      {
        CRYPTO_lock(6, 20, (int)"mem_dbg.c", 290);
      }
      else
      {
        v11 = CRYPTO_THREADID_cmp(disabling_threadid, v12);
        result = CRYPTO_lock(6, 20, (int)"mem_dbg.c", 290);
        if ( !v11 )
        {
          return result;
        }
      }

      CRYPTO_mem_ctrl_constprop_2();
      v13[0] = v6;
      v9 = (int *)lh_delete(mh, v13);
      if ( v9 )
      {
        *v9 = a2;
        v9[1] = a3;
        lh_insert(mh, v9);
      }

      CRYPTO_lock(9, 20, (int)"mem_dbg.c", 212);
      if ( (mh_mode & 1) != 0 )
      {
        v10 = num_disable;
        if ( num_disable )
        {
          --num_disable;
          if ( v10 == 1 )
          {
            mh_mode |= 2u;
            CRYPTO_lock(10, 27, (int)"mem_dbg.c", 265);
          }
        }
      }

      return CRYPTO_lock(10, 20, (int)"mem_dbg.c", 274);
    }
  }

  return result;
}
