_DWORD *__fastcall BIO_dup_chain(int *a1)
{
  _DWORD *v1; // r9
  int *v2; // r11
  int v3; // r6
  int v4; // r7
  _DWORD *v5; // r0
  _DWORD *v6; // r4
  int v7; // r8
  int (__fastcall *v8)(_DWORD *); // r3
  int v9; // r3
  int v10; // r7
  int i; // r3
  _DWORD *v13; // r6
  int v14; // r4
  _DWORD *v15; // r5
  int (__fastcall *v16)(_DWORD *, int, _DWORD, _DWORD, _DWORD, int); // r12
  void (__fastcall *v17)(_DWORD *); // r3

  if ( a1 )
  {
    v1 = nullptr;
    v2 = a1;
    v3 = 0;
    while ( 1 )
    {
      v4 = *v2;
      v5 = CRYPTO_malloc(64, (int)"bio_lib.c", 70);
      v6 = v5;
      if ( !v5 )
      {
        break;
      }

      v7 = (int)(v5 + 14);
      *v5 = v4;
      v5[1] = 0;
      v5[2] = 0;
      v5[3] = 0;
      v5[4] = 1;
      v5[5] = 0;
      v5[6] = 0;
      v5[7] = 0;
      v5[8] = 0;
      v5[10] = 0;
      v5[9] = 0;
      v5[11] = 1;
      v5[12] = 0;
      v5[13] = 0;
      CRYPTO_new_ex_data(0, (int)v5, (int)(v5 + 14));
      v8 = *(int (__fastcall **)(_DWORD *))(v4 + 28);
      if ( v8 && !v8(v6) )
      {
        CRYPTO_free_ex_data(0, (int)v6, v7);
        v13 = v1;
        CRYPTO_free(v6);
        goto LABEL_x386;
      }

      v9 = v2[2];
      v6[1] = v2[1];
      v10 = v2[3];
      v6[2] = v9;
      v6[3] = v10;
      v6[4] = v2[4];
      v6[5] = v2[5];
      v6[7] = v2[7];
      if ( !BIO_ctrl((int)v2, 12, 0, (int)v6) || !CRYPTO_dup_ex_data(0, v7, (int)(v2 + 14)) )
      {
        v13 = v1;
        BIO_free((int)v6);
        goto LABEL_x386;
      }

      if ( v1 )
      {
        if ( v3 )
        {
          for ( i = v3; *(_DWORD *)(i + 36); i = *(_DWORD *)(i + 36) )
          {
            ;
          }

          *(_DWORD *)(i + 36) = v6;
          v6[10] = i;
          BIO_ctrl(v3, 6, 0, i);
        }
      }
      else
      {
        v1 = v6;
      }

      v2 = (int *)v2[9];
      v3 = (int)v6;
      if ( !v2 )
      {
        return v1;
      }
    }

    v13 = v1;
    ERR_put_error(32, 108, 65, "bio_lib.c", 72);

LABEL_x386:
    if ( v13 )
    {
      do
      {
        v14 = v13[11];
        v15 = (_DWORD *)v13[9];
        if ( CRYPTO_add_lock(v13 + 11, -1, 21, (int)"bio_lib.c", 114) > 0
          || (v16 = (int (__fastcall *)(_DWORD *, int, _DWORD, _DWORD, _DWORD, int))v13[1]) != nullptr
          && v16(v13, 1, 0, 0, 0, 1) <= 0 )
        {
          if ( v14 > 1 )
          {
            return nullptr;
          }
        }
        else
        {
          CRYPTO_free_ex_data(0, (int)v13, (int)(v13 + 14));
          if ( *v13 )
          {
            v17 = *(void (__fastcall **)(_DWORD *))(*v13 + 32);
            if ( v17 )
            {
              v17(v13);
            }
          }

          CRYPTO_free(v13);
          if ( v14 > 1 )
          {
            return nullptr;
          }
        }

        v13 = v15;
      }
      while ( v15 );
    }
  }

  return nullptr;
}
