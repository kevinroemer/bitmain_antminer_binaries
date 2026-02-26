int __fastcall openssl_digests(int a1, int *a2, _DWORD *a3, int a4)
{
  int result; // r0
  int v6; // r5
  int v7; // r0
  int v8; // r5
  int v9; // r0
  _DWORD *v10; // r0
  int v11; // r6
  int v12; // r0
  _DWORD *v13; // r0
  int v14; // r5
  int v15; // r0
  int v16; // r0
  int v17; // r0
  int v18; // r0
  int v19; // r0
  int v20; // r0
  int v21; // r0
  _DWORD *v22; // [sp+4h] [bp-4h]
  _DWORD *v23; // [sp+4h] [bp-4h]
  _DWORD *v24; // [sp+4h] [bp-4h]

  if ( !a2 )
  {
    if ( init_23968 )
    {
      result = pos_23967;

LABEL_xC52:
      *a3 = &digest_nids_23966;
      return result;
    }

    v7 = sha1_md_0;
    if ( !sha1_md_0 )
    {
      v23 = a3;
      v13 = EVP_MD_meth_new(64, 65);
      a3 = v23;
      v14 = (int)v13;
      if ( !v13 )
      {
        goto LABEL_xD2A;
      }

      v15 = EVP_MD_meth_set_result_size((int)v13, 20);
      a3 = v23;
      if ( !v15 )
      {
        goto LABEL_xD2A;
      }

      v16 = EVP_MD_meth_set_input_blocksize(v14, 64);
      a3 = v23;
      if ( !v16 )
      {
        goto LABEL_xD2A;
      }

      v17 = EVP_MD_meth_set_app_datasize(v14, 100);
      a3 = v23;
      if ( !v17 )
      {
        goto LABEL_xD2A;
      }

      v18 = EVP_MD_meth_set_flags(v14, 0);
      a3 = v23;
      if ( !v18 )
      {
        goto LABEL_xD2A;
      }

      v19 = EVP_MD_meth_set_init(v14, (int)test_sha1_init);
      a3 = v23;
      if ( !v19 )
      {
        goto LABEL_xD2A;
      }

      v20 = EVP_MD_meth_set_update(v14, (int)test_sha1_update);
      a3 = v23;
      if ( !v20 || (v21 = EVP_MD_meth_set_final(v14, (int)test_sha1_final), a3 = v23, !v21) )
      {
LABEL_xD2A:
        v24 = a3;
        EVP_MD_meth_free(v14);
        a3 = v24;
        sha1_md_0 = 0;
        goto LABEL_xC7C;
      }

      v7 = v14;
      sha1_md_0 = v14;
    }

    v22 = a3;
    v8 = pos_23967++;
    v9 = EVP_MD_type(v7);
    a3 = v22;
    r4_cipher_0[v8 + 11] = v9;

LABEL_xC7C:
    result = pos_23967;
    init_23968 = 1;
    r4_cipher_0[pos_23967 + 11] = 0;
    goto LABEL_xC52;
  }

  if ( a4 == 64 )
  {
    v6 = sha1_md_0;
    if ( !sha1_md_0 )
    {
      v10 = EVP_MD_meth_new(64, 65);
      v11 = (int)v10;
      if ( !v10
        || !EVP_MD_meth_set_result_size((int)v10, 20)
        || !EVP_MD_meth_set_input_blocksize(v11, 64)
        || !EVP_MD_meth_set_app_datasize(v11, 100)
        || !EVP_MD_meth_set_flags(v11, 0)
        || !EVP_MD_meth_set_init(v11, (int)test_sha1_init)
        || !EVP_MD_meth_set_update(v11, (int)test_sha1_update)
        || !EVP_MD_meth_set_final(v11, (int)test_sha1_final) )
      {
        v12 = v11;
        v11 = 0;
        EVP_MD_meth_free(v12);
      }

      v6 = v11;
      sha1_md_0 = v11;
    }

    *a2 = v6;
    return 1;
  }
  else
  {
    *a2 = 0;
    return 0;
  }
}
