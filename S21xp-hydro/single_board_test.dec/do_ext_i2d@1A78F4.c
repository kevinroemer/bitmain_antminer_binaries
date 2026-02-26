int __fastcall do_ext_i2d(int a1, unsigned int a2, int a3, signed int *a4)
{
  unsigned __int8 *v7; // r2
  int v8; // r5
  int *v9; // r0
  int *v10; // r4
  int v11; // r5
  _BYTE *v13; // r0
  void (__fastcall *v14)(signed int *, _BYTE **); // r4
  int v16; // [sp+10h] [bp-Ch] BYREF
  _BYTE *v17; // [sp+14h] [bp-8h] BYREF

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v8 = (*(int (__fastcall **)(signed int *, _DWORD))(a1 + 24))(a4, 0);
    v13 = CRYPTO_malloc(v8, (int)"v3_conf.c", 193);
    v16 = (int)v13;
    if ( v13 )
    {
      v14 = *(void (__fastcall **)(signed int *, _BYTE **))(a1 + 24);
      v17 = v13;
      v14(a4, &v17);
      goto LABEL_x91A;
    }

LABEL_x972:
    v11 = 0;
    ERR_put_error(34, 135, 65, (int)"v3_conf.c", 211);
    return v11;
  }

  v7 = *(unsigned __int8 **)(a1 + 8);
  v16 = 0;
  v8 = ASN1_item_i2d(a4, (void **)&v16, v7);
  if ( v8 < 0 )
  {
    goto LABEL_x972;
  }

LABEL_x91A:
  v9 = ASN1_STRING_type_new(4);
  v10 = v9;
  if ( !v9 )
  {
    goto LABEL_x972;
  }

  *v9 = v8;
  v9[2] = v16;
  v11 = X509_EXTENSION_create_by_NID(nullptr, a2, a3, v9);
  if ( !v11 )
  {
    goto LABEL_x972;
  }

  ASN1_STRING_free(v10);
  return v11;
}
