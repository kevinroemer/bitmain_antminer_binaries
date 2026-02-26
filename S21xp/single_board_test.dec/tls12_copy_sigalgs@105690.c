int __fastcall tls12_copy_sigalgs(_DWORD *a1, int a2, unsigned __int16 *a3, int a4)
{
  int v4; // r11
  int v8; // r7
  char **v9; // r5
  char **v10; // r4
  int *v11; // r3
  int v12; // r3
  _BOOL4 v13; // r2
  unsigned int v14; // r3
  bool v15; // cc
  unsigned int v16; // r3
  bool v17; // cc
  int *v18; // r3
  int v19; // r3
  _BOOL4 v20; // r2
  int result; // r0
  __int16 v22; // lr
  char *v23; // r3
  int *v24; // r3
  int v25; // r2
  int v26; // r3
  char *v27; // r2
  bool v28; // zf
  int v29; // r2
  int ciphers; // r0
  int v31; // r1
  int v32; // r2
  int v33; // r0
  int v34; // r3
  int v35; // r4
  int v36; // r10
  int v37; // r5
  _DWORD *v38; // r11
  int v40; // [sp+Ch] [bp-18h]
  int v41; // [sp+Ch] [bp-18h]
  int v42; // [sp+10h] [bp-14h]
  char **v43; // [sp+10h] [bp-14h]
  char **v44; // [sp+14h] [bp-10h]
  int v45; // [sp+1Ch] [bp-8h] BYREF

  if ( !a4 )
  {
    goto LABEL_x58D6;
  }

  v4 = 0;
  v8 = 0;
  v9 = &legacy_rsa_sigalg;
  do
  {
    v10 = &sigalg_lookup_tbl;
    while ( *((unsigned __int16 *)v10 + 2) != *a3 )
    {
      v10 += 8;
      if ( v10 == v9 )
      {
        v10 = nullptr;
        break;
      }
    }

    if ( tls1_lookup_md((int)v10, nullptr) )
    {
      v11 = (int *)a1[1];
      if ( (*(_DWORD *)(v11[25] + 48) & 8) != 0 )
      {
        goto LABEL_68;
      }

      v12 = *v11;
      v13 = v12 >= 772;
      if ( v12 == 65536 )
      {
        v13 = 0;
      }

      if ( !v13 || v10[4] != (char *)116 )
      {
        if ( a1[7] )
        {
          goto LABEL_68;
        }

        if ( *(int *)(a1[31] + 680) < 772 )
        {
          goto LABEL_68;
        }

        if ( v10[4] != (char *)116 )
        {
          v14 = (unsigned int)v10[3];
          v15 = v14 > 10;
          if ( v14 != 10 )
          {
            v15 = v14 > 1;
          }

          if ( v15 )
          {
LABEL_68:
            if ( !ssl_cert_is_disabled((unsigned int)v10[5]) )
            {
              v16 = (unsigned int)v10[4];
              v17 = v16 > 811;
              if ( v16 != 811 )
              {
                v17 = v16 - 979 > 1;
              }

              if ( !v17 )
              {
                if ( a1[7] )
                {
                  v18 = (int *)a1[1];
                  if ( (*(_DWORD *)(v18[25] + 48) & 8) == 0 )
                  {
                    v19 = *v18;
                    v20 = v19 != 65536;
                    if ( v19 < 772 )
                    {
                      v20 = 0;
                    }

                    if ( v20 )
                    {
                      goto LABEL_x5760;
                    }
                  }
                }

                else if ( *(_DWORD *)a1[1] == 65536 )
                {
                  v29 = a1[31];
                  if ( *(int *)(v29 + 684) >= 772 )
                  {
                    if ( *(int *)(v29 + 680) >= 772 )
                    {
                      goto LABEL_x5760;
                    }

                    v40 = a1[7];
                    ciphers = SSL_get_ciphers((int)a1);
                    v42 = ciphers;
                    if ( !ciphers )
                    {
                      goto LABEL_x5760;
                    }

                    v33 = OPENSSL_sk_num(ciphers, v31, v32);
                    if ( v33 > 0 )
                    {
                      v34 = v40;
                      v44 = v10;
                      v41 = v4;
                      v35 = v42;
                      v36 = v34;
                      v43 = v9;
                      v37 = v33;
                      do
                      {
                        v38 = (_DWORD *)OPENSSL_sk_value(v35, v36++);
                        if ( !ssl_cipher_disabled((int)a1, v38, 65537, 0) && (v38[4] & 0x10) != 0 )
                        {
                          v4 = v41;
                          v10 = v44;
                          v9 = v43;
                          goto LABEL_x577E;
                        }
                      }
                      while ( v37 != v36 );

                      v4 = v41;
                      v9 = v43;
                      goto LABEL_x5760;
                    }

                    if ( !v33 )
                    {
                      goto LABEL_x5760;
                    }
                  }
                }
              }

LABEL_x577E:
              v45 = 0;
              if ( tls1_lookup_md((int)v10, &v45) )
              {
                if ( v45 )
                {
                  EVP_MD_size(v45);
                }

                v22 = *((_WORD *)v10 + 2);
              }
              else
              {
                v22 = *((_WORD *)v10 + 2);
              }

              v23 = v10[2];
              LOBYTE(v45) = HIBYTE(v22);
              BYTE1(v45) = v22;
              if ( ssl_security((int)a1, (int)&loc_5000A + 1) )
              {
                result = WPACKET_put_bytes__(a2, 2, *a3, 0, 2);
                if ( !result )
                {
                  return result;
                }

                if ( !v4 )
                {
                  v24 = (int *)a1[1];
                  if ( (*(_DWORD *)(v24[25] + 48) & 8) != 0 )
                  {
                    goto LABEL_x58B0;
                  }

                  v25 = *v24;
                  v26 = *v24 < 772;
                  if ( v25 == 65536 )
                  {
                    v26 |= 1u;
                  }

                  if ( v26 )
                  {
LABEL_x58B0:
                    v4 = 1;
                  }

                  else if ( v10[4] != (char *)6 )
                  {
                    v27 = v10[2];
                    v28 = v27 == (char *)675;
                    if ( v27 != (char *)675 )
                    {
                      v28 = v27 == (char *)64;
                    }

                    v4 = !v28;
                  }
                }
              }
            }
          }
        }
      }
    }

LABEL_x5760:
    ++v8;
    ++a3;
  }
  while ( a4 != v8 );

  if ( !v4 )
  {
LABEL_x58D6:
    ERR_put_error(20, 533, 118, "ssl/t1_lib.c", 1720);
    return 0;
  }

  return v4;
}
