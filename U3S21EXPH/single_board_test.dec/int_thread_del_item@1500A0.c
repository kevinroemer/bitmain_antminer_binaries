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
          goto LABEL_x126;
        }
      }
      else
      {
        v5 = (void *)v3[35];
        v3[50] = 0;
        if ( !v5 )
        {
          goto LABEL_x126;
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
          goto LABEL_x13C;
        }

        goto LABEL_x132;
      }

LABEL_x126:
      v6 = (void *)v3[36];
      v3[51] = 0;
      if ( !v6 )
      {
        goto LABEL_x13C;
      }

LABEL_x132:
      if ( (v3[52] & 1) != 0 )
      {
        CRYPTO_free(v6);
        v7 = (void *)v3[37];
        v3[36] = 0;
        v3[52] = 0;
        if ( !v7 )
        {
          goto LABEL_x152;
        }

        goto LABEL_x148;
      }

LABEL_x13C:
      v7 = (void *)v3[37];
      v3[52] = 0;
      if ( !v7 )
      {
        goto LABEL_x152;
      }

LABEL_x148:
      if ( (v3[53] & 1) != 0 )
      {
        CRYPTO_free(v7);
        v8 = (void *)v3[38];
        v3[37] = 0;
        v3[53] = 0;
        if ( !v8 )
        {
          goto LABEL_x168;
        }

        goto LABEL_x15E;
      }

LABEL_x152:
      v8 = (void *)v3[38];
      v3[53] = 0;
      if ( !v8 )
      {
        goto LABEL_x168;
      }

LABEL_x15E:
      if ( (v3[54] & 1) != 0 )
      {
        CRYPTO_free(v8);
        v9 = (void *)v3[39];
        v3[38] = 0;
        v3[54] = 0;
        if ( !v9 )
        {
          goto LABEL_x17E;
        }

        goto LABEL_x174;
      }

LABEL_x168:
      v9 = (void *)v3[39];
      v3[54] = 0;
      if ( !v9 )
      {
        goto LABEL_x17E;
      }

LABEL_x174:
      if ( (v3[55] & 1) != 0 )
      {
        CRYPTO_free(v9);
        v10 = (void *)v3[40];
        v3[39] = 0;
        v3[55] = 0;
        if ( !v10 )
        {
          goto LABEL_x194;
        }

        goto LABEL_x18A;
      }

LABEL_x17E:
      v10 = (void *)v3[40];
      v3[55] = 0;
      if ( !v10 )
      {
        goto LABEL_x194;
      }

LABEL_x18A:
      if ( (v3[56] & 1) != 0 )
      {
        CRYPTO_free(v10);
        v11 = (void *)v3[41];
        v3[40] = 0;
        v3[56] = 0;
        if ( !v11 )
        {
          goto LABEL_x1AA;
        }

        goto LABEL_x1A0;
      }

LABEL_x194:
      v11 = (void *)v3[41];
      v3[56] = 0;
      if ( !v11 )
      {
        goto LABEL_x1AA;
      }

LABEL_x1A0:
      if ( (v3[57] & 1) != 0 )
      {
        CRYPTO_free(v11);
        v12 = (void *)v3[42];
        v3[41] = 0;
        v3[57] = 0;
        if ( !v12 )
        {
          goto LABEL_x1C0;
        }

        goto LABEL_x1B6;
      }

LABEL_x1AA:
      v12 = (void *)v3[42];
      v3[57] = 0;
      if ( !v12 )
      {
        goto LABEL_x1C0;
      }

LABEL_x1B6:
      if ( (v3[58] & 1) != 0 )
      {
        CRYPTO_free(v12);
        v13 = (void *)v3[43];
        v3[42] = 0;
        v3[58] = 0;
        if ( !v13 )
        {
          goto LABEL_x1D6;
        }

        goto LABEL_x1CC;
      }

LABEL_x1C0:
      v13 = (void *)v3[43];
      v3[58] = 0;
      if ( !v13 )
      {
        goto LABEL_x1D6;
      }

LABEL_x1CC:
      if ( (v3[59] & 1) != 0 )
      {
        CRYPTO_free(v13);
        v14 = (void *)v3[44];
        v3[43] = 0;
        v3[59] = 0;
        if ( !v14 )
        {
          goto LABEL_x1EC;
        }

        goto LABEL_x1E2;
      }

LABEL_x1D6:
      v14 = (void *)v3[44];
      v3[59] = 0;
      if ( !v14 )
      {
        goto LABEL_x1EC;
      }

LABEL_x1E2:
      if ( (v3[60] & 1) != 0 )
      {
        CRYPTO_free(v14);
        v15 = (void *)v3[45];
        v3[44] = 0;
        v3[60] = 0;
        if ( !v15 )
        {
          goto LABEL_x202;
        }

        goto LABEL_x1F8;
      }

LABEL_x1EC:
      v15 = (void *)v3[45];
      v3[60] = 0;
      if ( !v15 )
      {
        goto LABEL_x202;
      }

LABEL_x1F8:
      if ( (v3[61] & 1) != 0 )
      {
        CRYPTO_free(v15);
        v16 = (void *)v3[46];
        v3[45] = 0;
        v3[61] = 0;
        if ( !v16 )
        {
          goto LABEL_x218;
        }

        goto LABEL_x20E;
      }

LABEL_x202:
      v16 = (void *)v3[46];
      v3[61] = 0;
      if ( !v16 )
      {
        goto LABEL_x218;
      }

LABEL_x20E:
      if ( (v3[62] & 1) != 0 )
      {
        CRYPTO_free(v16);
        v17 = (void *)v3[47];
        v3[46] = 0;
        v3[62] = 0;
        if ( !v17 )
        {
          goto LABEL_x22E;
        }

        goto LABEL_x224;
      }

LABEL_x218:
      v17 = (void *)v3[47];
      v3[62] = 0;
      if ( !v17 )
      {
        goto LABEL_x22E;
      }

LABEL_x224:
      if ( (v3[63] & 1) != 0 )
      {
        CRYPTO_free(v17);
        v18 = (void *)v3[48];
        v3[47] = 0;
        v3[63] = 0;
        if ( !v18 )
        {
          goto LABEL_x244;
        }

        goto LABEL_x23A;
      }

LABEL_x22E:
      v18 = (void *)v3[48];
      v3[63] = 0;
      if ( !v18 )
      {
        goto LABEL_x244;
      }

LABEL_x23A:
      if ( (v3[64] & 1) != 0 )
      {
        CRYPTO_free(v18);
        v19 = (void *)v3[49];
        v3[48] = 0;
        v3[64] = 0;
        if ( v19 )
        {
LABEL_x250:
          if ( (v3[65] & 1) != 0 )
          {
            CRYPTO_free(v19);
            v3[49] = 0;
          }
        }

LABEL_x25A:
        v3[65] = 0;
        CRYPTO_free(v3);
        return;
      }

LABEL_x244:
      v19 = (void *)v3[49];
      v3[64] = 0;
      if ( v19 )
      {
        goto LABEL_x250;
      }

      goto LABEL_x25A;
    }
  }
}
