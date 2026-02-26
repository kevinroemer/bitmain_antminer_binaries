int __fastcall PKCS12_pack_p7encdata(unsigned int a1, int a2, int a3, const void *a4, size_t a5, int a6, int a7)
{
  int v11; // r0
  int v12; // r4
  char *v13; // r0
  unsigned int *cipherbyname; // r0
  char ***v15; // r5
  int v16; // r0
  char ***v17; // r0
  int v18; // r5
  int v19; // r0

  v11 = PKCS7_new();
  v12 = v11;
  if ( v11 )
  {
    if ( PKCS7_set_type(v11, 26u) )
    {
      v13 = OBJ_nid2sn(a1);
      cipherbyname = (unsigned int *)EVP_get_cipherbyname((int)v13);
      if ( cipherbyname )
      {
        v15 = PKCS5_pbe2_set(cipherbyname, a6, a4, a5);
      }
      else
      {
        v15 = (char ***)PKCS5_pbe_set(a1, a6, a4, a5);
      }

      if ( v15 )
      {
        X509_ALGOR_free(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v12 + 20) + 4) + 4));
        v16 = *(_DWORD *)(*(_DWORD *)(v12 + 20) + 4);
        *(_DWORD *)(v16 + 4) = v15;
        ASN1_STRING_free(*(_DWORD **)(v16 + 8));
        v17 = v15;
        v18 = *(_DWORD *)(*(_DWORD *)(v12 + 20) + 4);
        v19 = PKCS12_item_i2d_encrypt(v17, PKCS12_SAFEBAGS_it, a2, a3, a7, 1);
        *(_DWORD *)(v18 + 8) = v19;
        if ( !v19 )
        {
          v12 = 0;
          ERR_put_error(35, 115, 103, (int)"p12_add.c", 204);
        }
      }
      else
      {
        v12 = 0;
        ERR_put_error(35, 115, 65, (int)"p12_add.c", 195);
      }
    }
    else
    {
      v12 = 0;
      ERR_put_error(35, 115, 120, (int)"p12_add.c", 183);
    }
  }
  else
  {
    ERR_put_error(35, 115, 65, (int)"p12_add.c", 178);
  }

  return v12;
}
