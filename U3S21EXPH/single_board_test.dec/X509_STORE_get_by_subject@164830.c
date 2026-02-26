int __fastcall X509_STORE_get_by_subject(int *a1, int a2, int a3, int *a4)
{
  int v4; // r6
  _DWORD *v8; // r4
  unsigned int v9; // r1
  int *v10; // r8
  bool v11; // zf
  int v12; // r4
  bool v13; // cc
  unsigned int v14; // r1
  int v15; // r0
  int v16; // r5
  int (*v17)(void); // r5
  int result; // r0
  int v19; // r4
  int v20; // r0
  char v22; // [sp+10h] [bp-Ch] BYREF

  v4 = *a1;
  CRYPTO_lock(9, 11, (int)"x509_lu.c", 305);
  v8 = *(_DWORD **)(v4 + 4);
  v9 = x509_object_idx_cnt(v8, a2, a3, nullptr);
  if ( v9 == -1 )
  {
    CRYPTO_lock(10, 11, (int)"x509_lu.c", 307);
    v10 = nullptr;
  }
  else
  {
    v10 = (int *)sk_value(v8, v9);
    CRYPTO_lock(10, 11, (int)"x509_lu.c", 307);
    v11 = a2 == 2;
    if ( a2 != 2 )
    {
      v11 = v10 == nullptr;
    }

    if ( !v11 )
    {
LABEL_x8C6:
      v19 = *v10;
      v20 = v10[1];
      v11 = *v10 == 1;
      *a4 = *v10;
      a4[1] = v20;
      if ( v11 )
      {
        CRYPTO_add_lock((_DWORD *)(v20 + 16), v19, 3, (int)"x509_lu.c", 407);
        return v19;
      }
      else
      {
        if ( v19 == 2 )
        {
          CRYPTO_add_lock((_DWORD *)(v20 + 12), 1, 6, (int)"x509_lu.c", 410);
        }

        return 1;
      }
    }
  }

  v12 = a1[1];
  while ( 1 )
  {
    v13 = v12 < sk_num(*(_DWORD *)(v4 + 8));
    v14 = v12++;
    if ( !v13 )
    {
      break;
    }

    v15 = sk_value(*(_DWORD **)(v4 + 8), v14);
    v16 = *(_DWORD *)(v15 + 8);
    if ( v16 )
    {
      v17 = *(int (**)(void))(v16 + 24);
      if ( v17 )
      {
        if ( !*(_DWORD *)(v15 + 4) )
        {
          result = v17();
          if ( result < 0 )
          {
            a1[1] = result;
            return result;
          }

          if ( result )
          {
            v10 = (int *)&v22;
            a1[1] = 0;
            goto LABEL_x8C6;
          }
        }
      }
    }
  }

  result = (int)v10;
  a1[1] = 0;
  if ( v10 )
  {
    goto LABEL_x8C6;
  }

  return result;
}
