int __fastcall int_dup_ex_data(int a1, int *a2, _DWORD *a3)
{
  int result; // r0
  int v6; // r7
  int v7; // r9
  int v8; // r0
  _BYTE *v9; // r0
  _DWORD *v10; // r8
  int v11; // r4
  int v12; // r0
  int v13; // r1
  char *v14; // r8
  int v15; // r1
  int v16; // r4
  char *v17; // r8
  int v18; // r7
  _DWORD *v19; // lr
  _DWORD *v20; // t1
  void (__fastcall *v21)(int *, _DWORD *, int *, int, _DWORD, _DWORD); // r12
  int v22; // r0
  int v23; // r11
  char *ptr; // [sp+Ch] [bp-10h]
  int v25; // [sp+14h] [bp-8h] BYREF

  if ( *a3 )
  {
    result = def_get_class(a1);
    v6 = result;
    if ( !result )
    {
      return result;
    }

    CRYPTO_lock(5, 2, (int)"ex_data.c", 466);
    v7 = sk_num(*(_DWORD *)(v6 + 4));
    v8 = sk_num(*a3);
    if ( v8 < v7 )
    {
      v7 = v8;
    }

    if ( v7 <= 0 )
    {
      CRYPTO_lock(6, 2, (int)"ex_data.c", 479);
      return 1;
    }

    v9 = CRYPTO_malloc(4 * v7, (int)"ex_data.c", 472);
    ptr = v9;
    if ( !v9 )
    {
      CRYPTO_lock(6, 2, (int)"ex_data.c", 479);
      ERR_put_error(15, 106, 65, "ex_data.c", 481);
      return 0;
    }

    if ( v7 <= 8 )
    {
      v11 = 0;
    }
    else
    {
      v10 = v9 + 40;
      v11 = 0;
      do
      {
        *(v10 - 10) = sk_value(*(_DWORD *)(v6 + 4), v11);
        v12 = *(_DWORD *)(v6 + 4);
        __pld(v10);
        *(v10 - 9) = sk_value(v12, v11 + 1);
        *(v10 - 8) = sk_value(*(_DWORD *)(v6 + 4), v11 + 2);
        *(v10 - 7) = sk_value(*(_DWORD *)(v6 + 4), v11 + 3);
        *(v10 - 6) = sk_value(*(_DWORD *)(v6 + 4), v11 + 4);
        *(v10 - 5) = sk_value(*(_DWORD *)(v6 + 4), v11 + 5);
        *(v10 - 4) = sk_value(*(_DWORD *)(v6 + 4), v11 + 6);
        v13 = v11 + 7;
        v11 += 8;
        *(v10 - 3) = sk_value(*(_DWORD *)(v6 + 4), v13);
        v10 += 8;
      }
      while ( v11 != ((v7 - 9) & 0xFFFFFFF8) + 8 );
    }

    v14 = &ptr[4 * v11 - 4];
    do
    {
      v15 = v11++;
      *((_DWORD *)v14 + 1) = sk_value(*(_DWORD *)(v6 + 4), v15);
      v14 += 4;
    }
    while ( v7 > v11 );

    CRYPTO_lock(6, 2, (int)"ex_data.c", 479);
    v16 = 0;
    v17 = ptr - 4;
    do
    {
      if ( *a3 && v16 < sk_num(*a3) )
      {
        v18 = sk_value(*a3, v16);
      }
      else
      {
        v18 = 0;
      }

      v25 = v18;
      v20 = *((_DWORD **)v17 + 1);
      v17 += 4;
      v19 = v20;
      if ( v20 )
      {
        v21 = (void (__fastcall *)(int *, _DWORD *, int *, int, _DWORD, _DWORD))v19[4];
        if ( v21 )
        {
          v21(a2, a3, &v25, v16, *v19, v19[1]);
          v18 = v25;
        }
      }

      v22 = *a2;
      if ( *a2 || (v22 = sk_new_null(0), (*a2 = v22) != 0) )
      {
        v23 = sk_num(v22);
        do
        {
          if ( v16 < v23 )
          {
            sk_set(*a2, v16, v18);
            goto LABEL_xE60;
          }

          ++v23;
        }
        while ( sk_push(*a2, 0) );

        ERR_put_error(15, 102, 65, "ex_data.c", 623);
      }
      else
      {
        ERR_put_error(15, 102, 65, "ex_data.c", 615);
      }

LABEL_xE60:
      ++v16;
    }
    while ( v16 != v7 );

    CRYPTO_free(ptr);
  }

  return 1;
}
