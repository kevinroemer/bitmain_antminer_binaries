int __fastcall ssl3_write_bytes(int a1, int a2, int a3, unsigned int a4, unsigned int *a5)
{
  unsigned int v6; // r8
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int result; // r0
  int v13; // r3
  unsigned int v14; // r7
  unsigned int max_send_fragment; // r6
  int split_send_fragment; // r0
  unsigned int v17; // r3
  int v18; // r0
  int v19; // r0
  bool v20; // zf
  int v21; // r3
  unsigned int v22; // r4
  int *v23; // r3
  int v24; // r3
  unsigned int v25; // r3
  int v26; // r0
  int v27; // r2
  int v28; // r3
  unsigned int v30; // [sp+20h] [bp-94h]
  unsigned int v31; // [sp+24h] [bp-90h]
  int v32; // [sp+2Ch] [bp-88h] BYREF
  _DWORD v33[33]; // [sp+30h] [bp-84h] BYREF

  v6 = *(_DWORD *)(a1 + 3840);
  *(_DWORD *)(a1 + 20) = 1;
  if ( v6 > a4 )
  {
    goto LABEL_xE002E;
  }

  if ( *(_DWORD *)(a1 + 1672) )
  {
    if ( a4 >= *(_DWORD *)(a1 + 3856) + v6 )
    {
      if ( *(_DWORD *)(a1 + 104) != 4 )
      {
        *(_DWORD *)(a1 + 3840) = 0;
        goto LABEL_xDFE16;
      }

      goto LABEL_xDFE6E;
    }

LABEL_xE002E:
    ossl_statem_fatal(a1, 80, 158, 271, "ssl/record/rec_layer_s3.c", 376);
    return -1;
  }

  if ( *(_DWORD *)(a1 + 104) != 4 )
  {
    *(_DWORD *)(a1 + 3840) = 0;

LABEL_xDFE06:
    if ( *(_DWORD *)(a1 + 1520) != -1 )
    {
      ossl_statem_set_in_init(a1, 1);
    }

    goto LABEL_xDFE16;
  }

LABEL_xDFE6E:
  if ( !early_data_count_ok(a1, a4, 0, 1) )
  {
    return -1;
  }

  v13 = *(_DWORD *)(a1 + 1672);
  *(_DWORD *)(a1 + 3840) = 0;
  if ( !v13 )
  {
    goto LABEL_xDFE06;
  }

LABEL_xDFE16:
  if ( SSL_in_init(a1) && !ossl_statem_get_in_handshake(a1) && *(_DWORD *)(a1 + 104) != 6 )
  {
    result = (*(int (__fastcall **)(int))(a1 + 24))(a1);
    if ( result < 0 )
    {
      return result;
    }

    if ( !result )
    {
      return -1;
    }
  }

  v11 = *(_DWORD *)(a1 + 1672);
  if ( v11 )
  {
    result = ssl3_write_pending((_DWORD *)a1, a2, a3 + v6, *(_DWORD *)(a1 + 3856), &v32);
    if ( result <= 0 )
    {
LABEL_xDFFF4:
      *(_DWORD *)(a1 + 3840) = v6;
      return result;
    }

    v11 = v32;
    v6 += v32;
  }

  if ( v6 != a4 )
  {
    v14 = a4 - v6;
    max_send_fragment = ssl_get_max_send_fragment(a1, v9, v10, v11);
    split_send_fragment = ssl_get_split_send_fragment(a1);
    v17 = *(_DWORD *)(a1 + 1296);
    v31 = split_send_fragment;
    v30 = v17;
    if ( v17 > 32 )
    {
      v28 = 582;
    }
    else
    {
      if ( !v17
        || (v18 = *(_DWORD *)(a1 + 1004)) == 0
        || (v19 = EVP_CIPHER_CTX_cipher(v18), (EVP_CIPHER_flags(v19) & 0x800000) == 0)
        || (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 4) + 100) + 48) & 1) == 0 )
      {
        v30 = 1;
      }

      v20 = v31 == 0;
      if ( v31 )
      {
        v20 = max_send_fragment == 0;
      }

      v21 = v20;
      if ( max_send_fragment < v31 )
      {
        v21 |= 1u;
      }

      if ( !v21 )
      {
        while ( 1 )
        {
          v22 = 1;
          if ( v14 )
          {
            v22 = (v14 - 1) / v31 + 1;
            if ( v22 >= v30 )
            {
              v22 = v30;
            }
          }

          if ( max_send_fragment > v14 / v22 )
          {
            v25 = 0;
            do
            {
              if ( v14 % v22 <= v25 )
              {
                v26 = v14 / v22;
              }
              else
              {
                v26 = v14 / v22 + 1;
              }

              v33[v25++] = v26;
            }
            while ( v22 != v25 );
          }
          else
          {
            v23 = &v32;
            do
            {
              v23[1] = max_send_fragment;
              ++v23;
            }
            while ( v23 != &v33[v22 - 1] );
          }

          result = do_ssl3_write(a1, a2, a3 + v6, (int)v33, v22, 0, &v32);
          if ( result <= 0 )
          {
            goto LABEL_xDFFF4;
          }

          v24 = v32;
          if ( v14 == v32 )
          {
            break;
          }

          if ( a2 == 23 && (*(_DWORD *)(a1 + 1264) & 1) != 0 )
          {
            *(_DWORD *)(*(_DWORD *)(a1 + 124) + 208) = 0;

LABEL_xDFF96:
            *a5 = v24 + v6;
            return 1;
          }

          v14 -= v32;
          v6 += v32;
        }

        v27 = *(_DWORD *)(a1 + 1264) << 27;
        *(_DWORD *)(*(_DWORD *)(a1 + 124) + 208) = 0;
        if ( v27 < 0 && (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 4) + 100) + 48) & 8) == 0 )
        {
          ssl3_release_write_buffer(a1);
          v24 = v32;
        }

        goto LABEL_xDFF96;
      }

      v28 = 598;
    }

    ossl_statem_fatal(a1, 80, 158, 68, "ssl/record/rec_layer_s3.c", v28);
    return -1;
  }

  if ( (*(_DWORD *)(a1 + 1264) & 0x10) != 0 && (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 4) + 100) + 48) & 8) == 0 )
  {
    ssl3_release_write_buffer(a1);
  }

  result = 1;
  *a5 = v6;
  return result;
}
