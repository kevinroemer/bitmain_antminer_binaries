int __fastcall ossl_connect_common(int a1, int a2, int a3, _BYTE *a4)
{
  _DWORD *v4; // r8
  int v5; // r11
  _DWORD *v6; // r4
  int v7; // r7
  int v9; // r9
  int v10; // r3
  int v11; // r0
  int v12; // r3
  int v13; // r2
  int v14; // r0
  int v15; // r11
  bool v17; // zf
  int v18; // r2
  int v19; // r0
  int v20; // r10
  int v21; // r6
  _DWORD *v22; // r0
  int v23; // r2
  int v24; // r11
  int v25; // r0
  int v26; // r11
  int *v27; // r0
  int v28; // r2
  _BYTE *v29; // r11
  int v30; // r2
  int v31; // r0
  int v32; // r8
  char *v33; // r9
  int v34; // r6
  int v35; // r0
  int peer_certificate; // r0
  int subject_name; // r0
  _BOOL4 v38; // r0
  const char *v39; // r2
  int v40; // r0
  int v41; // r0
  int v42; // r10
  int v43; // r9
  int v44; // r8
  int ext_d2i; // r0
  int v46; // r6
  int v47; // r0
  int v48; // r4
  int v49; // r3
  int v50; // r7
  int v51; // r10
  _DWORD *v52; // r0
  int v53; // r2
  int v54; // r0
  char *v55; // r8
  int v56; // r0
  const char *v57; // r0
  const char *v58; // r11
  const char *v59; // r2
  int v60; // r0
  int v61; // r11
  int v62; // r0
  int v63; // r0
  const char *v64; // r0
  int v65; // r0
  int v66; // r11
  int v67; // r8
  int peer_cert_chain; // r0
  int v69; // r0
  int v70; // r11
  int v71; // r10
  int v72; // r6
  int v73; // r0
  size_t v74; // r0
  int issuer_name; // r0
  size_t v76; // r0
  int v77; // r0
  size_t v78; // r0
  int *serialNumber; // r7
  int v80; // r4
  int v81; // r2
  size_t v82; // r0
  _DWORD *v83; // r4
  size_t v84; // r0
  size_t v85; // r0
  int *v86; // r4
  size_t v87; // r0
  size_t v88; // r0
  _DWORD *pubkey; // r0
  _DWORD *v90; // r9
  int v91; // r3
  int v92; // r7
  int v93; // r2
  size_t v94; // r0
  size_t v95; // r0
  int v96; // r1
  int v97; // r0
  int error; // r0
  const char *v99; // r0
  int v100; // r0
  int v101; // r6
  char *v102; // r2
  char *v103; // r3
  int v104; // r0
  int v105; // r0
  const char *v106; // r0
  int v107; // r10
  int v108; // r0
  char *v109; // r9
  char *v110; // r6
  int v111; // r0
  int v112; // r0
  int v113; // r0
  FILE *v114; // r8
  int X509; // r6
  int v116; // r6
  int v117; // r0
  int v118; // r9
  int v119; // r10
  const char *v120; // r0
  int *v121; // r7
  int v122; // r3
  int v123; // r0
  int v124; // r0
  const char *v125; // r0
  int *v126; // r7
  int v127; // r3
  int *v128; // r7
  int v129; // r0
  size_t v130; // r0
  int v131; // r3
  int v132; // r10
  int i; // r6
  int index_by_NID; // r0
  char *v135; // r0
  int v136; // r6
  int v137; // r11
  int privatekey; // r0
  size_t v139; // r6
  const char *v140; // r3
  int method; // r11
  int v142; // r0
  int opener; // r0
  int v144; // r0
  int v145; // r0
  int closer; // r0
  int private_key; // r6
  char *v148; // r3
  char *v149; // r2
  int cert_store; // r11
  int v151; // r0
  int v152; // r0
  int v153; // r0
  char *v154; // r2
  int (__fastcall *v155)(int, _DWORD, _DWORD); // r3
  int v156; // r0
  int v157; // r3
  int v158; // r0
  const char *v159; // r0
  int verify_result; // r6
  int v161; // r8
  int v162; // r11
  int v163; // r0
  bool v164; // cc
  int v165; // r1
  int v166; // r0
  int v167; // r11
  const char *v168; // r0
  int v169; // r0
  const char *v170; // r0
  int entry; // r0
  int data; // r10
  size_t v173; // r6
  size_t v174; // r0
  int v175; // r0
  char *v176; // r11
  const void *v177; // r0
  int v178; // r0
  const char *v179; // r0
  char *v180; // r0
  char *v181; // r11
  const char *v182; // r0
  const char *v183; // r0
  const char *v184; // r0
  FILE *stream; // [sp+Ch] [bp-E8h]
  int v186; // [sp+10h] [bp-E4h]
  _DWORD *v187; // [sp+10h] [bp-E4h]
  int v189; // [sp+18h] [bp-DCh]
  int v190; // [sp+18h] [bp-DCh]
  const char *v191; // [sp+1Ch] [bp-D8h]
  int v192; // [sp+1Ch] [bp-D8h]
  void *s1; // [sp+20h] [bp-D4h]
  void *s1a; // [sp+20h] [bp-D4h]
  const char *s1b; // [sp+20h] [bp-D4h]
  int v196; // [sp+24h] [bp-D0h]
  char *v197; // [sp+24h] [bp-D0h]
  signed int v198; // [sp+24h] [bp-D0h]
  size_t n; // [sp+28h] [bp-CCh]
  size_t na; // [sp+28h] [bp-CCh]
  size_t nb; // [sp+28h] [bp-CCh]
  int v202; // [sp+2Ch] [bp-C8h]
  _DWORD *v203; // [sp+2Ch] [bp-C8h]
  _DWORD *v204; // [sp+2Ch] [bp-C8h]
  char *v205; // [sp+30h] [bp-C4h]
  int v207; // [sp+34h] [bp-C0h]
  char *v208; // [sp+3Ch] [bp-B8h] BYREF
  char *v209; // [sp+40h] [bp-B4h] BYREF
  int v210; // [sp+44h] [bp-B0h] BYREF
  int v211; // [sp+48h] [bp-ACh] BYREF
  int certificate; // [sp+4Ch] [bp-A8h] BYREF
  int v213; // [sp+50h] [bp-A4h] BYREF
  char *s; // [sp+54h] [bp-A0h] BYREF
  const char *v215; // [sp+58h] [bp-9Ch] BYREF
  int v216; // [sp+5Ch] [bp-98h]
  _BYTE v217[16]; // [sp+60h] [bp-94h] BYREF
  char buf; // [sp+70h] [bp-84h] BYREF
  _DWORD v219[2]; // [sp+71h] [bp-83h] BYREF

  v4 = *(_DWORD **)a1;
  v5 = a1 + 4 * (a2 + 84);
  v6 = (_DWORD *)(a1 + 24 * a2 + 376);
  v7 = a2;
  v9 = *(_DWORD *)(v5 + 4);
  if ( *(_DWORD *)(a1 + 24 * a2 + 380) == 2 )
  {
    v15 = 0;
    *a4 = 1;
    return v15;
  }

  v10 = *(_DWORD *)(a1 + 24 * a2 + 384);
  if ( v10 )
  {
    goto LABEL_x57FEE;
  }

  if ( Curl_timeleft(v4, nullptr, 1) < 0 )
  {
LABEL_x58078:
    Curl_failf((int)v4, "SSL connection timeout");
    return 28;
  }

  v20 = *(_DWORD *)a1;
  v21 = *(_DWORD *)(v5 + 4);
  v210 = 0;
  v196 = v21;
  v22 = Curl_ossl_seed((_DWORD *)v20);
  v23 = *(_DWORD *)(v20 + 640);
  *(_DWORD *)(v20 + 644) = 1;
  if ( v23 == 2 )
  {
    if ( *(_DWORD *)(v20 + 704) != 1 )
    {
      v202 = 0;
      v24 = SSLv2_client_method(v22);
      goto LABEL_x580BE;
    }

    return 35;
  }

  if ( v23 == 3 )
  {
    if ( *(_DWORD *)(v20 + 704) != 1 )
    {
      v202 = 0;
      v24 = SSLv3_client_method(v22);
      goto LABEL_x580BE;
    }

    return 35;
  }

  v202 = 1;
  v24 = SSLv23_client_method(v22, 1, v23, 0);

LABEL_x580BE:
  if ( v6[3] )
  {
    SSL_CTX_free();
  }

  v25 = SSL_CTX_new(v24);
  v6[3] = v25;
  if ( !v25 )
  {
    v15 = 27;
    v56 = ERR_peek_error();
    v57 = (const char *)ERR_error_string(v56, 0);
    Curl_failf(v20, "SSL: couldn't create a context: %s", v57);
    return v15;
  }

  SSL_CTX_ctrl(v25, 33, 16, nullptr);
  if ( *(_DWORD *)(v20 + 456) )
  {
    if ( *(_BYTE *)(v20 + 784) )
    {
      SSL_CTX_set_msg_callback(v6[3], ssl_tls_trace);
      SSL_CTX_ctrl(v6[3], 16, 0, (char *)a1);
    }
  }

  if ( *(_BYTE *)(*(_DWORD *)a1 + 810) )
  {
    v26 = -2147333129;
  }
  else
  {
    v26 = -2147335177;
  }

  switch ( *(_DWORD *)(v20 + 640) )
  {
    case 0:
    case 1:
      v28 = v26 | 0x3000000;
      goto LABEL_x5816E;

    case 2:
      v28 = v26 | 0x1E000000;
      goto LABEL_x5816E;

    case 3:
      if ( *(_DWORD *)(v20 + 704) == 1 )
      {
        Curl_infof(v20, "Set version TLSv1.x for SRP authorisation\n", -2147333129);
      }

      v28 = v26 | 0x1D000000;
      goto LABEL_x5816E;

    case 4:
      v28 = v26 | 0x1B000000;
      goto LABEL_x5816E;

    case 5:
      v28 = v26 | 0xF000000;
      goto LABEL_x5816E;

    case 6:
      v28 = v26 | 0x17000000;

LABEL_x5816E:
      SSL_CTX_ctrl(v6[3], 32, v28, nullptr);
      if ( *(_BYTE *)(v20 + 1084) )
      {
        SSL_CTX_set_next_proto_select_cb(v6[3], select_next_proto_cb, a1);
      }

      if ( *(_BYTE *)(v20 + 1085) )
      {
        buf = 8;
        qmemcpy(v219, "http/1.1", sizeof(v219));
        Curl_infof(v20, "ALPN, offering %s\n", "http/1.1");
        SSL_CTX_set_alpn_protos(v6[3], &buf, 9);
      }

      v29 = *(_BYTE **)(v20 + 836);
      v191 = *(const char **)(v20 + 832);
      if ( v191 )
      {
        s1 = (void *)v6[3];
        n = *(_DWORD *)(v20 + 876);
        v205 = *(char **)(v20 + 884);
        v189 = *(_DWORD *)a1;
        v30 = do_file_type(v29);
        goto LABEL_x581B8;
      }

      if ( v29 )
      {
        s1 = (void *)v6[3];
        n = *(_DWORD *)(v20 + 876);
        v205 = *(char **)(v20 + 884);
        v189 = *(_DWORD *)a1;
        v30 = do_file_type(v29);
        if ( v30 == 42 )
        {
LABEL_x581B8:
          if ( *(_DWORD *)(v189 + 880) )
          {
            v186 = v30;
            SSL_CTX_set_default_passwd_cb_userdata(s1);
            SSL_CTX_set_default_passwd_cb(s1, passwd_callback);
            v30 = v186;
          }

          if ( v30 == 2 )
          {
            v97 = SSL_CTX_use_certificate_file(s1, v191);
            if ( v97 != 1 )
            {
              error = ERR_get_error(v97);
              v99 = (const char *)ERR_error_string(error, 0);
              Curl_failf(
                v189,
                "could not load ASN1 client certificate, OpenSSL error %s, (no key found, wrong pass phrase, or wrong file format?)",
                v99);
              return 58;
            }

LABEL_x58B1C:
            v66 = 0;
            goto LABEL_x58B20;
          }

          if ( v30 <= 2 )
          {
            if ( v30 != 1 )
            {
LABEL_x581E2:
              Curl_failf(v189, "not supported file type '%s' for certificate", v29);
              return 58;
            }

            v104 = SSL_CTX_use_certificate_chain_file(s1, v191);
            if ( v104 != 1 )
            {
              v105 = ERR_get_error(v104);
              v106 = (const char *)ERR_error_string(v105, 0);
              Curl_failf(
                v189,
                "could not load PEM client certificate, OpenSSL error %s, (no key found, wrong pass phrase, or wrong file format?)",
                v106);
              return 58;
            }

            goto LABEL_x58B1C;
          }

          if ( v30 == 42 )
          {
            v65 = *(_DWORD *)(v189 + 34376);
            if ( !v65 )
            {
              Curl_failf(v189, "crypto engine not set, can't load certificate");
              return 58;
            }

            v66 = 0;
            v215 = v191;
            v216 = 0;
            if ( !ENGINE_ctrl(v65, 13, 0, "LOAD_CERT_CTRL", 0) )
            {
              Curl_failf(v189, "ssl engine does not support loading certificates");
              return 58;
            }

            if ( !ENGINE_ctrl_cmd(*(_DWORD *)(v189 + 34376), "LOAD_CERT_CTRL", 0, &v215, 0, 1) )
            {
              v169 = ERR_get_error(0);
              v170 = (const char *)ERR_error_string(v169, 0);
              Curl_failf(v189, "ssl engine cannot load client cert with id '%s' [%s]", v191, v170);
              return 58;
            }

            if ( !v216 )
            {
              Curl_failf(v189, "ssl engine didn't initialized the certificate properly.");
              return 58;
            }

            if ( SSL_CTX_use_certificate(s1) != 1 )
            {
              Curl_failf(v189, "unable to set client certificate");
              X509_free(v216);
              return 58;
            }

            X509_free(v216);
          }
          else
          {
            if ( v30 != 43 )
            {
              goto LABEL_x581E2;
            }

            s = nullptr;
            v60 = fopen64(v191, "rb");
            if ( !v60 )
            {
              Curl_failf(v189, "could not open PKCS12 file '%s'", v191);
              return 58;
            }

            stream = (FILE *)v60;
            v61 = d2i_PKCS12_fp(v60, 0);
            v62 = fclose(stream);
            if ( !v61 )
            {
              Curl_failf(v189, "error reading PKCS12 file '%s'", v191);
              return 58;
            }

            PKCS12_PBE_add(v62);
            if ( !PKCS12_parse(v61, *(_DWORD *)(v189 + 880), &v213, &certificate, &s) )
            {
              v63 = ERR_get_error(0);
              v64 = (const char *)ERR_error_string(v63, 0);
              Curl_failf(v189, "could not parse PKCS12 file, check password, OpenSSL error %s", v64);
              PKCS12_free(v61);
              return 58;
            }

            PKCS12_free(v61);
            v123 = SSL_CTX_use_certificate(s1);
            if ( v123 != 1 )
            {
              v124 = ERR_get_error(v123);
              v125 = (const char *)ERR_error_string(v124, 0);
              Curl_failf(v189, "could not load PKCS12 client certificate, OpenSSL error %s", v125);
              goto LABEL_x58D50;
            }

            if ( SSL_CTX_use_PrivateKey(s1, v213) != 1 )
            {
              Curl_failf(v189, "unable to use private key from PKCS12 file '%s'", v191);
              goto LABEL_x58D50;
            }

            if ( !SSL_CTX_check_private_key(s1) )
            {
              Curl_failf(v189, "private key from PKCS12 file '%s' does not match certificate in same file", v191);

LABEL_x58D50:
              EVP_PKEY_free(v213);
              X509_free(certificate);
              sk_pop_free(s);
              return 58;
            }

            v180 = s;
            if ( s )
            {
              while ( 1 )
              {
                if ( !sk_num(v180) )
                {
                  goto LABEL_x5974E;
                }

                v181 = (char *)sk_pop(s);
                if ( !SSL_CTX_ctrl((int)s1, 14, 0, v181) )
                {
                  break;
                }

                if ( !SSL_CTX_add_client_CA(s1, v181) )
                {
                  Curl_failf(v189, "cannot add certificate to client CA list");
                  goto LABEL_x58D50;
                }

                v180 = s;
              }

              X509_free(v181);
              Curl_failf(v189, "cannot add certificate to certificate chain");
              goto LABEL_x58D50;
            }

LABEL_x5974E:
            v66 = 1;
            EVP_PKEY_free(v213);
            X509_free(certificate);
            sk_pop_free(s);
          }

LABEL_x58B20:
          v111 = do_file_type(v205);
          if ( v111 != 2 )
          {
            if ( v111 > 2 )
            {
              if ( v111 == 42 )
              {
                if ( !*(_DWORD *)(v189 + 34376) )
                {
                  Curl_failf(v189, "crypto engine not set, can't load private key", v111);
                  return 58;
                }

                method = UI_create_method("cURL user interface");
                if ( !method )
                {
                  Curl_failf(v189, "unable do create OpenSSL user-interface method");
                  return 58;
                }

                v142 = ((int (*)(void))UI_OpenSSL)();
                opener = UI_method_get_opener(v142);
                v144 = UI_method_set_opener(method, opener);
                v145 = UI_OpenSSL(v144);
                closer = UI_method_get_closer(v145);
                UI_method_set_closer(method, closer);
                UI_method_set_reader(method, ssl_ui_reader);
                UI_method_set_writer(method, ssl_ui_writer);
                private_key = ENGINE_load_private_key(*(_DWORD *)(v189 + 34376), n, method, *(_DWORD *)(v189 + 880));
                UI_destroy_method(method);
                if ( !private_key )
                {
                  Curl_failf(v189, "failed to load private key from crypto engine");
                  return 58;
                }

                if ( SSL_CTX_use_PrivateKey(s1, private_key) != 1 )
                {
                  Curl_failf(v189, "unable to set private key");
                  EVP_PKEY_free(private_key);
                  return 58;
                }

                EVP_PKEY_free(private_key);
              }
              else
              {
                if ( v111 != 43 )
                {
                  goto LABEL_x58B38;
                }

                if ( !v66 )
                {
                  Curl_failf(v189, "file type P12 for private key not supported", v111);
                  return 58;
                }
              }

              goto LABEL_x5904A;
            }

            if ( v111 != 1 )
            {
LABEL_x58B38:
              Curl_failf(v189, "not supported file type for private key", v111);
              return 58;
            }

            if ( v66 )
            {
LABEL_x5904A:
              v136 = SSL_new(s1);
              if ( !v136 )
              {
                Curl_failf(v189, "unable to create an SSL structure");
                return 58;
              }

              certificate = SSL_get_certificate();
              if ( certificate )
              {
                v137 = ((int (*)(void))X509_get_pubkey)();
                privatekey = SSL_get_privatekey(v136);
                EVP_PKEY_copy_parameters(v137, privatekey);
                EVP_PKEY_free(v137);
              }

              SSL_free(v136);
              if ( !SSL_CTX_check_private_key(s1) )
              {
                Curl_failf(v189, "Private key does not match the certificate public key");
                return 58;
              }

              goto LABEL_x58546;
            }

            v139 = n;
            if ( !n )
            {
              v139 = (size_t)v191;
            }

            n = v139;
          }

          if ( SSL_CTX_use_PrivateKey_file(s1, n, v111) != 1 )
          {
            v140 = "PEM";
            if ( v205 )
            {
              v140 = v205;
            }

            Curl_failf(v189, "unable to set private key file: '%s' type %s", n, v140);
            return 58;
          }

          goto LABEL_x5904A;
        }
      }

LABEL_x58546:
      v58 = *(const char **)(v20 + 924);
      if ( !v58 )
      {
        v58 = "ALL:!EXPORT:!EXPORT40:!EXPORT56:!aNULL:!LOW:!RC4:@STRENGTH";
      }

      if ( !SSL_CTX_set_cipher_list(v6[3], v58) )
      {
        v59 = v58;
        v15 = 59;
        Curl_failf(v20, "failed setting cipher list: %s", v59);
        return v15;
      }

      Curl_infof(v20, "Cipher selection: %s\n", v58);
      if ( *(_DWORD *)(v20 + 704) == 1 )
      {
        Curl_infof(v20, "Using TLS-SRP username: %s\n", *(const char **)(v20 + 696));
        if ( !SSL_CTX_set_srp_username(v6[3], *(char **)(v20 + 696)) )
        {
          Curl_failf(v20, "Unable to set SRP user name");
          return 43;
        }

        if ( !SSL_CTX_set_srp_password(v6[3], *(char **)(v20 + 700)) )
        {
          Curl_failf(v20, "failed setting SRP password");
          return 43;
        }

        if ( !*(_DWORD *)(v20 + 924) )
        {
          Curl_infof(v20, "Setting cipher list SRP\n");
          if ( !SSL_CTX_set_cipher_list(v6[3], "SRP") )
          {
            Curl_failf(v20, "failed setting SRP cipher list");
            return 59;
          }
        }
      }

      if ( *(_DWORD *)(v20 + 916) || *(_DWORD *)(v20 + 912) )
      {
        if ( SSL_CTX_load_verify_locations(v6[3]) )
        {
          Curl_infof(v20, "successfully set certificate verify locations:\n");
        }
        else
        {
          if ( *(_BYTE *)(v20 + 648) )
          {
            v102 = *(char **)(v20 + 916);
            v15 = 77;
            v103 = *(char **)(v20 + 912);
            if ( !v102 )
            {
              v102 = "none";
            }

            if ( !v103 )
            {
              v103 = "none";
            }

            Curl_failf(v20, "error setting certificate verify locations:\n  CAfile: %s\n  CApath: %s", v102, v103);
            return v15;
          }

          Curl_infof(v20, "error setting certificate verify locations, continuing anyway:\n");
        }

        v148 = "none";
        v149 = *(char **)(v20 + 916);
        if ( !v149 )
        {
          v149 = "none";
        }

        if ( *(_DWORD *)(v20 + 912) )
        {
          v148 = *(char **)(v20 + 912);
        }

        Curl_infof(v20, "  CAfile: %s\n  CApath: %s\n", v149, v148);
      }

      if ( *(_DWORD *)(v20 + 940) )
      {
        cert_store = SSL_CTX_get_cert_store(v6[3]);
        v151 = X509_LOOKUP_file();
        v152 = X509_STORE_add_lookup(cert_store, v151);
        if ( !v152 || !X509_load_crl_file(v152, *(_DWORD *)(v20 + 940), 1) )
        {
          v15 = 82;
          Curl_failf(v20, "error loading CRL file: %s", *(const char **)(v20 + 940));
          return v15;
        }

        Curl_infof(v20, "successfully load CRL file:\n");
        v153 = SSL_CTX_get_cert_store(v6[3]);
        X509_STORE_set_flags(v153, 12);
        v154 = *(char **)(v20 + 940);
        if ( !v154 )
        {
          v154 = "none";
        }

        Curl_infof(v20, "  CRLfile: %s\n", v154, "none");
      }

      SSL_CTX_set_verify(v6[3], *(unsigned __int8 *)(v20 + 648), 0);
      v155 = *(int (__fastcall **)(int, _DWORD, _DWORD))(v20 + 684);
      if ( v155 )
      {
        v15 = v155(v20, v6[3], *(_DWORD *)(v20 + 688));
        if ( v15 )
        {
          Curl_failf(v20, "error signaled by ssl ctx callback");
          return v15;
        }
      }

      v156 = v6[4];
      if ( v156 )
      {
        SSL_free(v156);
      }

      v157 = SSL_new(v6[3]);
      v6[4] = v157;
      if ( !v157 )
      {
        Curl_failf(v20, "SSL: couldn't create a context (handle)!");
        return 27;
      }

      if ( *(_BYTE *)(v20 + 650) )
      {
        ((void (*)(void))SSL_ctrl)();
        v157 = v6[4];
      }

      SSL_set_connect_state(v157);
      v6[5] = 0;
      if ( !inet_pton(2, *(const char **)(a1 + 152), v217) && !inet_pton(10, *(const char **)(a1 + 152), v217) )
      {
        if ( v202 )
        {
          if ( !SSL_ctrl(v6[4], 55, 0, *(_DWORD *)(a1 + 152)) )
          {
            Curl_infof(v20, "WARNING: failed to configure server name indication (SNI) TLS extension\n");
          }
        }
      }

      if ( !Curl_ssl_getsessionid(a1, &v210, nullptr) )
      {
        if ( !SSL_set_session(v6[4], v210) )
        {
          v158 = ERR_get_error(0);
          v15 = 35;
          v159 = (const char *)ERR_error_string(v158, 0);
          Curl_failf(v20, "SSL: SSL_set_session failed: %s", v159);
          return v15;
        }

        Curl_infof(v20, "SSL re-using session ID\n");
      }

      if ( !SSL_set_fd(v6[4], v196) )
      {
        v178 = ERR_get_error(0);
        v15 = 35;
        v179 = (const char *)ERR_error_string(v178, 0);
        Curl_failf(v20, "SSL: SSL_set_fd failed: %s", v179);
        return v15;
      }

      v10 = 1;
      v6[2] = 1;
      while ( 1 )
      {
LABEL_x57FEE:
        if ( (unsigned int)(v10 - 1) > 2 )
        {
          if ( v10 != 4 )
          {
            if ( v10 != 5 )
            {
              *a4 = 0;

LABEL_x5814E:
              v6[2] = 0;
              return 0;
            }

LABEL_x58280:
            v6[1] = 2;
            *(_DWORD *)(a1 + 4 * (v7 + 90)) = ossl_recv;
            *(_DWORD *)(a1 + 4 * (v7 + 92)) = ossl_send;
            *a4 = 1;
            goto LABEL_x5814E;
          }

          v31 = v6[4];
          v208 = nullptr;
          v32 = *(_DWORD *)a1;
          v33 = (char *)SSL_get1_session(v31);
          if ( !Curl_ssl_getsessionid(a1, &v208, nullptr) )
          {
            if ( v33 == v208 )
            {
              SSL_SESSION_free(v33);

LABEL_x5830A:
              if ( *(_BYTE *)(v32 + 648) )
              {
                v192 = 1;
              }
              else
              {
                v192 = *(unsigned __int8 *)(v32 + 649);
              }

              v34 = *(_DWORD *)a1;
              v190 = *(_DWORD *)a1;
              v35 = BIO_s_mem();
              s1a = (void *)BIO_new(v35);
              if ( *(_BYTE *)(v34 + 693) )
              {
                v67 = *(_DWORD *)a1;
                peer_cert_chain = SSL_get_peer_cert_chain(v6[4]);
                nb = peer_cert_chain;
                if ( peer_cert_chain )
                {
                  v198 = sk_num(peer_cert_chain);
                  if ( !Curl_ssl_init_certinfo(v67, v198) )
                  {
                    v69 = BIO_s_mem();
                    v70 = BIO_new(v69);
                    if ( v198 > 0 )
                    {
                      v71 = 0;
                      v204 = v6;
                      v207 = v7;
                      do
                      {
                        v72 = sk_value(nb, v71);
                        v73 = ((int (*)(void))X509_get_subject_name)();
                        X509_NAME_print_ex(v70, v73, 0, &unk_82031F);
                        v74 = BIO_ctrl(v70, 3, 0, &s);
                        Curl_ssl_push_certinfo_len(v67, v71, "Subject", s, v74);
                        BIO_ctrl(v70, 1, 0, 0);
                        issuer_name = X509_get_issuer_name(v72);
                        X509_NAME_print_ex(v70, issuer_name, 0, &unk_82031F);
                        v76 = BIO_ctrl(v70, 3, 0, &s);
                        Curl_ssl_push_certinfo_len(v67, v71, "Issuer", s, v76);
                        BIO_ctrl(v70, 1, 0, 0);
                        v77 = ASN1_INTEGER_get(**(_DWORD **)v72);
                        BIO_printf(v70, "%lx", v77);
                        v78 = BIO_ctrl(v70, 3, 0, &s);
                        Curl_ssl_push_certinfo_len(v67, v71, "Version", s, v78);
                        BIO_ctrl(v70, 1, 0, 0);
                        serialNumber = (int *)X509_get_serialNumber(v72);
                        if ( serialNumber[1] == 258 )
                        {
                          BIO_puts(v70, "-");
                        }

                        if ( *serialNumber > 0 )
                        {
                          v80 = 0;
                          do
                          {
                            v81 = *(unsigned __int8 *)(serialNumber[2] + v80++);
                            BIO_printf(v70, "%02x", v81);
                          }
                          while ( v80 < *serialNumber );
                        }

                        v82 = BIO_ctrl(v70, 3, 0, &s);
                        Curl_ssl_push_certinfo_len(v67, v71, "Serial Number", s, v82);
                        BIO_ctrl(v70, 1, 0, 0);
                        v83 = *(_DWORD **)v72;
                        i2a_ASN1_OBJECT(v70, **(_DWORD **)(*(_DWORD *)v72 + 8));
                        v84 = BIO_ctrl(v70, 3, 0, &s);
                        Curl_ssl_push_certinfo_len(v67, v71, "Signature Algorithm", s, v84);
                        BIO_ctrl(v70, 1, 0, 0);
                        i2a_ASN1_OBJECT(v70, **(_DWORD **)v83[6]);
                        v85 = BIO_ctrl(v70, 3, 0, &s);
                        Curl_ssl_push_certinfo_len(v67, v71, "Public Key Algorithm", s, v85);
                        BIO_ctrl(v70, 1, 0, 0);
                        X509V3_ext(v67, v71, v83[9]);
                        v86 = *(int **)(v72 + 8);
                        ASN1_TIME_print(v70, **(_DWORD **)(*(_DWORD *)v72 + 16));
                        v87 = BIO_ctrl(v70, 3, 0, &s);
                        Curl_ssl_push_certinfo_len(v67, v71, "Start date", s, v87);
                        BIO_ctrl(v70, 1, 0, 0);
                        ASN1_TIME_print(v70, *(_DWORD *)(*(_DWORD *)(*(_DWORD *)v72 + 16) + 4));
                        v88 = BIO_ctrl(v70, 3, 0, &s);
                        Curl_ssl_push_certinfo_len(v67, v71, "Expire date", s, v88);
                        BIO_ctrl(v70, 1, 0, 0);
                        pubkey = (_DWORD *)X509_get_pubkey(v72);
                        v90 = pubkey;
                        if ( pubkey )
                        {
                          v91 = *pubkey;
                          if ( *pubkey == 28 )
                          {
                            v126 = (int *)pubkey[5];
                            if ( v126[2] )
                            {
                              pubkey_show(v67, v70, v71, "dh", "p", v126[2]);
                            }

                            if ( v126[3] )
                            {
                              pubkey_show(v67, v70, v71, "dh", "g", v126[3]);
                            }

                            if ( v126[6] )
                            {
                              pubkey_show(v67, v70, v71, "dh", "priv_key", v126[6]);
                            }

                            v127 = v126[5];
                            if ( v127 )
                            {
                              pubkey_show(v67, v70, v71, "dh", "pub_key", v127);
                            }
                          }

                          else if ( v91 == 116 )
                          {
                            v121 = (int *)pubkey[5];
                            if ( v121[3] )
                            {
                              pubkey_show(v67, v70, v71, "dsa", "p", v121[3]);
                            }

                            if ( v121[4] )
                            {
                              pubkey_show(v67, v70, v71, "dsa", "q", v121[4]);
                            }

                            if ( v121[5] )
                            {
                              pubkey_show(v67, v70, v71, "dsa", "g", v121[5]);
                            }

                            if ( v121[7] )
                            {
                              pubkey_show(v67, v70, v71, "dsa", "priv_key", v121[7]);
                            }

                            v122 = v121[6];
                            if ( v122 )
                            {
                              pubkey_show(v67, v70, v71, "dsa", "pub_key", v122);
                            }
                          }

                          else if ( v91 == 6 )
                          {
                            v128 = (int *)pubkey[5];
                            v129 = BN_num_bits(v128[4]);
                            BIO_printf(v70, "%d", v129);
                            v130 = BIO_ctrl(v70, 3, 0, &s);
                            Curl_ssl_push_certinfo_len(v67, v71, "RSA Public Key", s, v130);
                            BIO_ctrl(v70, 1, 0, 0);
                            if ( v128[4] )
                            {
                              pubkey_show(v67, v70, v71, "rsa", "n", v128[4]);
                            }

                            if ( v128[5] )
                            {
                              pubkey_show(v67, v70, v71, "rsa", "e", v128[5]);
                            }

                            if ( v128[6] )
                            {
                              pubkey_show(v67, v70, v71, "rsa", "d", v128[6]);
                            }

                            if ( v128[7] )
                            {
                              pubkey_show(v67, v70, v71, "rsa", "p", v128[7]);
                            }

                            if ( v128[8] )
                            {
                              pubkey_show(v67, v70, v71, "rsa", "q", v128[8]);
                            }

                            if ( v128[9] )
                            {
                              pubkey_show(v67, v70, v71, "rsa", "dmp1", v128[9]);
                            }

                            if ( v128[10] )
                            {
                              pubkey_show(v67, v70, v71, "rsa", "dmq1", v128[10]);
                            }

                            v131 = v128[11];
                            if ( v131 )
                            {
                              pubkey_show(v67, v70, v71, "rsa", "iqmp", v131);
                            }
                          }

                          EVP_PKEY_free(v90);
                        }
                        else
                        {
                          Curl_infof(v67, "   Unable to load public key\n");
                        }

                        if ( *v86 > 0 )
                        {
                          v92 = 0;
                          do
                          {
                            v93 = *(unsigned __int8 *)(v86[2] + v92++);
                            BIO_printf(v70, "%02x:", v93);
                          }
                          while ( v92 < *v86 );
                        }

                        v94 = BIO_ctrl(v70, 3, 0, &s);
                        Curl_ssl_push_certinfo_len(v67, v71, "Signature", s, v94);
                        BIO_ctrl(v70, 1, 0, 0);
                        PEM_write_bio_X509(v70, v72);
                        v95 = BIO_ctrl(v70, 3, 0, &s);
                        v96 = v71++;
                        Curl_ssl_push_certinfo_len(v67, v96, "Cert", s, v95);
                        BIO_ctrl(v70, 1, 0, 0);
                      }
                      while ( v71 != v198 );

                      v6 = v204;
                      v7 = v207;
                    }

                    BIO_free(v70);
                  }
                }
              }

              peer_certificate = SSL_get_peer_certificate(v6[4]);
              v6[5] = peer_certificate;
              if ( !peer_certificate )
              {
                if ( v192 )
                {
                  v15 = 51;
                  Curl_failf(v190, "SSL: couldn't get peer certificate!");
                  return v15;
                }

                goto LABEL_x58280;
              }

              Curl_infof(v190, "Server certificate:\n");
              v197 = (char *)(v190 + 1436);
              subject_name = X509_get_subject_name(v6[5]);
              v38 = x509_name_oneline_constprop_5(subject_name, (void *)(v190 + 1436));
              v39 = "[NONE]";
              if ( !v38 )
              {
                v39 = (const char *)(v190 + 1436);
              }

              Curl_infof(v190, " subject: %s\n", v39);
              ASN1_TIME_print(s1a, **(_DWORD **)(*(_DWORD *)v6[5] + 16));
              v40 = BIO_ctrl(s1a, 3, 0, &v209);
              Curl_infof(v190, " start date: %.*s\n", v40, v209);
              BIO_ctrl(s1a, 1, 0, 0);
              ASN1_TIME_print(s1a, *(_DWORD *)(*(_DWORD *)(*(_DWORD *)v6[5] + 16) + 4));
              v41 = BIO_ctrl(s1a, 3, 0, &v209);
              Curl_infof(v190, " expire date: %.*s\n", v41, v209);
              BIO_ctrl(s1a, 1, 0, 0);
              BIO_free(s1a);
              if ( !*(_BYTE *)(v190 + 649) )
              {
                goto LABEL_x584A2;
              }

              v42 = v6[5];
              v43 = *(_DWORD *)a1;
              if ( *(_BYTE *)(a1 + 499) && inet_pton(10, *(const char **)(a1 + 152), &buf) )
              {
                v44 = 7;
                na = 16;
              }
              else
              {
                v100 = inet_pton(2, *(const char **)(a1 + 152), &buf);
                if ( v100 )
                {
                  v101 = 4;
                }
                else
                {
                  v101 = 0;
                }

                if ( v100 )
                {
                  v44 = 7;
                }
                else
                {
                  v44 = 2;
                }

                na = v101;
              }

              ext_d2i = X509_get_ext_d2i(v42, 85, 0, 0);
              v46 = ext_d2i;
              if ( ext_d2i )
              {
                v47 = sk_num(ext_d2i);
                if ( v47 <= 0 )
                {
                  GENERAL_NAMES_free(v46);
                }
                else
                {
                  v203 = v6;
                  v48 = v47;
                  v49 = v7;
                  v50 = 0;
                  v51 = v49;
                  do
                  {
                    v52 = (_DWORD *)sk_value(v46, v50);
                    if ( *v52 == v44 )
                    {
                      v187 = v52;
                      s1b = (const char *)ASN1_STRING_data(v52[1]);
                      v53 = ASN1_STRING_length(v187[1]);
                      if ( v44 == 2 )
                      {
                        if ( v53 == strlen(s1b) && Curl_cert_hostcheck(s1b, *(_DWORD *)(a1 + 152)) )
                        {
                          v7 = v51;
                          v6 = v203;
                          Curl_infof(
                            v43,
                            " subjectAltName: host \"%s\" matched cert's \"%s\"\n",
                            *(const char **)(a1 + 156),
                            s1b);
                          goto LABEL_x5849C;
                        }
                      }

                      else if ( v53 == na && !memcmp(s1b, &buf, na) )
                      {
                        v7 = v51;
                        v6 = v203;
                        Curl_infof(
                          v43,
                          " subjectAltName: host \"%s\" matched cert's IP address!\n",
                          *(const char **)(a1 + 156));

LABEL_x5849C:
                        GENERAL_NAMES_free(v46);
                        goto LABEL_x584A2;
                      }
                    }

                    ++v50;
                  }
                  while ( v50 != v48 );

                  v6 = v203;
                  GENERAL_NAMES_free(v46);
                }

                v15 = 51;
                Curl_infof(v43, " subjectAltName does not match %s\n", *(const char **)(a1 + 156));
                Curl_failf(
                  v43,
                  "SSL: no alternative certificate subject name matches target host name '%s'",
                  *(const char **)(a1 + 156));
                goto LABEL_x58B68;
              }

              s = (char *)&ptr;
              v132 = X509_get_subject_name(v42);
              if ( !v132 )
              {
                goto LABEL_x58F84;
              }

              for ( i = -1; ; i = index_by_NID )
              {
                index_by_NID = X509_NAME_get_index_by_NID(v132, 13, i);
                if ( index_by_NID < 0 )
                {
                  break;
                }
              }

              if ( i < 0 )
              {
                goto LABEL_x58F84;
              }

              entry = X509_NAME_get_entry(v132, i);
              data = X509_NAME_ENTRY_get_data(entry);
              if ( !data )
              {
                goto LABEL_x58F84;
              }

              if ( ASN1_STRING_type() == 12 )
              {
                v175 = ASN1_STRING_length(data);
                v173 = v175;
                if ( v175 >= 0 )
                {
                  v135 = (char *)CRYPTO_malloc(v175 + 1, "vtls/openssl.c", 1162);
                  v176 = v135;
                  s = v135;
                  if ( !v135 )
                  {
LABEL_x58F9A:
                    if ( v135 )
                    {
                      if ( Curl_cert_hostcheck(v135, *(_DWORD *)(a1 + 152)) )
                      {
                        v15 = 0;
                        Curl_infof(v43, " common name: %s (matched)\n", s);
                      }
                      else
                      {
                        v15 = 51;
                        Curl_failf(
                          v43,
                          "SSL: certificate subject name '%s' does not match target host name '%s'",
                          s,
                          *(const char **)(a1 + 156));
                      }

                      v135 = s;
                      goto LABEL_x58FC2;
                    }

LABEL_x596F0:
                    Curl_failf(v43, "SSL: unable to obtain common name from peer certificate");
                    v15 = 51;
                    v135 = s;
                    goto LABEL_x58FC2;
                  }

                  v177 = (const void *)ASN1_STRING_data(data);
                  memcpy(v176, v177, v173);
                  s[v173] = 0;
                }
              }
              else
              {
                v173 = ASN1_STRING_to_UTF8(&s, data);
              }

              if ( !s )
              {
                goto LABEL_x596F0;
              }

              v174 = strlen(s);
              if ( curlx_uztosi(v174) != v173 )
              {
                v15 = 51;
                Curl_failf(v43, "SSL: illegal cert name field");
              }
              else
              {
LABEL_x58F84:
                v15 = 0;
              }

              v135 = s;
              if ( s == &ptr )
              {
                v135 = nullptr;
                s = nullptr;
              }

              if ( v15 )
              {
LABEL_x58FC2:
                if ( v135 )
                {
                  CRYPTO_free(v135);
                }

                if ( v15 )
                {
LABEL_x58B68:
                  X509_free(v6[5]);
                  v6[5] = 0;
                  return v15;
                }

LABEL_x584A2:
                v54 = X509_get_issuer_name(v6[5]);
                if ( x509_name_oneline_constprop_5(v54, v197) )
                {
                  v15 = 35;
                  if ( v192 )
                  {
                    v15 = 35;
                    Curl_failf(v190, "SSL: couldn't get X509-issuer name!");
                  }
                }
                else
                {
                  Curl_infof(v190, " issuer: %s\n", v197);
                  v112 = *(_DWORD *)(v190 + 944);
                  if ( v112 )
                  {
                    v113 = fopen64(v112, "r");
                    v114 = (FILE *)v113;
                    if ( !v113 )
                    {
                      if ( v192 )
                      {
                        Curl_failf(v190, "SSL: Unable to open issuer cert (%s)", *(const char **)(v190 + 944));
                      }

                      v15 = 83;
                      X509_free(v6[5]);
                      v6[5] = 0;
                      return v15;
                    }

                    X509 = PEM_read_X509(v113, 0, 0, nullptr);
                    if ( !X509 )
                    {
                      if ( v192 )
                      {
                        Curl_failf(v190, "SSL: Unable to read issuer cert (%s)", *(const char **)(v190 + 944));
                      }

                      v15 = 83;
                      X509_free(v6[5]);
                      X509_free(0);
                      fclose(v114);
                      return v15;
                    }

                    fclose(v114);
                    if ( X509_check_issued(X509, v6[5]) )
                    {
                      if ( v192 )
                      {
                        Curl_failf(v190, "SSL: Certificate issuer check failed (%s)", *(const char **)(v190 + 944));
                      }

                      v15 = 83;
                      X509_free(v6[5]);
                      X509_free(X509);
                      v6[5] = 0;
                      return v15;
                    }

                    Curl_infof(v190, " SSL certificate issuer check ok (%s)\n", *(const char **)(v190 + 944));
                    X509_free(X509);
                  }

                  verify_result = SSL_get_verify_result(v6[4]);
                  *(_DWORD *)(v190 + 644) = verify_result;
                  if ( verify_result )
                  {
                    v15 = *(unsigned __int8 *)(v190 + 648);
                    if ( *(_BYTE *)(v190 + 648) )
                    {
                      if ( v192 )
                      {
                        v183 = (const char *)X509_verify_cert_error_string();
                        v15 = 51;
                        Curl_failf(v190, "SSL certificate verify result: %s (%ld)", v183, verify_result);
                      }
                      else
                      {
                        v15 = 51;
                      }
                    }
                    else
                    {
                      v184 = (const char *)X509_verify_cert_error_string();
                      Curl_infof(
                        v190,
                        " SSL certificate verify result: %s (%ld), continuing anyway.\n",
                        v184,
                        verify_result);
                    }
                  }
                  else
                  {
                    v15 = 0;
                    Curl_infof(v190, " SSL certificate verify ok.\n");
                  }
                }

                if ( !*(_BYTE *)(v190 + 650) )
                {
LABEL_x584CE:
                  if ( v192 )
                  {
                    v55 = *(char **)(v190 + 920);
                    v209 = v55;
                    if ( v15 )
                    {
LABEL_x584E8:
                      X509_free(v6[5]);
                      v6[5] = 0;
                      v6[2] = 5;
                      return v15;
                    }
                  }
                  else
                  {
                    v55 = *(char **)(v190 + 920);
                    v209 = v55;
                  }

                  if ( v55 )
                  {
                    v107 = v6[5];
                    s = nullptr;
                    if ( !v107 )
                    {
                      goto LABEL_x5918C;
                    }

                    v108 = i2d_X509_PUBKEY(*(_DWORD *)(*(_DWORD *)v107 + 24));
                    v109 = (char *)v108;
                    if ( v108 <= 0 )
                    {
                      goto LABEL_x5918C;
                    }

                    v110 = (char *)CRYPTO_malloc(v108, "vtls/openssl.c", 2494);
                    s = v110;
                    if ( v110 )
                    {
                      if ( v109 == (char *)i2d_X509_PUBKEY(*(_DWORD *)(*(_DWORD *)v107 + 24))
                        && s
                        && v109 == (char *)(s - v110) )
                      {
                        v15 = Curl_pin_peer_pubkey(v190, v55, v110, (size_t)v109);
                        CRYPTO_free(v110);
                        if ( !v15 )
                        {
                          goto LABEL_x58276;
                        }
                      }
                      else
                      {
                        v15 = 90;
                        CRYPTO_free(v110);
                      }
                    }
                    else
                    {
LABEL_x5918C:
                      v15 = 90;
                    }

                    Curl_failf(v190, "SSL: public key does not match pinned public key!");
                    goto LABEL_x584E8;
                  }

LABEL_x58276:
                  X509_free(v6[5]);
                  v6[5] = 0;
                  goto LABEL_x58280;
                }

                v116 = *(_DWORD *)a1;
                v117 = SSL_ctrl(v6[4], 70, 0, &v210);
                if ( !v210 )
                {
                  v118 = 0;
                  Curl_failf(v116, "No OCSP response received", v117);
                  goto LABEL_x58C3C;
                }

                v118 = d2i_OCSP_RESPONSE(0, &v210, v117);
                if ( v118 )
                {
                  v119 = OCSP_response_status();
                  if ( v119 )
                  {
                    v120 = (const char *)OCSP_response_status_str();
                    Curl_failf(v116, "Invalid OCSP response status: %s (%d)", v120, v119);

LABEL_x58C3C:
                    v15 = 91;
                    OCSP_RESPONSE_free(v118);
                    X509_free(v6[5]);
                    v6[5] = 0;
                    return v15;
                  }

                  v161 = OCSP_response_get1_basic(v118);
                  if ( v161 )
                  {
                    v162 = SSL_get_peer_cert_chain(v6[4]);
                    v163 = SSL_CTX_get_cert_store(v6[3]);
                    if ( OCSP_basic_verify(v161, v162, v163, 0) <= 0 )
                    {
                      Curl_failf(v116, "OCSP response verification failed");
                    }
                    else
                    {
                      while ( 1 )
                      {
                        do
                        {
                          v164 = v119 < OCSP_resp_count(v161);
                          v165 = v119++;
                          if ( !v164 )
                          {
                            v15 = 0;
                            OCSP_BASICRESP_free(v161);
                            OCSP_RESPONSE_free(v118);
                            goto LABEL_x584CE;
                          }

                          v166 = OCSP_resp_get0(v161, v165);
                        }
                        while ( !v166 );

                        v167 = OCSP_single_get0_status(v166, &v211, &certificate, &v213, &s);
                        if ( !OCSP_check_validity(v213, s, 300, -1) )
                        {
                          break;
                        }

                        v168 = (const char *)OCSP_cert_status_str(v167);
                        Curl_infof(v116, "SSL certificate status: %s (%d)\n", v168, v167);
                        if ( v167 == 1 )
                        {
                          v182 = (const char *)OCSP_crl_reason_str(v211);
                          Curl_failf(v116, "SSL certificate revocation reason: %s (%d)", v182, v211);
                          goto LABEL_x5947A;
                        }

                        if ( v167 == 2 )
                        {
                          goto LABEL_x5947A;
                        }
                      }

                      Curl_failf(v116, "OCSP response has expired");
                    }

LABEL_x5947A:
                    OCSP_BASICRESP_free(v161);
                    goto LABEL_x58C3C;
                  }
                }

                Curl_failf(v116, "Invalid OCSP response");
                goto LABEL_x58C3C;
              }

              goto LABEL_x58F9A;
            }

            Curl_infof(v32, "old SSL session ID is stale, removing\n");
            Curl_ssl_delsessionid(a1, (int)v208);
          }

          v15 = Curl_ssl_addsessionid((int *)a1, v33, nullptr);
          if ( v15 )
          {
            Curl_failf(v32, "failed to store ssl session");
            return v15;
          }

          goto LABEL_x5830A;
        }

        v11 = Curl_timeleft(v4, nullptr, 1);
        v12 = v11;
        if ( v11 < 0 )
        {
          goto LABEL_x58078;
        }

        v13 = v6[2];
        if ( (unsigned int)(v13 - 2) <= 1 )
        {
          v17 = v13 == 3;
          if ( v13 == 3 )
          {
            v18 = v9;
          }
          else
          {
            v18 = -1;
            v11 = v9;
          }

          if ( v17 )
          {
            v11 = -1;
          }

          if ( a3 )
          {
            v12 = 0;
          }

          v19 = Curl_socket_check(v11, -1, v18, v12);
          if ( v19 < 0 )
          {
            v27 = _errno_location();
            v15 = 35;
            Curl_failf((int)v4, "select/poll on SSL socket, errno: %d", *v27);
            return v15;
          }

          if ( !v19 )
          {
            break;
          }
        }

        v14 = ossl_connect_step2(a1, v7);
        if ( !v14 )
        {
          v10 = v6[2];
          if ( !a3 || (unsigned int)(v10 - 1) > 2 )
          {
            continue;
          }
        }

        return v14;
      }

      if ( !a3 )
      {
        goto LABEL_x58078;
      }

      v15 = 0;
      *a4 = 0;
      return v15;

    default:
      Curl_failf(v20, "Unsupported SSL protocol version", -2147333129);
      return 35;
  }
}
