int __fastcall ssl3_send_newsession_ticket(int a1)
{
  _DWORD *v3; // r10
  int v4; // r0
  int v5; // r5
  _BOOL4 v6; // r7
  _BYTE *v7; // r6
  int *v8; // r0
  int *v9; // r0
  int *v10; // r9
  int v11; // r0
  int v12; // r8
  _BOOL4 v13; // r5
  int v14; // r0
  int (__fastcall *v15)(int, int *, _BYTE *, _BYTE *, _BYTE *, int); // r5
  char v16; // r2
  _BYTE *v17; // r5
  int v18; // r2
  char v19; // r3
  int v20; // r3
  int v21; // r3
  char v22; // r3
  int v23; // r0
  int v24; // r1
  int v25; // r2
  _BYTE *v26; // r7
  size_t v27; // r0
  _BYTE *v28; // r5
  _BYTE *v29; // r2
  int v30; // r3
  int v31; // r2
  __int16 v32; // r5
  int v33; // r5
  int v34; // r3
  int v35; // r0
  int v36; // r0
  int v37; // r0
  int v38; // r0
  int v39; // r1
  int v40; // r2
  int v41; // r3
  _BYTE *v42; // [sp+Ch] [bp-18Ch] BYREF
  _BYTE *v43; // [sp+10h] [bp-188h] BYREF
  int v44; // [sp+14h] [bp-184h] BYREF
  int v45; // [sp+18h] [bp-180h] BYREF
  _BYTE v46[16]; // [sp+1Ch] [bp-17Ch] BYREF
  int v47; // [sp+2Ch] [bp-16Ch] BYREF
  int v48; // [sp+30h] [bp-168h]
  int v49; // [sp+34h] [bp-164h]
  int v50; // [sp+38h] [bp-160h]
  _BYTE s[140]; // [sp+3Ch] [bp-15Ch] BYREF
  _BYTE v52[208]; // [sp+C8h] [bp-D0h] BYREF

  if ( *(_DWORD *)(a1 + 52) != 8688 )
  {
    return (*(int (__fastcall **)(int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 68))(a1);
  }

  v3 = *(_DWORD **)(a1 + 368);
  v4 = i2d_SSL_SESSION(*(int **)(a1 + 192), nullptr);
  v5 = v4;
  v6 = v4 == 0;
  if ( v4 > 65280 )
  {
    v6 = 1;
  }

  if ( !v6 )
  {
    v7 = (_BYTE *)CRYPTO_malloc(v4, "s3_srvr.c", 3354);
    if ( v7 )
    {
      EVP_CIPHER_CTX_init(s);
      HMAC_CTX_init(v52);
      v8 = *(int **)(a1 + 192);
      v42 = v7;
      if ( !i2d_SSL_SESSION(v8, &v42) )
      {
        goto LABEL_x38C8;
      }

      v43 = v7;
      v9 = d2i_SSL_SESSION(nullptr, &v43, v5);
      v10 = v9;
      if ( !v9 )
      {
        goto LABEL_x38C8;
      }

      v9[17] = 0;
      v11 = i2d_SSL_SESSION(v9, nullptr);
      v12 = v11;
      v13 = v11 > v5 || v11 == 0;
      v14 = (int)v10;
      if ( !v13 )
      {
        v42 = v7;
        if ( i2d_SSL_SESSION(v10, &v42) )
        {
          SSL_SESSION_free((int)v10);
          if ( BUF_MEM_grow(*(_DWORD *)(a1 + 60), *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 60) + 134 + v12) )
          {
            v15 = (int (__fastcall *)(int, int *, _BYTE *, _BYTE *, _BYTE *, int))v3[78];
            v42 = (_BYTE *)(*(_DWORD *)(*(_DWORD *)(a1 + 60) + 4)
                          + *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 60));
            if ( v15 )
            {
              if ( v15(a1, &v47, v46, s, v52, 1) >= 0 )
              {
                goto LABEL_x377A;
              }
            }
            else
            {
              v35 = RAND_bytes(v46, 16);
              if ( v35 > 0 )
              {
                v36 = EVP_aes_128_cbc(v35);
                v37 = EVP_EncryptInit_ex(s, v36, 0, v3 + 74, v46);
                if ( v37 )
                {
                  v38 = EVP_sha256(v37);
                  if ( HMAC_Init_ex(v52, v3 + 70, 16, v38, 0) )
                  {
                    v39 = v3[67];
                    v40 = v3[68];
                    v41 = v3[69];
                    v47 = v3[66];
                    v48 = v39;
                    v49 = v40;
                    v50 = v41;

LABEL_x377A:
                    v16 = 0;
                    v17 = v42;
                    if ( !*(_DWORD *)(a1 + 108) )
                    {
                      v16 = *(_BYTE *)(*(_DWORD *)(a1 + 192) + 171);
                    }

                    *v42 = v16;
                    v18 = *(_DWORD *)(a1 + 108);
                    v42 = v17 + 1;
                    v19 = 0;
                    if ( !v18 )
                    {
                      v19 = *(_BYTE *)(*(_DWORD *)(a1 + 192) + 170);
                    }

                    v17[1] = v19;
                    v20 = *(_DWORD *)(a1 + 108);
                    v42 = v17 + 2;
                    if ( v20 )
                    {
                      v17[2] = 0;
                      v21 = *(_DWORD *)(a1 + 108);
                      v42 = v17 + 3;
                      if ( !v21 )
                      {
LABEL_x37BC:
                        v22 = *(_BYTE *)(*(_DWORD *)(a1 + 192) + 168);

LABEL_x37C4:
                        v17[3] = v22;
                        v23 = v47;
                        v24 = v48;
                        v25 = v49;
                        v26 = v17 + 6;
                        v42 = v17 + 22;
                        *(_DWORD *)(v17 + 18) = v50;
                        *(_DWORD *)(v17 + 6) = v23;
                        *(_DWORD *)(v17 + 10) = v24;
                        *(_DWORD *)(v17 + 14) = v25;
                        v27 = EVP_CIPHER_CTX_iv_length(s);
                        sub_4B2D8(v17 + 22, v46, v27);
                        v28 = v42;
                        v42 = &v28[EVP_CIPHER_CTX_iv_length(s)];
                        if ( EVP_EncryptUpdate(s, v42, &v44, v7, v12) )
                        {
                          v42 += v44;
                          if ( EVP_EncryptFinal(s, v42, &v44) )
                          {
                            v29 = (_BYTE *)(&v42[v44] - v26);
                            v42 += v44;
                            if ( HMAC_Update(v52, v26, v29) )
                            {
                              if ( HMAC_Final(v52, v42, &v45) )
                              {
                                EVP_CIPHER_CTX_cleanup(s);
                                HMAC_CTX_cleanup(v52);
                                v30 = *(_DWORD *)(*(_DWORD *)(a1 + 60) + 4);
                                v31 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 60);
                                v32 = (_WORD)v42 + v45 - (v30 + v31);
                                v44 = (int)&v42[v45 - v30 - v31];
                                v42 = (_BYTE *)(v30 + v31 + 4);
                                *v42 = (unsigned __int16)(v32 - 6) >> 8;
                                v42[1] = v44 - 6;
                                v33 = *(_DWORD *)(*(_DWORD *)(a1 + 8) + 100);
                                v42 += 2;
                                (*(void (__fastcall **)(int, int, int))(v33 + 64))(a1, 4, v44);
                                *(_DWORD *)(a1 + 52) = 8689;
                                CRYPTO_free(v7);
                                return (*(int (__fastcall **)(int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 68))(a1);
                              }
                            }
                          }
                        }

                        goto LABEL_x38C8;
                      }
                    }
                    else
                    {
                      v17[2] = *(_BYTE *)(*(_DWORD *)(a1 + 192) + 169);
                      v34 = *(_DWORD *)(a1 + 108);
                      v42 = v17 + 3;
                      if ( !v34 )
                      {
                        goto LABEL_x37BC;
                      }
                    }

                    v22 = 0;
                    goto LABEL_x37C4;
                  }
                }
              }
            }
          }

LABEL_x38C8:
          CRYPTO_free(v7);
          EVP_CIPHER_CTX_cleanup(s);
          HMAC_CTX_cleanup(v52);
          *(_DWORD *)(a1 + 52) = 5;
          return -1;
        }

        v14 = (int)v10;
      }

      SSL_SESSION_free(v14);
      goto LABEL_x38C8;
    }
  }

  *(_DWORD *)(a1 + 52) = 5;
  return -1;
}
