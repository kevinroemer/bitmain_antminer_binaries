int __fastcall SSL_new(int a1)
{
  int v2; // r0
  int v3; // r4
  int v4; // r0
  int v5; // r1
  int v6; // r2
  int v7; // r3
  int v8; // r6
  int v9; // r0
  int v10; // r6
  int v11; // r1
  int v12; // r2
  int v13; // r3
  int v14; // r0
  _DWORD *v15; // r0
  int v16; // r0
  int v17; // r1
  int v18; // r2
  int v19; // r3
  int v20; // r0
  int v21; // r1
  int v22; // r2
  unsigned int v23; // r3
  int v24; // lr
  int v25; // r0
  int v26; // r1
  int v27; // lr
  int v28; // r0
  int v29; // r1
  int v30; // r3
  int v31; // r0
  int v32; // r1
  unsigned int v33; // r3
  int v34; // r2
  int v35; // r1
  int v36; // r2
  int v37; // r0
  int v38; // r0
  int v39; // r0
  int v40; // r0
  int v41; // r3
  void *v42; // r0
  int v43; // r0
  int v44; // r3
  int v45; // r1
  int v46; // r6
  int (__fastcall *v47)(int); // r3
  int v48; // r1
  int v49; // r2
  int v50; // r3
  int v52; // r0

  if ( a1 )
  {
    if ( *(_DWORD *)a1 )
    {
      v2 = CRYPTO_zalloc(3984, "ssl/ssl_lib.c", 691);
      v3 = v2;
      if ( v2 )
      {
        __dmb(11u);
        *(_DWORD *)(v2 + 1256) = 1;
        __dmb(11u);
        v4 = CRYPTO_THREAD_lock_new();
        *(_DWORD *)(v3 + 3944) = v4;
        if ( !v4 )
        {
          v52 = v3;
          v3 = 0;
          CRYPTO_free(v52, "ssl/ssl_lib.c", 698);
          goto LABEL_xFA0C;
        }

        RECORD_LAYER_init((_DWORD *)(v3 + 1616), v3);
        v5 = *(_DWORD *)(a1 + 524);
        v6 = *(_DWORD *)(a1 + 180);
        v7 = *(_DWORD *)(a1 + 184);
        v8 = *(_DWORD *)(a1 + 176);
        *(_DWORD *)(v3 + 1260) = *(_DWORD *)(a1 + 172);
        v9 = *(_DWORD *)(a1 + 188);
        *(_DWORD *)(v3 + 1264) = v8;
        *(_DWORD *)(v3 + 180) = v5;
        v10 = *(_DWORD *)(a1 + 588);
        v11 = *(_DWORD *)(a1 + 544);
        *(_DWORD *)(v3 + 1268) = v6;
        v12 = *(_DWORD *)(a1 + 548);
        *(_DWORD *)(v3 + 1272) = v7;
        v13 = *(_DWORD *)(a1 + 576);
        *(_DWORD *)(v3 + 1276) = v9;
        *(_DWORD *)(v3 + 1528) = v10;
        *(_DWORD *)(v3 + 3920) = v11;
        *(_DWORD *)(v3 + 3924) = v12;
        *(_DWORD *)(v3 + 3948) = v13;
        v14 = OPENSSL_sk_dup(*(_DWORD *)(a1 + 12));
        *(_DWORD *)(v3 + 196) = v14;
        if ( !v14 )
        {
          goto LABEL_xFA0C;
        }

        v15 = ssl_cert_dup(*(_DWORD *)(a1 + 192));
        *(_DWORD *)(v3 + 1028) = v15;
        if ( !v15 )
        {
          goto LABEL_xFA0C;
        }

        v16 = *(_DWORD *)(a1 + 196);
        v17 = *(_DWORD *)(a1 + 200);
        v18 = *(_DWORD *)(a1 + 204);
        v19 = *(_DWORD *)(a1 + 208);
        *(_DWORD *)(v3 + 1612) = *(_DWORD *)(a1 + 532);
        *(_DWORD *)(v3 + 1620) = v16;
        v20 = *(_DWORD *)(a1 + 552);
        *(_DWORD *)(v3 + 132) = v17;
        v21 = *(_DWORD *)(a1 + 556);
        *(_DWORD *)(v3 + 136) = v18;
        v22 = *(_DWORD *)(a1 + 560);
        *(_DWORD *)(v3 + 1196) = v19;
        v23 = *(_DWORD *)(a1 + 212);
        *(_DWORD *)(v3 + 3932) = v20;
        *(_DWORD *)(v3 + 3936) = v21;
        *(_DWORD *)(v3 + 3940) = v22;
        *(_DWORD *)(v3 + 1104) = v23;
        if ( v23 > 32 )
        {
          goto LABEL_xFA0C;
        }

        v24 = *(_DWORD *)(a1 + 220);
        v25 = *(_DWORD *)(a1 + 224);
        v26 = *(_DWORD *)(a1 + 228);
        *(_DWORD *)(v3 + 1108) = *(_DWORD *)(a1 + 216);
        *(_DWORD *)(v3 + 1112) = v24;
        *(_DWORD *)(v3 + 1116) = v25;
        *(_DWORD *)(v3 + 1120) = v26;
        v27 = *(_DWORD *)(a1 + 236);
        v28 = *(_DWORD *)(a1 + 240);
        v29 = *(_DWORD *)(a1 + 244);
        *(_DWORD *)(v3 + 1124) = *(_DWORD *)(a1 + 232);
        *(_DWORD *)(v3 + 1128) = v27;
        *(_DWORD *)(v3 + 1132) = v28;
        *(_DWORD *)(v3 + 1136) = v29;
        v30 = *(_DWORD *)(a1 + 252);
        *(_DWORD *)(v3 + 1200) = *(_DWORD *)(a1 + 248);
        *(_DWORD *)(v3 + 1156) = v30;
        v31 = X509_VERIFY_PARAM_new();
        *(_DWORD *)(v3 + 144) = v31;
        if ( !v31 )
        {
          goto LABEL_xFA0C;
        }

        v32 = *(_DWORD *)(a1 + 256);
        X509_VERIFY_PARAM_inherit(v31);
        *(_DWORD *)(v3 + 36) = *(_DWORD *)(a1 + 260);
        *(_BYTE *)(v3 + 1472) = *(_BYTE *)(a1 + 348);
        v33 = *(_DWORD *)(a1 + 284);
        v34 = *(_DWORD *)(a1 + 276);
        *(_DWORD *)(v3 + 1292) = *(_DWORD *)(a1 + 280);
        v35 = *(_DWORD *)(a1 + 288);
        *(_DWORD *)(v3 + 1288) = v34;
        *(_DWORD *)(v3 + 1296) = v33;
        if ( v33 > 1 )
        {
          *(_DWORD *)(v3 + 1620) = 1;
        }

        if ( v35 )
        {
          SSL_set_default_read_buffer_len(v3, v35);
        }

        SSL_CTX_up_ref(a1);
        v36 = *(_DWORD *)(a1 + 344);
        *(_DWORD *)(v3 + 1232) = a1;
        *(_DWORD *)(v3 + 1328) = 0;
        *(_DWORD *)(v3 + 1340) = v36;
        *(_DWORD *)(v3 + 1332) = 0;
        *(_DWORD *)(v3 + 1372) = 0;
        *(_DWORD *)(v3 + 1352) = 0;
        *(_DWORD *)(v3 + 1356) = 0;
        *(_DWORD *)(v3 + 1360) = 0;
        *(_DWORD *)(v3 + 1364) = 0;
        *(_DWORD *)(v3 + 1368) = 0;
        SSL_CTX_up_ref(a1);
        v37 = *(_DWORD *)(a1 + 356);
        *(_DWORD *)(v3 + 1504) = a1;
        if ( v37 )
        {
          v38 = CRYPTO_memdup(v37, *(_DWORD *)(a1 + 352), "ssl/ssl_lib.c", 781);
          *(_DWORD *)(v3 + 1380) = v38;
          if ( !v38 )
          {
            *(_DWORD *)(v3 + 1376) = 0;
            goto LABEL_xFA0C;
          }

          *(_DWORD *)(v3 + 1376) = *(_DWORD *)(a1 + 352);
        }

        v39 = *(_DWORD *)(a1 + 364);
        if ( v39 )
        {
          v40 = CRYPTO_memdup(v39, 2 * *(_DWORD *)(a1 + 360), "ssl/ssl_lib.c", 793);
          *(_DWORD *)(v3 + 1396) = v40;
          if ( !v40 )
          {
            *(_DWORD *)(v3 + 1392) = 0;
            goto LABEL_xFA0C;
          }

          *(_DWORD *)(v3 + 1392) = *(_DWORD *)(a1 + 360);
        }

        v41 = *(_DWORD *)(v3 + 1232);
        *(_DWORD *)(v3 + 1436) = 0;
        if ( !*(_DWORD *)(v41 + 376) )
        {
LABEL_xF970:
          v43 = *(_DWORD *)(a1 + 116);
          v44 = *(_DWORD *)a1;
          v45 = *(_DWORD *)(a1 + 580);
          *(_DWORD *)(v3 + 3900) = *(_DWORD *)(a1 + 112);
          v46 = *(_DWORD *)(a1 + 584);
          *(_DWORD *)(v3 + 3904) = v43;
          *(_DWORD *)(v3 + 4) = v44;
          *(_DWORD *)(v3 + 3972) = v46;
          v47 = *(int (__fastcall **)(int))(v44 + 12);
          *(_DWORD *)(v3 + 3968) = v45;
          *(_DWORD *)(v3 + 1236) = 0;
          *(_DWORD *)(v3 + 1240) = 0;
          *(_DWORD *)(v3 + 1520) = -1;
          if ( v47(v3) )
          {
            *(_DWORD *)(v3 + 28) = *(_DWORD *)(*(_DWORD *)a1 + 24) != (_DWORD)ssl_undefined_function;
            if ( SSL_clear(v3) )
            {
              if ( CRYPTO_new_ex_data(0, v3, v3 + 1244) )
              {
                v48 = *(_DWORD *)(a1 + 436);
                v49 = *(_DWORD *)(a1 + 440);
                v50 = *(_DWORD *)(a1 + 444);
                *(_DWORD *)(v3 + 1216) = *(_DWORD *)(a1 + 432);
                *(_DWORD *)(v3 + 3908) = 0;
                *(_DWORD *)(v3 + 1220) = v48;
                *(_DWORD *)(v3 + 1224) = v49;
                *(_DWORD *)(v3 + 1228) = v50;
                if ( SSL_set_ct_validation_callback((_DWORD *)v3, *(_DWORD *)(a1 + 268), *(_DWORD *)(a1 + 272)) )
                {
                  return v3;
                }
              }
            }
          }

          goto LABEL_xFA0C;
        }

        v42 = (void *)CRYPTO_malloc(*(_DWORD *)(v41 + 380), "ssl/ssl_lib.c", 806);
        *(_DWORD *)(v3 + 1428) = v42;
        if ( v42 )
        {
          memcpy(v42, *(const void **)(*(_DWORD *)(v3 + 1232) + 376), *(_DWORD *)(*(_DWORD *)(v3 + 1232) + 380));
          *(_DWORD *)(v3 + 1432) = *(_DWORD *)(*(_DWORD *)(v3 + 1232) + 380);
          goto LABEL_xF970;
        }

        *(_DWORD *)(v3 + 1432) = 0;
      }

LABEL_xFA0C:
      SSL_free(v3);
      ERR_put_error(20, 186, 65, "ssl/ssl_lib.c", 857);
      return 0;
    }

    ERR_put_error(20, 186, 228, "ssl/ssl_lib.c", 687);
    return 0;
  }
  else
  {
    ERR_put_error(20, 186, 195, "ssl/ssl_lib.c", 683);
    return 0;
  }
}
