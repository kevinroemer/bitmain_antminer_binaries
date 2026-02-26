int __fastcall CRYPTO_dbg_free(int result, int a2)
{
  int v2; // r4
  int v3; // r0
  void *v4; // r4
  _DWORD *v5; // r6
  int v6; // r3
  bool v7; // zf
  int v8; // r2
  int v9; // r6
  _DWORD *v10; // r7
  int v11; // r3
  _DWORD *v12; // r0
  _BYTE v13[8]; // [sp+4h] [bp-30h] BYREF
  int v14[9]; // [sp+Ch] [bp-28h] BYREF

  v2 = result;
  if ( !a2 )
  {
    if ( result )
    {
      result = mh_mode << 31;
      if ( (mh_mode & 1) != 0 )
      {
        CRYPTO_THREADID_current(v13);
        CRYPTO_lock(5, 20, (int)"mem_dbg.c", 285);
        if ( (mh_mode & 2) != 0 )
        {
          result = CRYPTO_lock(6, 20, (int)"mem_dbg.c", 290);
        }
        else
        {
          v9 = CRYPTO_THREADID_cmp(disabling_threadid, v13);
          result = CRYPTO_lock(6, 20, (int)"mem_dbg.c", 290);
          if ( !v9 )
          {
            return result;
          }
        }

        if ( mh )
        {
          CRYPTO_mem_ctrl_constprop_2();
          v14[0] = v2;
          v3 = lh_delete(mh, v14);
          v4 = (void *)v3;
          if ( v3 )
          {
            v5 = *(_DWORD **)(v3 + 32);
            if ( v5 )
            {
              v6 = v5[6] - 1;
              v7 = v5[6] == 1;
              v5[6] = v6;
              if ( v6 < 0 || v7 )
              {
                v10 = (_DWORD *)v5[5];
                if ( v10 )
                {
                  v11 = v10[6] - 1;
                  v7 = v10[6] == 1;
                  v10[6] = v11;
                  if ( v11 < 0 || v7 )
                  {
                    v12 = (_DWORD *)v10[5];
                    if ( v12 )
                    {
                      app_info_free(v12);
                    }

                    CRYPTO_free(v10);
                  }
                }

                CRYPTO_free(v5);
              }
            }

            CRYPTO_free(v4);
          }

          CRYPTO_lock(9, 20, (int)"mem_dbg.c", 212);
          if ( (mh_mode & 1) != 0 )
          {
            v8 = num_disable;
            if ( num_disable )
            {
              --num_disable;
              if ( v8 == 1 )
              {
                mh_mode |= 2u;
                CRYPTO_lock(10, 27, (int)"mem_dbg.c", 265);
              }
            }
          }

          return CRYPTO_lock(10, 20, (int)"mem_dbg.c", 274);
        }
      }
    }
  }

  return result;
}
