int __fastcall CRYPTO_dbg_malloc(int result, int a2, int a3, int a4, char a5)
{
  _DWORD *v5; // r6
  _BYTE *v9; // r4
  _DWORD *v10; // r0
  char v11; // r3
  int v12; // r2
  int v13; // r3
  int v14; // r0
  int v15; // r0
  int v16; // r3
  int v17; // r3
  int v18; // r2
  int v19; // r4
  _BYTE v20[8]; // [sp+Ch] [bp-28h] BYREF
  _BYTE v21[32]; // [sp+14h] [bp-20h] BYREF

  v5 = (_DWORD *)result;
  if ( (a5 & 0x7F) == 1 )
  {
    if ( result )
    {
      result = mh_mode << 31;
      if ( (mh_mode & 1) != 0 )
      {
        CRYPTO_THREADID_current(v20);
        CRYPTO_lock(5, 20, (int)"mem_dbg.c", 285);
        if ( (mh_mode & 2) != 0 )
        {
          CRYPTO_lock(6, 20, (int)"mem_dbg.c", 290);
        }
        else
        {
          v19 = CRYPTO_THREADID_cmp(disabling_threadid, v20);
          result = CRYPTO_lock(6, 20, (int)"mem_dbg.c", 290);
          if ( !v19 )
          {
            return result;
          }
        }

        CRYPTO_mem_ctrl_constprop_2();
        v9 = CRYPTO_malloc(36, (int)"mem_dbg.c", 481);
        v10 = v5;
        if ( v9 )
        {
          if ( !mh )
          {
            mh = lh_new(mem_LHASH_HASH, mem_LHASH_COMP);
            if ( !mh )
            {
              CRYPTO_free(v5);
              CRYPTO_free(v9);
              goto LABEL_x450;
            }
          }

          v11 = options;
          *(_DWORD *)v9 = v5;
          *((_DWORD *)v9 + 1) = a2;
          *((_DWORD *)v9 + 2) = a3;
          *((_DWORD *)v9 + 3) = a4;
          if ( (v11 & 2) != 0 )
          {
            CRYPTO_THREADID_current(v9 + 16);
            v11 = options;
          }
          else
          {
            v9[16] = 0;
            v9[17] = 0;
            v9[18] = 0;
            v9[19] = 0;
            v9[20] = 0;
            v9[21] = 0;
            v9[22] = 0;
            v9[23] = 0;
          }

          v12 = order;
          v13 = v11 & 1;
          if ( !v13 )
          {
            *((_DWORD *)v9 + 7) = 0;
          }

          *((_DWORD *)v9 + 6) = v12;
          order = v12 + 1;
          if ( v13 )
          {
            *((_DWORD *)v9 + 7) = sub_4B444(nullptr);
          }

          CRYPTO_THREADID_current(v21);
          v14 = amih;
          *((_DWORD *)v9 + 8) = 0;
          if ( v14 )
          {
            v15 = lh_retrieve(v14, v21);
            if ( v15 )
            {
              v16 = *(_DWORD *)(v15 + 24);
              *((_DWORD *)v9 + 8) = v15;
              *(_DWORD *)(v15 + 24) = v16 + 1;
            }
          }

          v10 = (_DWORD *)lh_insert(mh, v9);
          if ( !v10 )
          {
            goto LABEL_x450;
          }

          v17 = v10[8];
          if ( v17 )
          {
            --*(_DWORD *)(v17 + 24);
          }
        }

        CRYPTO_free(v10);

LABEL_x450:
        CRYPTO_lock(9, 20, (int)"mem_dbg.c", 212);
        if ( (mh_mode & 1) != 0 )
        {
          v18 = num_disable;
          if ( num_disable )
          {
            --num_disable;
            if ( v18 == 1 )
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

  return result;
}
