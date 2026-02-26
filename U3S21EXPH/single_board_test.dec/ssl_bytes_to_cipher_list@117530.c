int __fastcall ssl_bytes_to_cipher_list(_DWORD *a1, _BYTE *a2, int a3, int *a4)
{
  int v5; // r1
  int v9; // r0
  int v10; // r5
  int v11; // r0
  int v12; // r1
  int v13; // r10
  int v14; // r4
  void *v15; // r0
  int v16; // r0
  int v17; // r3
  int v18; // r6
  _BYTE *v19; // r4
  int cipher_by_char; // r0
  int v21; // r3
  int v23; // r3
  void *v24; // r0
  int v25; // [sp+Ch] [bp-8h]

  v5 = a1[22];
  if ( v5 )
  {
    *(_DWORD *)(v5 + 1048) = 0;
  }

  v9 = (*(int (__fastcall **)(_DWORD, _DWORD))(a1[2] + 76))(0, 0);
  v10 = v9;
  if ( !v9 || (v12 = a3 % v9, v11 = a3 / v9, v12) )
  {
    ERR_put_error(20, 161, 151, "ssl_lib.c", 1510);
    return 0;
  }

  if ( a4 && (v13 = *a4) != 0 )
  {
    sk_zero(*a4);
  }
  else
  {
    v13 = sk_new_null(v11);
    if ( !v13 )
    {
      ERR_put_error(20, 161, 65, "ssl_lib.c", 1516);
      return v13;
    }
  }

  v14 = a1[38];
  v15 = *(void **)(v14 + 340);
  if ( v15 )
  {
    CRYPTO_free(v15);
    v14 = a1[38];
  }

  v16 = BUF_memdup(a2, a3);
  v17 = a1[38];
  *(_DWORD *)(v14 + 340) = v16;
  if ( *(_DWORD *)(v17 + 340) )
  {
    *(_DWORD *)(v17 + 344) = a3;
    if ( a3 > 0 )
    {
      v18 = 0;
      while ( 1 )
      {
        v21 = a1[22];
        if ( v21 )
        {
          if ( v10 == 3 && *a2 )
          {
            v19 = a2 + 3;
            goto LABEL_x5DA;
          }

          v19 = &a2[v10];
          if ( !a2[v10 - 2] && (unsigned __int8)*(v19 - 1) == 255 )
          {
            if ( a1[100] )
            {
              ERR_put_error(20, 161, 345, "ssl_lib.c", 1541);
              ssl3_send_alert(a1, 2, 40);
              goto LABEL_x69C;
            }

            a2 += v10;
            *(_DWORD *)(v21 + 1048) = 1;
            goto LABEL_x5F4;
          }

          if ( v10 == 3 )
          {
LABEL_x648:
            if ( *a2 )
            {
              goto LABEL_x5DA;
            }
          }
        }
        else
        {
          v19 = &a2[v10];
          if ( v10 == 3 )
          {
            goto LABEL_x648;
          }
        }

        if ( *(v19 - 2) != 86 || *(v19 - 1) )
        {
LABEL_x5DA:
          cipher_by_char = ssl_get_cipher_by_char(a1, a2);
          a2 = v19;
          if ( cipher_by_char && !sk_push(v13, cipher_by_char) )
          {
            v23 = 1578;
            goto LABEL_x6FE;
          }

LABEL_x5F4:
          v18 += v10;
          if ( a3 <= v18 )
          {
            break;
          }
        }
        else
        {
          v25 = (unsigned __int8)*(v19 - 2);
          if ( !(*(int (__fastcall **)(_DWORD *, int, _DWORD, _DWORD))(a1[2] + 64))(
                  a1,
                  119,
                  (unsigned __int8)*(v19 - 1),
                  (unsigned __int8)*(v19 - 1)) )
          {
            ERR_put_error(20, 161, 373, "ssl_lib.c", 1564);
            if ( a1[22] )
            {
              ssl3_send_alert(a1, 2, v25);
            }

            goto LABEL_x69C;
          }

          v18 += v10;
          a2 = v19;
          if ( a3 <= v18 )
          {
            break;
          }
        }
      }
    }

    if ( a4 )
    {
      *a4 = v13;
    }
  }
  else
  {
    v23 = 1528;

LABEL_x6FE:
    ERR_put_error(20, 161, 65, "ssl_lib.c", v23);

LABEL_x69C:
    if ( a4 && *a4 )
    {
      return 0;
    }
    else
    {
      v24 = (void *)v13;
      v13 = 0;
      sk_free(v24);
    }
  }

  return v13;
}
