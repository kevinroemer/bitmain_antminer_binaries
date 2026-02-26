int __fastcall int_new_ex_data(int a1, int a2, int *a3)
{
  int result; // r0
  int v6; // r7
  int v7; // r4
  int v8; // r0
  _BYTE *v9; // r0
  _DWORD *v10; // r9
  _DWORD *v11; // r10
  int v12; // r0
  int v13; // r1
  char *v14; // r10
  int v15; // r0
  _DWORD *v16; // r10
  int v17; // r4
  int v18; // r0
  _DWORD *v19; // lr
  int v20; // r1
  void (__fastcall *v21)(int, int, int *, int, _DWORD, _DWORD); // r7
  _DWORD *v22; // t1
  int v23; // [sp+Ch] [bp-8h]

  result = def_get_class(a1);
  v6 = result;
  if ( result )
  {
    v7 = 0;
    *a3 = 0;
    CRYPTO_lock(5, 2, (int)"ex_data.c", 426);
    v8 = sk_num(*(_DWORD *)(v6 + 4));
    v23 = v8;
    if ( v8 <= 0 )
    {
      CRYPTO_lock(6, 2, (int)"ex_data.c", 436);
      return 1;
    }

    v9 = CRYPTO_malloc(4 * v8, (int)"ex_data.c", 429);
    v10 = v9;
    if ( !v9 )
    {
      CRYPTO_lock(6, 2, (int)"ex_data.c", 436);
      ERR_put_error(15, 108, 65, "ex_data.c", 438);
      return 0;
    }

    if ( v23 > 8 )
    {
      v11 = v9 + 40;
      do
      {
        *(v11 - 10) = sk_value(*(_DWORD *)(v6 + 4), v7);
        v12 = *(_DWORD *)(v6 + 4);
        __pld(v11);
        *(v11 - 9) = sk_value(v12, v7 + 1);
        *(v11 - 8) = sk_value(*(_DWORD *)(v6 + 4), v7 + 2);
        *(v11 - 7) = sk_value(*(_DWORD *)(v6 + 4), v7 + 3);
        *(v11 - 6) = sk_value(*(_DWORD *)(v6 + 4), v7 + 4);
        *(v11 - 5) = sk_value(*(_DWORD *)(v6 + 4), v7 + 5);
        *(v11 - 4) = sk_value(*(_DWORD *)(v6 + 4), v7 + 6);
        v13 = v7 + 7;
        v7 += 8;
        *(v11 - 3) = sk_value(*(_DWORD *)(v6 + 4), v13);
        v11 += 8;
      }
      while ( v7 != ((v23 - 9) & 0xFFFFFFF8) + 8 );
    }

    v14 = (char *)&v10[v7 - 1];
    do
    {
      v15 = sk_value(*(_DWORD *)(v6 + 4), v7++);
      *((_DWORD *)v14 + 1) = v15;
      v14 += 4;
    }
    while ( v23 > v7 );

    CRYPTO_lock(6, 2, (int)"ex_data.c", 436);
    v16 = v10;
    v17 = 0;
    while ( 1 )
    {
      v22 = (_DWORD *)*v16++;
      v19 = v22;
      if ( !v22 )
      {
        goto LABEL_x700A;
      }

      v21 = (void (__fastcall *)(int, int, int *, int, _DWORD, _DWORD))v19[2];
      if ( !v21 )
      {
        goto LABEL_x700A;
      }

      v20 = *a3;
      if ( *a3 )
      {
        if ( v17 >= sk_num(*a3) )
        {
          (*(void (__fastcall **)(int, _DWORD, int *, int, _DWORD, _DWORD))(*(v16 - 1) + 8))(
            a2,
            0,
            a3,
            v17,
            *(_DWORD *)*(v16 - 1),
            *(_DWORD *)(*(v16 - 1) + 4));
          goto LABEL_x700A;
        }

        v18 = sk_value(*a3, v17);
        v19 = (_DWORD *)*(v16 - 1);
        v20 = v18;
        v21 = (void (__fastcall *)(int, int, int *, int, _DWORD, _DWORD))v19[2];
      }

      v21(a2, v20, a3, v17, *v19, v19[1]);

LABEL_x700A:
      if ( ++v17 == v23 )
      {
        CRYPTO_free(v10);
        return 1;
      }
    }
  }

  return result;
}
