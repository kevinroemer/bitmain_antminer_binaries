int __fastcall v3_generic_extension(const char *a1, char *a2, int a3, int a4, int a5)
{
  void **v9; // r6
  int v10; // r5
  int *v11; // r4
  _BYTE *v13; // r8
  int *v14; // r0
  int v15; // r7
  signed int *v16; // r0
  signed int *v17; // r4
  int v18; // [sp+8h] [bp-8h] BYREF
  _BYTE *v19; // [sp+Ch] [bp-4h] BYREF

  v9 = (void **)OBJ_txt2obj(a1, 0);
  if ( !v9 )
  {
    ERR_put_error(34, 116, 115, (int)"v3_conf.c", 273);
    v10 = 0;
    ERR_add_error_data(2, "name=", a1);
    v11 = nullptr;
    goto LABEL_x50E;
  }

  if ( a4 == 1 )
  {
    v13 = string_to_hex(a2, &v18);
  }
  else
  {
    if ( a4 != 2 )
    {
      goto LABEL_x4EE;
    }

    v19 = nullptr;
    v16 = (signed int *)ASN1_generate_v3(a2, a5);
    v17 = v16;
    if ( !v16 )
    {
      goto LABEL_x4EE;
    }

    v18 = i2d_ASN1_TYPE(v16, (void **)&v19);
    ASN1_TYPE_free(v17);
    v13 = v19;
  }

  if ( !v13 )
  {
LABEL_x4EE:
    v10 = 0;
    v11 = nullptr;
    ERR_put_error(34, 116, 116, (int)"v3_conf.c", 285);
    ERR_add_error_data(2, "value=", a2);
    goto LABEL_x50E;
  }

  v14 = ASN1_STRING_type_new(4);
  v11 = v14;
  if ( !v14 )
  {
    v10 = 0;
    ERR_put_error(34, 116, 65, (int)"v3_conf.c", 291);
    ASN1_OBJECT_free(v9);
    ASN1_STRING_free(nullptr);
    CRYPTO_free(v13);
    return v10;
  }

  v15 = v18;
  v14[2] = (int)v13;
  *v14 = v15;
  v10 = X509_EXTENSION_create_by_OBJ(nullptr, (const char **)v9, a3, v14);

LABEL_x50E:
  ASN1_OBJECT_free(v9);
  ASN1_STRING_free(v11);
  return v10;
}
