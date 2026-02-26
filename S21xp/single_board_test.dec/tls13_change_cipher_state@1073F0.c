int __fastcall tls13_change_cipher_state(int a1, char a2)
{
  int v4; // r11
  char *v5; // r5
  int v6; // r8
  int cipherbyname; // r9
  int v8; // r0
  int v9; // r0
  int v10; // r6
  int v12; // r0
  int v13; // r0
  int v14; // r3
  int v15; // r0
  int v16; // r8
  int v17; // r0
  int v18; // r10
  int v19; // r5
  int cipher_nid; // r0
  int v21; // r0
  int v22; // r0
  int v23; // r3
  int v24; // r0
  int v25; // r0
  size_t v26; // r3
  int v27; // r0
  int v28; // r2
  bool v29; // zf
  int v30; // r5
  int v31; // r3
  int v32; // r0
  int v33; // r3
  size_t v34; // r2
  void *v35; // r0
  int v36; // r0
  int v37; // r3
  int v38; // r3
  int v39; // [sp+18h] [bp-F4h]
  size_t v40; // [sp+18h] [bp-F4h]
  _BYTE *v41; // [sp+1Ch] [bp-F0h]
  int v42; // [sp+20h] [bp-ECh]
  char *s; // [sp+24h] [bp-E8h]
  unsigned int v44; // [sp+28h] [bp-E4h]
  int v45; // [sp+28h] [bp-E4h]
  int v46; // [sp+2Ch] [bp-E0h]
  int v47; // [sp+30h] [bp-DCh]
  int v48; // [sp+34h] [bp-D8h]
  int v49; // [sp+38h] [bp-D4h]
  int v50; // [sp+3Ch] [bp-D0h]
  size_t n; // [sp+44h] [bp-C8h] BYREF
  unsigned __int8 v52[64]; // [sp+48h] [bp-C4h] BYREF
  _BYTE src[64]; // [sp+88h] [bp-84h] BYREF
  _DWORD v54[17]; // [sp+C8h] [bp-44h] BYREF

  n = 0;
  if ( (a2 & 1) == 0 )
  {
    v8 = *(_DWORD *)(a1 + 1004);
    *(_DWORD *)(a1 + 96) = 1;
    if ( v8 )
    {
      EVP_CIPHER_CTX_reset();
      v47 = *(_DWORD *)(a1 + 1004);
    }
    else
    {
      v12 = EVP_CIPHER_CTX_new();
      *(_DWORD *)(a1 + 1004) = v12;
      if ( !v12 )
      {
        v38 = 497;
        goto LABEL_x7A0C;
      }

      v47 = v12;
    }

    v46 = a1 + 1008;
    RECORD_LAYER_reset_write_sequence(a1 + 1616);
    if ( (a2 & 0x12) == 18 )
    {
      goto LABEL_x742E;
    }

    goto LABEL_x74A6;
  }

  if ( *(_DWORD *)(a1 + 972) )
  {
    EVP_CIPHER_CTX_reset();
    v47 = *(_DWORD *)(a1 + 972);
    goto LABEL_x7418;
  }

  v13 = EVP_CIPHER_CTX_new();
  *(_DWORD *)(a1 + 972) = v13;
  if ( !v13 )
  {
    v38 = 481;

LABEL_x7A0C:
    v10 = 0;
    ossl_statem_fatal((_DWORD *)a1, 80, 440, 65, (int)"ssl/tls13_enc.c", v38);
    goto LABEL_x754E;
  }

  v47 = v13;

LABEL_x7418:
  v46 = a1 + 976;
  RECORD_LAYER_reset_read_sequence(a1 + 1616);
  if ( (a2 & 0x12) == 18 )
  {
    goto LABEL_x742E;
  }

LABEL_x74A6:
  if ( (a2 & 0x21) != 33 )
  {
    if ( a2 < 0 )
    {
      v39 = a1 + 268;
      v15 = ssl_handshake_md(a1);
      v42 = a1 + 524;
      v4 = EVP_MD_size(v15);
      v5 = "s hs traffic";
      s = "SERVER_HANDSHAKE_TRAFFIC_SECRET";
    }
    else
    {
      v4 = 0;
      v42 = 0;
      v5 = "s ap traffic";
      s = "SERVER_TRAFFIC_SECRET_0";
      v39 = a1 + 332;
    }

    if ( (a2 & 0x40) != 0 )
    {
      cipherbyname = 0;
      v41 = src;
      v6 = 0;
      goto LABEL_x74E4;
    }

    v41 = src;

LABEL_x745C:
    v6 = ssl_handshake_md(a1);
    cipherbyname = *(_DWORD *)(*(_DWORD *)(a1 + 124) + 560);
    if ( !ssl3_digest_cached_records(a1, 1) || !ssl_handshake_hash(a1, (int)src, 64u, &n) )
    {
      goto LABEL_x754C;
    }

LABEL_x74E4:
    if ( v5 == "s ap traffic" )
    {
      v34 = n;
      v35 = (void *)(a1 + 588);
    }
    else
    {
      if ( v5 != "s hs traffic" )
      {
        if ( v5 == "c ap traffic" )
        {
          v24 = ssl_handshake_md(a1);
          if ( !tls13_hkdf_expand((_DWORD *)a1, v24, v39, (int)"res master", 10u, (int)src, n, a1 + 396, n, 1) )
          {
            goto LABEL_x754C;
          }
        }

        v44 = 12;
        goto LABEL_x7512;
      }

      v34 = n;
      v35 = (void *)(a1 + 652);
    }

    v44 = 12;
    memcpy(v35, src, v34);
    goto LABEL_x7512;
  }

LABEL_x742E:
  if ( (a2 & 0x40) == 0 )
  {
    if ( a2 < 0 )
    {
      v39 = a1 + 268;
      v25 = ssl_handshake_md(a1);
      v42 = a1 + 460;
      v41 = (_BYTE *)(a1 + 652);
      v4 = EVP_MD_size(v25);
      v5 = "c hs traffic";
      s = "CLIENT_HANDSHAKE_TRAFFIC_SECRET";
    }
    else
    {
      v4 = 0;
      v42 = 0;
      v39 = a1 + 332;
      v41 = (_BYTE *)(a1 + 588);
      v5 = "c ap traffic";
      s = "CLIENT_TRAFFIC_SECRET_0";
    }

    goto LABEL_x745C;
  }

  v16 = SSL_SESSION_get0_cipher(*(_DWORD *)(a1 + 1140));
  v17 = BIO_ctrl(*(_DWORD *)(*(_DWORD *)(a1 + 124) + 212), 3, 0, v52);
  v18 = v17;
  if ( v17 <= 0 )
  {
    ossl_statem_fatal((_DWORD *)a1, 80, 440, 332, (int)"ssl/tls13_enc.c", 525);
    goto LABEL_x754C;
  }

  if ( *(_DWORD *)(a1 + 104) == 2 )
  {
    v31 = *(_DWORD *)(a1 + 3920);
    if ( v31 )
    {
      if ( !*(_DWORD *)(*(_DWORD *)(a1 + 1140) + 480) )
      {
        v32 = *(_DWORD *)(a1 + 1144);
        if ( !v32 || v31 != *(_DWORD *)(v32 + 480) )
        {
          v33 = 542;

LABEL_x7844:
          ossl_statem_fatal((_DWORD *)a1, 80, 440, 68, (int)"ssl/tls13_enc.c", v33);
          goto LABEL_x754C;
        }

        v17 = SSL_SESSION_get0_cipher(v32);
        v16 = v17;
      }
    }
  }

  if ( !v16 )
  {
    ossl_statem_fatal((_DWORD *)a1, 80, 440, 219, (int)"ssl/tls13_enc.c", 549);
    goto LABEL_x754C;
  }

  v19 = EVP_MD_CTX_new(v17);
  if ( !v19 )
  {
    ossl_statem_fatal((_DWORD *)a1, 80, 440, 65, (int)"ssl/tls13_enc.c", 561);
    goto LABEL_x754C;
  }

  cipher_nid = SSL_CIPHER_get_cipher_nid(v16);
  v21 = OBJ_nid2sn(cipher_nid);
  cipherbyname = EVP_get_cipherbyname(v21);
  v22 = ssl_md(*(_DWORD *)(v16 + 52));
  v6 = v22;
  if ( !v22
    || !EVP_DigestInit_ex(v19, v22, 0)
    || !EVP_DigestUpdate(v19, *(_DWORD *)v52, v18)
    || (v41 = src, !EVP_DigestFinal_ex(v19, src, v54)) )
  {
    ossl_statem_fatal((_DWORD *)a1, 80, 440, 68, (int)"ssl/tls13_enc.c", 570);
    EVP_MD_CTX_free(v19);
    goto LABEL_x754C;
  }

  v39 = a1 + 204;
  n = v54[0];
  EVP_MD_CTX_free(v19);
  if ( !tls13_hkdf_expand((_DWORD *)a1, v6, a1 + 204, (int)"e exp master", 12u, (int)src, n, a1 + 908, n, 1) )
  {
    v33 = 584;
    goto LABEL_x7844;
  }

  if ( !ssl_log_secret(a1, "EARLY_EXPORTER_SECRET", (unsigned __int8 *)(a1 + 908), n) )
  {
    goto LABEL_x754C;
  }

  v44 = 11;
  v4 = 0;
  v5 = "c e traffic";
  v42 = 0;
  s = "CLIENT_EARLY_TRAFFIC_SECRET";

LABEL_x7512:
  v9 = EVP_MD_size(v6);
  if ( v9 < 0 )
  {
    v14 = 377;

LABEL_x75A4:
    ossl_statem_fatal((_DWORD *)a1, 80, 514, 6, (int)"ssl/tls13_enc.c", v14);
    goto LABEL_x7544;
  }

  if ( !tls13_hkdf_expand((_DWORD *)a1, v6, v39, (int)v5, v44, (int)v41, v9, (int)v52, v9, 1) )
  {
LABEL_x7544:
    OPENSSL_cleanse((int)v54, 64u);
    goto LABEL_x754C;
  }

  v45 = EVP_CIPHER_key_length(cipherbyname);
  if ( (EVP_CIPHER_flags(cipherbyname) & 0xF0007) == 7 )
  {
    v23 = *(_DWORD *)(*(_DWORD *)(a1 + 124) + 528);
    if ( !v23 )
    {
      v23 = *(_DWORD *)(*(_DWORD *)(a1 + 1140) + 440);
      if ( !v23 )
      {
        v37 = *(_DWORD *)(a1 + 1144);
        if ( !v37 || (v23 = *(_DWORD *)(v37 + 440)) == 0 )
        {
          v14 = 404;
          goto LABEL_x75A4;
        }
      }
    }

    if ( (*(_DWORD *)(v23 + 24) & 0x30000) != 0 )
    {
      v48 = 8;
      v49 = 12;
      v50 = 8;
    }
    else
    {
      v48 = 16;
      v49 = 12;
      v50 = 16;
    }
  }
  else
  {
    v48 = 0;
    v49 = EVP_CIPHER_iv_length(cipherbyname);
    v50 = 0;
  }

  if ( !tls13_derive_key((_DWORD *)a1, v6, (int)v52, (int)v54, v45)
    || !tls13_derive_iv((_DWORD *)a1, v6, (int)v52, v46, v49) )
  {
    goto LABEL_x7544;
  }

  if ( EVP_CipherInit_ex(v47, cipherbyname, 0, 0, nullptr, a2 & 2) <= 0
    || !EVP_CIPHER_CTX_ctrl(v47, 9, v49, 0)
    || v50 && !EVP_CIPHER_CTX_ctrl(v47, 17, v48, 0)
    || EVP_CipherInit_ex(v47, 0, 0, (int)v54, nullptr, -1) <= 0 )
  {
    v14 = 428;
    goto LABEL_x75A4;
  }

  if ( v5 == "s ap traffic" )
  {
    memcpy((void *)(a1 + 780), v52, n);
    v36 = ssl_handshake_md(a1);
    if ( !tls13_hkdf_expand((_DWORD *)a1, v36, v39, (int)"exp master", 10u, (int)v41, n, a1 + 844, n, 1)
      || !ssl_log_secret(a1, "EXPORTER_SECRET", (unsigned __int8 *)(a1 + 844), n) )
    {
      goto LABEL_x754C;
    }

    v26 = n;
  }
  else
  {
    v26 = n;
    if ( v5 == "c ap traffic" )
    {
      v40 = n;
      memcpy((void *)(a1 + 716), v52, n);
      v26 = v40;
    }
  }

  if ( !ssl_log_secret(a1, s, v52, v26)
    || v42 && (v27 = ssl_handshake_md(a1), !tls13_derive_finishedkey((_DWORD *)a1, v27, (int)v52, v42, v4)) )
  {
LABEL_x754C:
    v10 = 0;
    goto LABEL_x754E;
  }

  v28 = *(_DWORD *)(a1 + 28);
  v29 = v28 == 0;
  if ( !v28 )
  {
    v29 = v5 == "c e traffic";
  }

  v30 = v29;
  v10 = 1;
  if ( v29 )
  {
    *(_DWORD *)(a1 + 96) = 2;
  }
  else
  {
    *(_DWORD *)(a1 + 96) = v30;
  }

LABEL_x754E:
  OPENSSL_cleanse((int)v52, 64u);
  return v10;
}
