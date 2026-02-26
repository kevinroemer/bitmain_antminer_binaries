int **__fastcall SSL_CTX_new(int *a1)
{
  int **v2; // r0
  int **v3; // r4
  void *v4; // r0
  int (__fastcall *v5)(void *); // r3
  void *v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  const char *v10; // r3
  int *v11; // r0
  int v12; // r0
  int digestbyname; // r0
  int v14; // r0
  int v15; // r0
  int v16; // r0
  int v17; // r0
  int v18; // r2
  int *v19; // r0
  int *v20; // r0
  int *v21; // r3
  int **v23; // r0

  if ( !a1 )
  {
    v3 = nullptr;
    ERR_put_error(20, 169, 196, "ssl_lib.c", 1870);
    return v3;
  }

  if ( SSL_get_ex_data_X509_STORE_CTX_idx() < 0 )
  {
    ERR_put_error(20, 169, 269, "ssl_lib.c", 1881);
    goto LABEL_x500E;
  }

  v2 = (int **)CRYPTO_malloc(472, "ssl_lib.c", 1884);
  v3 = v2;
  if ( !v2 )
  {
LABEL_x500E:
    ERR_put_error(20, 169, 65, "ssl_lib.c", 2057);
    return nullptr;
  }

  v4 = memset(v2, 0, 472u);
  v3[8] = (int *)2;
  v3[5] = (int *)20480;
  *v3 = a1;
  v5 = (int (__fastcall *)(void *))a1[24];
  v3[3] = nullptr;
  v3[6] = nullptr;
  v3[7] = nullptr;
  v3[9] = (int *)v5(v4);
  v3[10] = nullptr;
  v3[11] = nullptr;
  v3[12] = nullptr;
  v3[59] = nullptr;
  v6 = memset(v3 + 13, 0, 44u);
  v3[61] = nullptr;
  v3[39] = nullptr;
  v3[25] = nullptr;
  v3[26] = nullptr;
  v3[45] = nullptr;
  v3[46] = nullptr;
  v3[47] = nullptr;
  v3[48] = nullptr;
  v3[49] = nullptr;
  v3[58] = nullptr;
  v3[24] = (int *)1;
  v3[43] = elf_hash_chain + 20056;
  v7 = ssl_cert_new(v6);
  v3[44] = (int *)v7;
  if ( !v7 )
  {
    goto LABEL_x4FC6;
  }

  v3[27] = nullptr;
  v3[28] = nullptr;
  v3[29] = nullptr;
  v3[30] = nullptr;
  v3[31] = nullptr;
  v8 = lh_new(ssl_session_LHASH_HASH, ssl_session_LHASH_COMP);
  v3[4] = (int *)v8;
  if ( !v8 )
  {
    goto LABEL_x4FC6;
  }

  v9 = X509_STORE_new();
  v3[3] = (int *)v9;
  if ( !v9 )
  {
    goto LABEL_x4FC6;
  }

  v10 = "SSLv2";
  if ( *a1 != 2 )
  {
    v10 = "ALL:!EXPORT:!aNULL:!eNULL:!SSLv2";
  }

  ssl_create_cipher_list(*v3, v3 + 1, v3 + 2, v10, v3[44]);
  v11 = v3[1];
  if ( !v11 || sk_num(v11) <= 0 )
  {
    ERR_put_error(20, 169, 161, "ssl_lib.c", 1955);
    goto LABEL_x4FD8;
  }

  v12 = X509_VERIFY_PARAM_new();
  v3[60] = (int *)v12;
  if ( !v12 )
  {
LABEL_x4FC6:
    ERR_put_error(20, 169, 65, "ssl_lib.c", 2057);
    goto LABEL_x4FD8;
  }

  digestbyname = EVP_get_digestbyname("ssl2-md5");
  v3[34] = (int *)digestbyname;
  if ( !digestbyname )
  {
    ERR_put_error(20, 169, 241, "ssl_lib.c", 1964);
    goto LABEL_x4FD8;
  }

  v14 = EVP_get_digestbyname("ssl3-md5");
  v3[35] = (int *)v14;
  if ( !v14 )
  {
    ERR_put_error(20, 169, 242, "ssl_lib.c", 1968);
    goto LABEL_x4FD8;
  }

  v15 = EVP_get_digestbyname("ssl3-sha1");
  v3[36] = (int *)v15;
  if ( !v15 )
  {
    ERR_put_error(20, 169, 243, "ssl_lib.c", 1972);

LABEL_x4FD8:
    if ( CRYPTO_add_lock(v3 + 24, -1, 12, "ssl_lib.c", 2090) <= 0 )
    {
      v23 = v3;
      v3 = nullptr;
      SSL_CTX_free_part_5(v23);
      return v3;
    }

    return nullptr;
  }

  v16 = sk_new_null(v15);
  v3[40] = (int *)v16;
  if ( !v16 )
  {
    goto LABEL_x4FC6;
  }

  v17 = CRYPTO_new_ex_data(2, v3, v3 + 32);
  v18 = *a1;
  v3[37] = nullptr;
  if ( v18 != 65279 )
  {
    v3[38] = (int *)SSL_COMP_get_compression_methods(v17);
  }

  v3[62] = (int *)16384;
  v3[64] = nullptr;
  v3[65] = nullptr;
  if ( RAND_pseudo_bytes(v3 + 66, 16) <= 0 || RAND_bytes(v3 + 70, 16) <= 0 || RAND_bytes(v3 + 74, 16) <= 0 )
  {
    v3[41] = (int *)((unsigned int)v3[41] | 0x4000);
  }

  v3[79] = nullptr;
  v3[80] = nullptr;
  v3[105] = nullptr;
  v3[107] = nullptr;
  v3[83] = nullptr;
  v3[84] = nullptr;
  v3[85] = nullptr;
  SSL_CTX_SRP_CTX_init(v3);
  v3[86] = (int *)32;
  v19 = (int *)CRYPTO_malloc(12, "ssl_lib.c", 2015);
  v3[88] = v19;
  if ( !v19 )
  {
    goto LABEL_x4FC6;
  }

  *v19 = 0;
  v19[1] = 0;
  v19[2] = 0;
  v20 = (int *)CRYPTO_malloc(12, "ssl_lib.c", 2021);
  v3[87] = v20;
  if ( !v20 )
  {
    CRYPTO_free(v3[88]);
    goto LABEL_x4FC6;
  }

  v21 = v3[41];
  *v20 = 0;
  v20[1] = 0;
  v20[2] = 0;
  v3[63] = nullptr;
  v3[41] = (int *)((unsigned int)v21 | 4);
  return v3;
}
