void *ERR_get_state()
{
  int v0; // r4
  _BYTE *v2; // r0
  _DWORD *v3; // r5
  _DWORD *v4; // r7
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
  void *v20; // r0
  void *v21; // r0
  void *v22; // r0
  void *v23; // r0
  void *v24; // r0
  void *v25; // r0
  void *v26; // r0
  void *v27; // r0
  void *v28; // r0
  void *v29; // r0
  void *v30; // r0
  void *v31; // r0
  void *v32; // r0
  void *v33; // r0
  void *v34; // r0
  void *v35; // r0
  void *v36; // r0
  _DWORD v37[2]; // [sp+0h] [bp-198h] BYREF
  _DWORD v38[100]; // [sp+8h] [bp-190h] BYREF

  if ( !err_fns )
  {
    CRYPTO_lock(9, 1, (int)"err.c", 295);
    if ( !err_fns )
    {
      err_fns = (int)&err_defaults;
    }

    CRYPTO_lock(10, 1, (int)"err.c", 298);
  }

  CRYPTO_THREADID_current(v37);
  CRYPTO_THREADID_cpy(v38, v37);
  v0 = (*(int (__fastcall **)(_DWORD *))(err_fns + 28))(v38);
  if ( !v0 )
  {
    v2 = CRYPTO_malloc(400, (int)"err.c", 1027);
    v3 = v2;
    if ( v2 )
    {
      CRYPTO_THREADID_cpy(v2, v37);
      v3[98] = 0;
      v3[99] = 0;
      memset(v3 + 34, 0, 64u);
      memset(v3 + 50, 0, 64u);
      v4 = (_DWORD *)(*(int (__fastcall **)(_DWORD *))(err_fns + 32))(v3);
      v0 = (*(int (__fastcall **)(_DWORD *))(err_fns + 28))(v3);
      if ( (_DWORD *)v0 == v3 )
      {
        if ( v4 )
        {
          v21 = (void *)v4[34];
          if ( v21 )
          {
            if ( (v4[50] & 1) != 0 )
            {
              CRYPTO_free(v21);
              v4[34] = 0;
            }
          }

          v22 = (void *)v4[35];
          v4[50] = 0;
          if ( v22 )
          {
            if ( (v4[51] & 1) != 0 )
            {
              CRYPTO_free(v22);
              v4[35] = 0;
            }
          }

          v23 = (void *)v4[36];
          v4[51] = 0;
          if ( v23 )
          {
            if ( (v4[52] & 1) != 0 )
            {
              CRYPTO_free(v23);
              v4[36] = 0;
            }
          }

          v24 = (void *)v4[37];
          v4[52] = 0;
          if ( v24 )
          {
            if ( (v4[53] & 1) != 0 )
            {
              CRYPTO_free(v24);
              v4[37] = 0;
            }
          }

          v25 = (void *)v4[38];
          v4[53] = 0;
          if ( v25 )
          {
            if ( (v4[54] & 1) != 0 )
            {
              CRYPTO_free(v25);
              v4[38] = 0;
            }
          }

          v26 = (void *)v4[39];
          v4[54] = 0;
          if ( v26 )
          {
            if ( (v4[55] & 1) != 0 )
            {
              CRYPTO_free(v26);
              v4[39] = 0;
            }
          }

          v27 = (void *)v4[40];
          v4[55] = 0;
          if ( v27 )
          {
            if ( (v4[56] & 1) != 0 )
            {
              CRYPTO_free(v27);
              v4[40] = 0;
            }
          }

          v28 = (void *)v4[41];
          v4[56] = 0;
          if ( v28 )
          {
            if ( (v4[57] & 1) != 0 )
            {
              CRYPTO_free(v28);
              v4[41] = 0;
            }
          }

          v29 = (void *)v4[42];
          v4[57] = 0;
          if ( v29 )
          {
            if ( (v4[58] & 1) != 0 )
            {
              CRYPTO_free(v29);
              v4[42] = 0;
            }
          }

          v30 = (void *)v4[43];
          v4[58] = 0;
          if ( v30 )
          {
            if ( (v4[59] & 1) != 0 )
            {
              CRYPTO_free(v30);
              v4[43] = 0;
            }
          }

          v31 = (void *)v4[44];
          v4[59] = 0;
          if ( v31 )
          {
            if ( (v4[60] & 1) != 0 )
            {
              CRYPTO_free(v31);
              v4[44] = 0;
            }
          }

          v32 = (void *)v4[45];
          v4[60] = 0;
          if ( v32 )
          {
            if ( (v4[61] & 1) != 0 )
            {
              CRYPTO_free(v32);
              v4[45] = 0;
            }
          }

          v33 = (void *)v4[46];
          v4[61] = 0;
          if ( v33 )
          {
            if ( (v4[62] & 1) != 0 )
            {
              CRYPTO_free(v33);
              v4[46] = 0;
            }
          }

          v34 = (void *)v4[47];
          v4[62] = 0;
          if ( v34 )
          {
            if ( (v4[63] & 1) != 0 )
            {
              CRYPTO_free(v34);
              v4[47] = 0;
            }
          }

          v35 = (void *)v4[48];
          v4[63] = 0;
          if ( v35 )
          {
            if ( (v4[64] & 1) != 0 )
            {
              CRYPTO_free(v35);
              v4[48] = 0;
            }
          }

          v36 = (void *)v4[49];
          v4[64] = 0;
          if ( v36 )
          {
            if ( (v4[65] & 1) != 0 )
            {
              CRYPTO_free(v36);
              v4[49] = 0;
            }
          }

          v4[65] = 0;
          CRYPTO_free(v4);
        }
      }
      else
      {
        v5 = (void *)v3[34];
        if ( v5 )
        {
          if ( (v3[50] & 1) != 0 )
          {
            CRYPTO_free(v5);
            v3[34] = 0;
          }
        }

        v6 = (void *)v3[35];
        v3[50] = 0;
        if ( v6 )
        {
          if ( (v3[51] & 1) != 0 )
          {
            CRYPTO_free(v6);
            v3[35] = 0;
          }
        }

        v7 = (void *)v3[36];
        v3[51] = 0;
        if ( v7 )
        {
          if ( (v3[52] & 1) != 0 )
          {
            CRYPTO_free(v7);
            v3[36] = 0;
          }
        }

        v8 = (void *)v3[37];
        v3[52] = 0;
        if ( v8 )
        {
          if ( (v3[53] & 1) != 0 )
          {
            CRYPTO_free(v8);
            v3[37] = 0;
          }
        }

        v9 = (void *)v3[38];
        v3[53] = 0;
        if ( v9 )
        {
          if ( (v3[54] & 1) != 0 )
          {
            CRYPTO_free(v9);
            v3[38] = 0;
          }
        }

        v10 = (void *)v3[39];
        v3[54] = 0;
        if ( v10 )
        {
          if ( (v3[55] & 1) != 0 )
          {
            CRYPTO_free(v10);
            v3[39] = 0;
          }
        }

        v11 = (void *)v3[40];
        v3[55] = 0;
        if ( v11 )
        {
          if ( (v3[56] & 1) != 0 )
          {
            CRYPTO_free(v11);
            v3[40] = 0;
          }
        }

        v12 = (void *)v3[41];
        v3[56] = 0;
        if ( v12 )
        {
          if ( (v3[57] & 1) != 0 )
          {
            CRYPTO_free(v12);
            v3[41] = 0;
          }
        }

        v13 = (void *)v3[42];
        v3[57] = 0;
        if ( v13 )
        {
          if ( (v3[58] & 1) != 0 )
          {
            CRYPTO_free(v13);
            v3[42] = 0;
          }
        }

        v14 = (void *)v3[43];
        v3[58] = 0;
        if ( v14 )
        {
          if ( (v3[59] & 1) != 0 )
          {
            CRYPTO_free(v14);
            v3[43] = 0;
          }
        }

        v15 = (void *)v3[44];
        v3[59] = 0;
        if ( v15 )
        {
          if ( (v3[60] & 1) != 0 )
          {
            CRYPTO_free(v15);
            v3[44] = 0;
          }
        }

        v16 = (void *)v3[45];
        v3[60] = 0;
        if ( v16 )
        {
          if ( (v3[61] & 1) != 0 )
          {
            CRYPTO_free(v16);
            v3[45] = 0;
          }
        }

        v17 = (void *)v3[46];
        v3[61] = 0;
        if ( v17 )
        {
          if ( (v3[62] & 1) != 0 )
          {
            CRYPTO_free(v17);
            v3[46] = 0;
          }
        }

        v18 = (void *)v3[47];
        v3[62] = 0;
        if ( v18 )
        {
          if ( (v3[63] & 1) != 0 )
          {
            CRYPTO_free(v18);
            v3[47] = 0;
          }
        }

        v19 = (void *)v3[48];
        v3[63] = 0;
        if ( v19 )
        {
          if ( (v3[64] & 1) != 0 )
          {
            CRYPTO_free(v19);
            v3[48] = 0;
          }
        }

        v20 = (void *)v3[49];
        v3[64] = 0;
        if ( v20 )
        {
          if ( (v3[65] & 1) != 0 )
          {
            CRYPTO_free(v20);
            v3[49] = 0;
          }
        }

        v3[65] = 0;
        CRYPTO_free(v3);
        return &fallback_7707;
      }
    }
    else
    {
      return &fallback_7707;
    }
  }

  return (void *)v0;
}
