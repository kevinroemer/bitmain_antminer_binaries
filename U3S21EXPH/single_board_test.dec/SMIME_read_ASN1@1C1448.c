int __fastcall SMIME_read_ASN1(_DWORD *a1, int *a2, unsigned __int8 *a3)
{
  int *v6; // r0
  int *v7; // r9
  signed int v8; // r1
  int v9; // r0
  int v10; // r6
  const char *v11; // r4
  int v12; // r0
  int v13; // r0
  int v14; // r6
  _DWORD *v15; // r5
  int v16; // r4
  int v18; // r0
  signed int v19; // r1
  int v20; // r0
  const char *v21; // r1
  int v22; // r4
  _DWORD *v23; // r6
  int *v24; // r0
  int *v25; // r8
  signed int v26; // r1
  int v27; // r0
  int v28; // r5
  const char *v29; // r4
  int v30; // r0
  int v31; // r0
  int v32; // r8
  _DWORD *v33; // r5
  __int16 v34; // r2
  int v35; // [sp+0h] [bp-24h]
  void *ptr; // [sp+8h] [bp-1Ch] BYREF
  const char *v37; // [sp+Ch] [bp-18h] BYREF
  _DWORD v38[3]; // [sp+14h] [bp-10h] BYREF

  ptr = nullptr;
  if ( a2 )
  {
    *a2 = 0;
  }

  v6 = mime_parse_hdr(a1);
  v7 = v6;
  if ( !v6 )
  {
    v16 = 0;
    ERR_put_error(13, 212, 207, (int)"asn_mime.c", 434);
    return v16;
  }

  v38[0] = "content-type";
  v8 = sk_find((int)v6, (int)v38);
  if ( v8 < 0 || (v9 = sk_value(v7, v8), (v10 = v9) == 0) || (v11 = *(const char **)(v9 + 4)) == nullptr )
  {
    sk_pop_free(v7, (void (__fastcall *)(int))mime_hdr_free);
    ERR_put_error(13, 212, 209, (int)"asn_mime.c", 440);
    return 0;
  }

  if ( sub_4B648(*(const char **)(v9 + 4), "multipart/signed") )
  {
    if ( sub_4B648(v11, "application/x-pkcs7-mime") && sub_4B648(v11, "application/pkcs7-mime") )
    {
      ERR_put_error(13, 212, 205, (int)"asn_mime.c", 508);
      v16 = 0;
      ERR_add_error_data(2, "type: ", *(_DWORD *)(v10 + 4));
      sk_pop_free(v7, (void (__fastcall *)(int))mime_hdr_free);
      return v16;
    }

    sk_pop_free(v7, (void (__fastcall *)(int))mime_hdr_free);
    v12 = BIO_f_base64();
    v13 = BIO_new(v12);
    v14 = v13;
    if ( v13 )
    {
      v15 = (_DWORD *)BIO_push(v13, (int)a1);
      v16 = ASN1_item_d2i_bio(a3, v15, nullptr);
      if ( v16 )
      {
        BIO_ctrl((int)v15, 11, 0, 0);
        BIO_pop((int)v15);
        BIO_free(v14);
        return v16;
      }

      ERR_put_error(13, 209, 110, (int)"asn_mime.c", 192);
      BIO_ctrl((int)v15, 11, 0, 0);
      BIO_pop((int)v15);
      BIO_free(v14);
    }
    else
    {
      ERR_put_error(13, 209, 65, (int)"asn_mime.c", 186);
    }

    ERR_put_error(13, 212, 203, (int)"asn_mime.c", 517);
    return 0;
  }

  v18 = *(_DWORD *)(v10 + 8);
  v37 = "boundary";
  v19 = sk_find(v18, (int)&v37);
  if ( v19 < 0 || (v20 = sk_value(*(_DWORD **)(v10 + 8), v19)) == 0 || (v21 = *(const char **)(v20 + 4)) == nullptr )
  {
    sk_pop_free(v7, (void (__fastcall *)(int))mime_hdr_free);
    ERR_put_error(13, 212, 211, (int)"asn_mime.c", 451);
    return 0;
  }

  v22 = multi_split(a1, v21, &ptr);
  sk_pop_free(v7, (void (__fastcall *)(int))mime_hdr_free);
  if ( !v22 || sk_num((int)ptr) != 2 )
  {
    v34 = 210;
    v35 = 457;

LABEL_x61A:
    v16 = 0;
    ERR_put_error(13, 212, v34, (int)"asn_mime.c", v35);
    sk_pop_free((int *)ptr, (void (__fastcall *)(int))BIO_vfree);
    return v16;
  }

  v23 = (_DWORD *)sk_value(ptr, 1u);
  v24 = mime_parse_hdr(v23);
  v25 = v24;
  if ( !v24 )
  {
    v35 = 466;
    v34 = 208;
    goto LABEL_x61A;
  }

  v38[0] = "content-type";
  v26 = sk_find((int)v24, (int)v38);
  if ( v26 < 0 || (v27 = sk_value(v25, v26), (v28 = v27) == 0) || (v29 = *(const char **)(v27 + 4)) == nullptr )
  {
    sk_pop_free(v25, (void (__fastcall *)(int))mime_hdr_free);
    ERR_put_error(13, 212, 212, (int)"asn_mime.c", 475);
    return 0;
  }

  if ( sub_4B648(*(const char **)(v27 + 4), "application/x-pkcs7-signature")
    && sub_4B648(v29, "application/pkcs7-signature") )
  {
    ERR_put_error(13, 212, 213, (int)"asn_mime.c", 481);
    v16 = 0;
    ERR_add_error_data(2, "type: ", *(_DWORD *)(v28 + 4));
    sk_pop_free(v25, (void (__fastcall *)(int))mime_hdr_free);
    sk_pop_free((int *)ptr, (void (__fastcall *)(int))BIO_vfree);
    return v16;
  }

  sk_pop_free(v25, (void (__fastcall *)(int))mime_hdr_free);
  v30 = BIO_f_base64();
  v31 = BIO_new(v30);
  v32 = v31;
  if ( !v31 )
  {
    ERR_put_error(13, 209, 65, (int)"asn_mime.c", 186);
    goto LABEL_x728;
  }

  v33 = (_DWORD *)BIO_push(v31, (int)v23);
  v16 = ASN1_item_d2i_bio(a3, v33, nullptr);
  if ( !v16 )
  {
    ERR_put_error(13, 209, 110, (int)"asn_mime.c", 192);
    BIO_ctrl((int)v33, 11, 0, 0);
    BIO_pop((int)v33);
    BIO_free(v32);

LABEL_x728:
    v35 = 490;
    v34 = 204;
    goto LABEL_x61A;
  }

  BIO_ctrl((int)v33, 11, 0, 0);
  BIO_pop((int)v33);
  BIO_free(v32);
  if ( a2 )
  {
    *a2 = sk_value(ptr, 0);
    BIO_free((int)v23);
    sk_free(ptr);
  }
  else
  {
    sk_pop_free((int *)ptr, (void (__fastcall *)(int))BIO_vfree);
  }

  return v16;
}
