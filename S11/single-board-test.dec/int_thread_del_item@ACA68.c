void __fastcall int_thread_del_item(int a1)
{
  int v2; // r3
  _DWORD *v3; // r4
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0
  void *v7; // r0
  void *v8; // r0
  void *v9; // r0
  void *v10; // r0
  void *v11; // r0
  void *v12; // r0
  void *v13; // r0
  void *v14; // r0
  void *v15; // r0
  void *v16; // r0
  void *v17; // r0
  void *v18; // r0
  void *v19; // r0
  int *v20; // [sp+4h] [bp-8h] BYREF

  v2 = err_fns;
  if ( !err_fns )
  {
    CRYPTO_lock(9, 1, (int)"err.c", 295);
    if ( !err_fns )
    {
      err_fns = (int)&err_defaults;
    }

    CRYPTO_lock(10, 1, (int)"err.c", 298);
    v2 = err_fns;
  }

  v20 = (int *)(*(int (__fastcall **)(_DWORD))(v2 + 20))(0);
  if ( v20 )
  {
    CRYPTO_lock(9, 1, (int)"err.c", 535);
    v3 = (_DWORD *)lh_delete(v20, a1);
    if ( int_thread_hash_references == 1 )
    {
      if ( int_thread_hash )
      {
        if ( !lh_num_items(int_thread_hash) )
        {
          lh_free((_DWORD *)int_thread_hash);
          int_thread_hash = 0;
        }
      }
    }

    CRYPTO_lock(10, 1, (int)"err.c", 543);
    (*(void (__fastcall **)(int **))(err_fns + 24))(&v20);
    if ( v3 )
    {
      v4 = (void *)v3[34];
      if ( v4 && (v3[50] & 1) != 0 )
      {
        CRYPTO_free(v4);
        v5 = (void *)v3[35];
        v3[34] = 0;
        v3[50] = 0;
        if ( !v5 )
        {
          goto LABEL_xAEE;
        }
      }
      else
      {
        v5 = (void *)v3[35];
        v3[50] = 0;
        if ( !v5 )
        {
          goto LABEL_xAEE;
        }
      }

      if ( (v3[51] & 1) != 0 )
      {
        CRYPTO_free(v5);
        v6 = (void *)v3[36];
        v3[35] = 0;
        v3[51] = 0;
        if ( !v6 )
        {
          goto LABEL_xB04;
        }

        goto LABEL_xAFA;
      }

LABEL_xAEE:
      v6 = (void *)v3[36];
      v3[51] = 0;
      if ( !v6 )
      {
        goto LABEL_xB04;
      }

LABEL_xAFA:
      if ( (v3[52] & 1) != 0 )
      {
        CRYPTO_free(v6);
        v7 = (void *)v3[37];
        v3[36] = 0;
        v3[52] = 0;
        if ( !v7 )
        {
          goto LABEL_xB1A;
        }

        goto LABEL_xB10;
      }

LABEL_xB04:
      v7 = (void *)v3[37];
      v3[52] = 0;
      if ( !v7 )
      {
        goto LABEL_xB1A;
      }

LABEL_xB10:
      if ( (v3[53] & 1) != 0 )
      {
        CRYPTO_free(v7);
        v8 = (void *)v3[38];
        v3[37] = 0;
        v3[53] = 0;
        if ( !v8 )
        {
          goto LABEL_xB30;
        }

        goto LABEL_xB26;
      }

LABEL_xB1A:
      v8 = (void *)v3[38];
      v3[53] = 0;
      if ( !v8 )
      {
        goto LABEL_xB30;
      }

LABEL_xB26:
      if ( (v3[54] & 1) != 0 )
      {
        CRYPTO_free(v8);
        v9 = (void *)v3[39];
        v3[38] = 0;
        v3[54] = 0;
        if ( !v9 )
        {
          goto LABEL_xB46;
        }

        goto LABEL_xB3C;
      }

LABEL_xB30:
      v9 = (void *)v3[39];
      v3[54] = 0;
      if ( !v9 )
      {
        goto LABEL_xB46;
      }

LABEL_xB3C:
      if ( (v3[55] & 1) != 0 )
      {
        CRYPTO_free(v9);
        v10 = (void *)v3[40];
        v3[39] = 0;
        v3[55] = 0;
        if ( !v10 )
        {
          goto LABEL_xB5C;
        }

        goto LABEL_xB52;
      }

LABEL_xB46:
      v10 = (void *)v3[40];
      v3[55] = 0;
      if ( !v10 )
      {
        goto LABEL_xB5C;
      }

LABEL_xB52:
      if ( (v3[56] & 1) != 0 )
      {
        CRYPTO_free(v10);
        v11 = (void *)v3[41];
        v3[40] = 0;
        v3[56] = 0;
        if ( !v11 )
        {
          goto LABEL_xB72;
        }

        goto LABEL_xB68;
      }

LABEL_xB5C:
      v11 = (void *)v3[41];
      v3[56] = 0;
      if ( !v11 )
      {
        goto LABEL_xB72;
      }

LABEL_xB68:
      if ( (v3[57] & 1) != 0 )
      {
        CRYPTO_free(v11);
        v12 = (void *)v3[42];
        v3[41] = 0;
        v3[57] = 0;
        if ( !v12 )
        {
          goto LABEL_xB88;
        }

        goto LABEL_xB7E;
      }

LABEL_xB72:
      v12 = (void *)v3[42];
      v3[57] = 0;
      if ( !v12 )
      {
        goto LABEL_xB88;
      }

LABEL_xB7E:
      if ( (v3[58] & 1) != 0 )
      {
        CRYPTO_free(v12);
        v13 = (void *)v3[43];
        v3[42] = 0;
        v3[58] = 0;
        if ( !v13 )
        {
          goto LABEL_xB9E;
        }

        goto LABEL_xB94;
      }

LABEL_xB88:
      v13 = (void *)v3[43];
      v3[58] = 0;
      if ( !v13 )
      {
        goto LABEL_xB9E;
      }

LABEL_xB94:
      if ( (v3[59] & 1) != 0 )
      {
        CRYPTO_free(v13);
        v14 = (void *)v3[44];
        v3[43] = 0;
        v3[59] = 0;
        if ( !v14 )
        {
          goto LABEL_xBB4;
        }

        goto LABEL_xBAA;
      }

LABEL_xB9E:
      v14 = (void *)v3[44];
      v3[59] = 0;
      if ( !v14 )
      {
        goto LABEL_xBB4;
      }

LABEL_xBAA:
      if ( (v3[60] & 1) != 0 )
      {
        CRYPTO_free(v14);
        v15 = (void *)v3[45];
        v3[44] = 0;
        v3[60] = 0;
        if ( !v15 )
        {
          goto LABEL_xBCA;
        }

        goto LABEL_xBC0;
      }

LABEL_xBB4:
      v15 = (void *)v3[45];
      v3[60] = 0;
      if ( !v15 )
      {
        goto LABEL_xBCA;
      }

LABEL_xBC0:
      if ( (v3[61] & 1) != 0 )
      {
        CRYPTO_free(v15);
        v16 = (void *)v3[46];
        v3[45] = 0;
        v3[61] = 0;
        if ( !v16 )
        {
          goto LABEL_xBE0;
        }

        goto LABEL_xBD6;
      }

LABEL_xBCA:
      v16 = (void *)v3[46];
      v3[61] = 0;
      if ( !v16 )
      {
        goto LABEL_xBE0;
      }

LABEL_xBD6:
      if ( (v3[62] & 1) != 0 )
      {
        CRYPTO_free(v16);
        v17 = (void *)v3[47];
        v3[46] = 0;
        v3[62] = 0;
        if ( !v17 )
        {
          goto LABEL_xBF6;
        }

        goto LABEL_xBEC;
      }

LABEL_xBE0:
      v17 = (void *)v3[47];
      v3[62] = 0;
      if ( !v17 )
      {
        goto LABEL_xBF6;
      }

LABEL_xBEC:
      if ( (v3[63] & 1) != 0 )
      {
        CRYPTO_free(v17);
        v18 = (void *)v3[48];
        v3[47] = 0;
        v3[63] = 0;
        if ( !v18 )
        {
          goto LABEL_xC0C;
        }

        goto LABEL_xC02;
      }

LABEL_xBF6:
      v18 = (void *)v3[48];
      v3[63] = 0;
      if ( !v18 )
      {
        goto LABEL_xC0C;
      }

LABEL_xC02:
      if ( (v3[64] & 1) != 0 )
      {
        CRYPTO_free(v18);
        v19 = (void *)v3[49];
        v3[48] = 0;
        v3[64] = 0;
        if ( v19 )
        {
LABEL_xC18:
          if ( (v3[65] & 1) != 0 )
          {
            CRYPTO_free(v19);
            v3[49] = 0;
          }
        }

LABEL_xC22:
        v3[65] = 0;
        CRYPTO_free(v3);
        return;
      }

LABEL_xC0C:
      v19 = (void *)v3[49];
      v3[64] = 0;
      if ( v19 )
      {
        goto LABEL_xC18;
      }

      goto LABEL_xC22;
    }
  }
}
