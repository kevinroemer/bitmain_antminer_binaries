int CRYPTO_pop_info()
{
  int v0; // r5
  int v2; // r0
  _DWORD *v3; // r5
  int v4; // r6
  int v5; // r1
  int v6; // r0
  int v7; // r3
  bool v8; // zf
  int v9; // r2
  void *v10; // r0
  int v11; // r5
  _BYTE v12[8]; // [sp+4h] [bp-28h] BYREF
  _BYTE v13[32]; // [sp+Ch] [bp-20h] BYREF

  if ( (mh_mode & 1) == 0 )
  {
    return 0;
  }

  CRYPTO_THREADID_current(v12);
  CRYPTO_lock(5, 20, (int)"mem_dbg.c", 285);
  if ( (mh_mode & 2) != 0 )
  {
    CRYPTO_lock(6, 20, (int)"mem_dbg.c", 290);
  }
  else
  {
    v11 = CRYPTO_THREADID_cmp(disabling_threadid, v12);
    CRYPTO_lock(6, 20, (int)"mem_dbg.c", 290);
    if ( !v11 )
    {
      return 0;
    }
  }

  CRYPTO_mem_ctrl_constprop_2();
  if ( amih && (CRYPTO_THREADID_current(v13), v2 = lh_delete(amih, v13), (v3 = (_DWORD *)v2) != nullptr) )
  {
    v4 = *(_DWORD *)(v2 + 20);
    if ( v4 )
    {
      v5 = *(_DWORD *)(v2 + 20);
      v6 = amih;
      ++*(_DWORD *)(v4 + 24);
      lh_insert(v6, v5);
    }

    v7 = v3[6] - 1;
    v8 = v3[6] == 1;
    v3[6] = v7;
    if ( v7 < 0 || v8 )
    {
      v3[5] = 0;
      if ( v4 )
      {
        --*(_DWORD *)(v4 + 24);
      }

      v10 = v3;
      v0 = 1;
      CRYPTO_free(v10);
    }
    else
    {
      v0 = 1;
    }
  }
  else
  {
    v0 = 0;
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
  return v0;
}
