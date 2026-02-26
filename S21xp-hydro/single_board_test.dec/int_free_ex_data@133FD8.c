_DWORD *__fastcall int_free_ex_data(_DWORD *result, int a2, _DWORD *a3)
{
  _DWORD *v5; // r7
  int v6; // r0
  _BYTE *v7; // r0
  _DWORD *v8; // r9
  _DWORD *v9; // r10
  int v10; // r4
  int v11; // r0
  int v12; // r1
  char *v13; // r10
  int v14; // r0
  _DWORD *v15; // r10
  int v16; // r4
  int v17; // r0
  _DWORD *v18; // lr
  _DWORD *v19; // r1
  void (__fastcall *v20)(int, _DWORD *, _DWORD *, int, _DWORD, _DWORD); // r7
  _DWORD *v21; // t1
  int v22; // [sp+Ch] [bp-8h]

  if ( ex_data )
  {
    result = (_DWORD *)def_get_class((int)result);
    v5 = result;
    if ( result )
    {
      CRYPTO_lock(5, 2, (int)"ex_data.c", 507);
      v6 = sk_num(v5[1]);
      v22 = v6;
      if ( v6 <= 0 )
      {
        CRYPTO_lock(6, 2, (int)"ex_data.c", 517);

LABEL_x414A:
        result = (_DWORD *)*a3;
        if ( *a3 )
        {
          result = (_DWORD *)sk_free(result);
          *a3 = 0;
        }
      }
      else
      {
        v7 = CRYPTO_malloc(4 * v6, (int)"ex_data.c", 510);
        v8 = v7;
        if ( v7 )
        {
          if ( v22 <= 8 )
          {
            v10 = 0;
          }
          else
          {
            v9 = v7 + 40;
            v10 = 0;
            do
            {
              *(v9 - 10) = sk_value(v5[1], v10);
              v11 = v5[1];
              __pld(v9);
              *(v9 - 9) = sk_value(v11, v10 + 1);
              *(v9 - 8) = sk_value(v5[1], v10 + 2);
              *(v9 - 7) = sk_value(v5[1], v10 + 3);
              *(v9 - 6) = sk_value(v5[1], v10 + 4);
              *(v9 - 5) = sk_value(v5[1], v10 + 5);
              *(v9 - 4) = sk_value(v5[1], v10 + 6);
              v12 = v10 + 7;
              v10 += 8;
              *(v9 - 3) = sk_value(v5[1], v12);
              v9 += 8;
            }
            while ( v10 != ((v22 - 9) & 0xFFFFFFF8) + 8 );
          }

          v13 = (char *)&v8[v10 - 1];
          do
          {
            v14 = sk_value(v5[1], v10++);
            *((_DWORD *)v13 + 1) = v14;
            v13 += 4;
          }
          while ( v22 > v10 );

          CRYPTO_lock(6, 2, (int)"ex_data.c", 517);
          v15 = v8;
          v16 = 0;
          while ( 1 )
          {
            v21 = (_DWORD *)*v15++;
            v18 = v21;
            if ( !v21 )
            {
              goto LABEL_x4104;
            }

            v20 = (void (__fastcall *)(int, _DWORD *, _DWORD *, int, _DWORD, _DWORD))v18[3];
            if ( !v20 )
            {
              goto LABEL_x4104;
            }

            v19 = (_DWORD *)*a3;
            if ( *a3 )
            {
              if ( v16 >= sk_num(*a3) )
              {
                (*(void (__fastcall **)(int, _DWORD, _DWORD *, int, _DWORD, _DWORD))(*(v15 - 1) + 12))(
                  a2,
                  0,
                  a3,
                  v16,
                  *(_DWORD *)*(v15 - 1),
                  *(_DWORD *)(*(v15 - 1) + 4));
                goto LABEL_x4104;
              }

              v17 = sk_value(*a3, v16);
              v18 = (_DWORD *)*(v15 - 1);
              v19 = (_DWORD *)v17;
              v20 = (void (__fastcall *)(int, _DWORD *, _DWORD *, int, _DWORD, _DWORD))v18[3];
            }

            v20(a2, v19, a3, v16, *v18, v18[1]);

LABEL_x4104:
            if ( ++v16 == v22 )
            {
              CRYPTO_free(v8);
              goto LABEL_x414A;
            }
          }
        }

        CRYPTO_lock(6, 2, (int)"ex_data.c", 517);
        return (_DWORD *)ERR_put_error(15, 107, 65, "ex_data.c", 519);
      }
    }
  }

  return result;
}
