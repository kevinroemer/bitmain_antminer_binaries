void ****__fastcall OCSP_cert_id_new(int *a1, int a2, int *a3, int a4)
{
  void ****v8; // r0
  void ****v9; // r4
  void ***v10; // r5
  void **v11; // r0
  unsigned int v12; // r0
  char **v13; // r0
  void **v14; // r3
  void ****v15; // r0
  void ****v17; // r0
  int v18; // r0
  int v19; // [sp+Ch] [bp-48h] BYREF
  char v20[68]; // [sp+10h] [bp-44h] BYREF

  v8 = (void ****)OCSP_CERTID_new();
  v9 = v8;
  if ( v8 )
  {
    v10 = *v8;
    v11 = **v8;
    if ( v11 )
    {
      ASN1_OBJECT_free(v11);
    }

    v12 = EVP_MD_type((int)a1);
    if ( !v12 )
    {
      ERR_put_error(39, 101, 120, (int)"ocsp_lib.c", 117);
      goto LABEL_x274;
    }

    v13 = OBJ_nid2obj(v12);
    *v10 = (void **)v13;
    if ( !v13 )
    {
      goto LABEL_x274;
    }

    v14 = (void **)ASN1_TYPE_new();
    v10[1] = v14;
    if ( !v14 )
    {
      goto LABEL_x274;
    }

    *v14 = (void *)5;
    if ( !X509_NAME_digest(a2, (int)a1, (int)v20, (int)&v19) )
    {
      ERR_put_error(39, 101, 102, (int)"ocsp_lib.c", 145);
      v15 = v9;
      v9 = nullptr;
      OCSP_CERTID_free(v15);
      return v9;
    }

    if ( !ASN1_OCTET_STRING_set((signed int *)v9[1], v20, v19)
      || !EVP_Digest(a3[2], *a3, (int)v20, &v19, a1, nullptr)
      || !ASN1_OCTET_STRING_set((signed int *)v9[2], v20, v19)
      || a4 && (ASN1_INTEGER_free(v9[3]), v18 = ASN1_INTEGER_dup(), (v9[3] = (void ***)v18) == nullptr) )
    {
LABEL_x274:
      v17 = v9;
      v9 = nullptr;
      OCSP_CERTID_free(v17);
    }
  }

  return v9;
}
