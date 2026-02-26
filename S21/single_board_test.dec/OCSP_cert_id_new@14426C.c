char ***__fastcall OCSP_cert_id_new(_DWORD *a1, int a2, int *a3, int *a4)
{
  char ***v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  char ***v12; // r4
  unsigned int v13; // r0
  char **v14; // r0
  char **v15; // r0
  int v17; // [sp+Ch] [bp-44h] BYREF
  _BYTE v18[64]; // [sp+10h] [bp-40h] BYREF

  v8 = (char ***)OCSP_CERTID_new();
  v12 = v8;
  if ( v8 )
  {
    ASN1_OBJECT_free(*v8, v9, v10, v11);
    v13 = EVP_MD_type((int)a1);
    if ( v13 )
    {
      v14 = OBJ_nid2obj(v13);
      *v12 = v14;
      if ( v14 )
      {
        v15 = (char **)ASN1_TYPE_new();
        v12[1] = v15;
        if ( v15 )
        {
          *v15 = (char *)5;
          if ( X509_NAME_digest(a2, a1, v18, &v17) )
          {
            if ( ASN1_OCTET_STRING_set(v12 + 2, v18, v17)
              && EVP_Digest(a3[2], *a3, (int)v18, &v17, a1, nullptr)
              && ASN1_OCTET_STRING_set(v12 + 6, v18, v17)
              && (!a4 || ASN1_STRING_copy((size_t *)v12 + 10, a4)) )
            {
              return v12;
            }
          }
          else
          {
            ERR_put_error(39, 101, 102, (int)"crypto/ocsp/ocsp_lib.c", 85);
          }
        }
      }
    }
    else
    {
      ERR_put_error(39, 101, 120, (int)"crypto/ocsp/ocsp_lib.c", 58);
    }
  }

  OCSP_CERTID_free((int)v12);
  return nullptr;
}
