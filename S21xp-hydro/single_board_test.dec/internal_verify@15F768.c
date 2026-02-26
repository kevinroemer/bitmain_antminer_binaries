int __fastcall internal_verify(int a1)
{
  int (*v2)(void); // r8
  signed int v3; // r5
  _DWORD *v4; // r0
  int v5; // r6
  unsigned int v6; // r7
  int v7; // r3
  _DWORD *v8; // r5
  int v9; // r3
  int v10; // r1
  time_t *v11; // r9
  int v12; // r0
  int v13; // r0
  _DWORD *v14; // r0
  int v15; // r3
  _DWORD *pubkey; // r10
  int v17; // r9

  v2 = *(int (**)(void))(a1 + 32);
  v3 = sk_num(*(_DWORD *)(a1 + 84)) - 1;
  v4 = *(_DWORD **)(a1 + 84);
  *(_DWORD *)(a1 + 96) = v3;
  v5 = sk_value(v4, v3);
  v6 = v3;
  if ( !(*(int (__fastcall **)(int, int, int))(a1 + 40))(a1, v5, v5) )
  {
    v9 = *(_DWORD *)(a1 + 20);
    v10 = *(_DWORD *)(v9 + 12);
    if ( (v10 & 0x80000) != 0 )
    {
      v8 = (_DWORD *)v5;
      goto LABEL_xF7AC;
    }

    if ( v3 > 0 )
    {
      v6 = v3 - 1;
      v14 = *(_DWORD **)(a1 + 84);
      *(_DWORD *)(a1 + 96) = v3 - 1;
      v8 = (_DWORD *)sk_value(v14, v3 - 1);
      goto LABEL_xF826;
    }

    *(_DWORD *)(a1 + 104) = v5;
    *(_DWORD *)(a1 + 100) = 21;
    return v2();
  }

  if ( v3 >= 0 )
  {
    v7 = *(_DWORD *)(v5 + 12);
    *(_DWORD *)(a1 + 96) = v3;
    v8 = (_DWORD *)v5;
    if ( !v7 )
    {
      goto LABEL_xF87A;
    }

LABEL_xF7A4:
    while ( 2 )
    {
      v9 = *(_DWORD *)(a1 + 20);
      v10 = *(_DWORD *)(v9 + 12);
      do
      {
        v8[3] = 1;

LABEL_xF7AC:
        v11 = (time_t *)(v10 & 2);
        if ( (v10 & 2) != 0 )
        {
          v11 = (time_t *)(v9 + 4);
        }

        v12 = X509_cmp_time(**(int ***)(*v8 + 16), v11);
        if ( v12 )
        {
          if ( v12 > 0 )
          {
            *(_DWORD *)(a1 + 104) = v8;
            *(_DWORD *)(a1 + 100) = 9;
            if ( !(*(int (__fastcall **)(_DWORD, int))(a1 + 32))(0, a1) )
            {
              return 0;
            }
          }
        }
        else
        {
          *(_DWORD *)(a1 + 104) = v8;
          *(_DWORD *)(a1 + 100) = 13;
          if ( !(*(int (__fastcall **)(_DWORD, int))(a1 + 32))(0, a1) )
          {
            return 0;
          }
        }

        v13 = X509_cmp_time(*(int **)(*(_DWORD *)(*v8 + 16) + 4), v11);
        if ( v13 )
        {
          if ( v13 < 0 )
          {
            *(_DWORD *)(a1 + 104) = v8;
            *(_DWORD *)(a1 + 100) = 10;
            if ( !(*(int (__fastcall **)(_DWORD, int))(a1 + 32))(0, a1) )
            {
              return 0;
            }
          }
        }
        else
        {
          *(_DWORD *)(a1 + 104) = v8;
          *(_DWORD *)(a1 + 100) = 14;
          if ( !(*(int (__fastcall **)(_DWORD, int))(a1 + 32))(0, a1) )
          {
            return 0;
          }
        }

        *(_DWORD *)(a1 + 108) = v5;
        *(_DWORD *)(a1 + 104) = v8;
        if ( !((int (__fastcall *)(int, int))v2)(1, a1) )
        {
          return 0;
        }

        if ( (--v6 & 2147483648) != 0 )
        {
          return 1;
        }

        v5 = (int)v8;
        v8 = (_DWORD *)sk_value(*(_DWORD **)(a1 + 84), v6);

LABEL_xF826:
        v15 = v8[3];
        *(_DWORD *)(a1 + 96) = v6;
        if ( v15 )
        {
          goto LABEL_xF7A4;
        }

        if ( v8 != (_DWORD *)v5 )
        {
          break;
        }

LABEL_xF87A:
        v9 = *(_DWORD *)(a1 + 20);
        v10 = *(_DWORD *)(v9 + 12);
      }
      while ( (v10 & 0x4000) == 0 );

      pubkey = X509_get_pubkey(v5);
      if ( pubkey )
      {
        if ( X509_verify(v8, pubkey) <= 0 )
        {
          *(_DWORD *)(a1 + 104) = v8;
          *(_DWORD *)(a1 + 100) = 7;
          v17 = ((int (__fastcall *)(_DWORD, int))v2)(0, a1);
          if ( !v17 )
          {
            EVP_PKEY_free(pubkey);
            return v17;
          }
        }
      }
      else
      {
        *(_DWORD *)(a1 + 104) = v5;
        *(_DWORD *)(a1 + 100) = 6;
        if ( !((int (__fastcall *)(_DWORD, int))v2)(0, a1) )
        {
          return 0;
        }
      }

      EVP_PKEY_free(pubkey);
      continue;
    }
  }

  return 1;
}
