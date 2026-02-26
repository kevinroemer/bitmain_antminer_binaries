int __fastcall SMIME_write_ASN1(_DWORD *a1, signed int *a2, _DWORD *a3, __int16 a4, int a5, int a6, _DWORD *a7, int a8)
{
  const char *v11; // r10
  const char *v12; // r6
  char *v13; // r3
  unsigned int v14; // r2
  char v15; // r2
  signed int v16; // r5
  int v17; // r6
  int *v18; // r0
  signed int v19; // r9
  char *v20; // r0
  int digestbyname; // r0
  int (__fastcall *v22)(_DWORD, int, _DWORD, void **); // r6
  int v23; // r0
  const char *v24; // r5
  int v25; // r0
  int v26; // r0
  int v27; // r0
  int v28; // r8
  int v29; // r0
  int v30; // r5
  _DWORD *v31; // r0
  int v32; // r9
  int v33; // r3
  int v34; // r0
  const char *v36; // r6
  int v37; // r5
  int (__fastcall *v38)(int, void **, int, _DWORD **); // r12
  int v39; // r0
  int v40; // r5
  int i; // r7
  const char *v42; // r8
  int v43; // r0
  int v44; // r0
  int v45; // r0
  int v46; // r0
  int v47; // r7
  int v48; // r5
  int v50; // [sp+10h] [bp-44h]
  const char *v51; // [sp+14h] [bp-40h]
  void *ptr; // [sp+18h] [bp-3Ch] BYREF
  _DWORD *v53; // [sp+1Ch] [bp-38h] BYREF
  int v54; // [sp+20h] [bp-34h]
  int v55; // [sp+24h] [bp-30h]
  char v56[32]; // [sp+28h] [bp-2Ch] BYREF
  char v57; // [sp+48h] [bp-Ch] BYREF

  if ( (a4 & 0x400) != 0 )
  {
    v11 = "application/x-pkcs7-";
  }
  else
  {
    v11 = "application/pkcs7-";
  }

  if ( (a4 & 0x800) != 0 )
  {
    v12 = (const char *)&word_13C1D4;
  }
  else
  {
    v12 = "\n";
  }

  if ( (a4 & 0x40) == 0 || !a3 )
  {
    switch ( a5 )
    {
      case 23:
        v42 = "enveloped-data";
        v24 = "smime.p7m";
        break;

      case 22:
        if ( a6 == 204 )
        {
          v42 = "signed-receipt";
          v24 = "smime.p7m";
        }
        else
        {
          v24 = "smime.p7m";
          v43 = sk_num((int)a7);
          v42 = (const char *)((unsigned int)"certs-only" & (v43 >> 31));
          if ( v43 >= 0 )
          {
            v42 = "signed-data";
          }
        }

        break;

      case 786:
        v42 = "compressed-data";
        v24 = "smime.p7z";
        break;

      default:
        v24 = "smime.p7m";
        BIO_printf((int)a1, "MIME-Version: 1.0%s", v12);
        BIO_printf((int)a1, "Content-Disposition: attachment;");
        BIO_printf((int)a1, " filename=\"%s\"%s", "smime.p7m", v12);
        BIO_printf((int)a1, "Content-Type: %smime;", v11);
        goto LABEL_x27FC0;
    }

    BIO_printf((int)a1, "MIME-Version: 1.0%s", v12);
    BIO_printf((int)a1, "Content-Disposition: attachment;");
    BIO_printf((int)a1, " filename=\"%s\"%s", v24, v12);
    BIO_printf((int)a1, "Content-Type: %smime;", v11);
    BIO_printf((int)a1, " smime-type=%s;", v42);

LABEL_x27FC0:
    BIO_printf((int)a1, " name=\"%s\"%s", v24, v12);
    v25 = BIO_printf((int)a1, "Content-Transfer-Encoding: base64%s%s", v12, v12);
    v26 = BIO_f_base64(v25);
    v27 = BIO_new(v26);
    v28 = v27;
    if ( !v27 )
    {
      ERR_put_error(13, 210, 65, (int)"asn_mime.c", 155);
      return 0;
    }

    v29 = BIO_push(v27, (int)a1);
    v30 = v29;
    if ( (a4 & 0x1000) != 0 )
    {
      v31 = BIO_new_NDEF(v29, (int)a2, a8);
      v32 = (int)v31;
      if ( !v31 )
      {
        ERR_put_error(13, 211, 65, (int)"asn_mime.c", 125);
        BIO_ctrl(v30, 11, 0, 0);
        BIO_pop(v30);
        BIO_free(v28);
        return 0;
      }

      SMIME_crlf_copy(a3, (int)v31, a4);
      BIO_ctrl(v32, 11, 0, 0);
      do
      {
        v33 = BIO_pop(v32);
        v34 = v32;
        v32 = v33;
        BIO_free(v34);
      }
      while ( v30 != v32 );
    }
    else
    {
      ASN1_item_i2d_bio((unsigned __int8 *)a8, v29, a2);
    }

    BIO_ctrl(v30, 11, 0, 0);
    BIO_pop(v30);
    BIO_free(v28);
    BIO_printf((int)a1, "%s", v12);
    return 1;
  }

  if ( RAND_pseudo_bytes((int)v56) < 0 )
  {
    return 0;
  }

  v13 = v56;
  do
  {
    v14 = *v13 & 0xF;
    if ( v14 <= 9 )
    {
      v15 = v14 + 48;
    }
    else
    {
      v15 = v14 + 55;
    }

    *v13++ = v15;
  }
  while ( v13 != &v57 );

  v57 = 0;
  v16 = 0;
  BIO_printf((int)a1, "MIME-Version: 1.0%s", v12);
  v50 = 0;
  BIO_printf((int)a1, "Content-Type: multipart/signed;");
  BIO_printf((int)a1, " protocol=\"%ssignature\";", v11);
  BIO_puts(a1, (int)" micalg=\"");
  v51 = v12;
  v17 = 0;
  while ( v16 < sk_num((int)a7) )
  {
    if ( v17 )
    {
      BIO_write((int)a1, (int)",", 1);
    }

    v18 = (int *)sk_value(a7, v16);
    v19 = (signed int)OBJ_obj2nid(*v18);
    v20 = OBJ_nid2sn(v19);
    digestbyname = EVP_get_digestbyname((int)v20);
    if ( digestbyname )
    {
      v22 = *(int (__fastcall **)(_DWORD, int, _DWORD, void **))(digestbyname + 72);
      if ( v22 )
      {
        v23 = v22(0, 2, 0, &ptr);
        if ( v23 > 0 )
        {
          BIO_puts(a1, (int)ptr);
          v17 = 1;
          CRYPTO_free(ptr);
          goto LABEL_x27F62;
        }

        if ( v23 != -2 )
        {
          break;
        }
      }
    }

    if ( v19 == 672 )
    {
      BIO_puts(a1, (int)"sha-256");
      v17 = 1;
      goto LABEL_x27F62;
    }

    if ( v19 > 672 )
    {
      if ( v19 == 674 )
      {
        BIO_puts(a1, (int)"sha-512");
        v17 = 1;
        goto LABEL_x27F62;
      }

      if ( v19 < 674 )
      {
        BIO_puts(a1, (int)"sha-384");
        v17 = 1;
        goto LABEL_x27F62;
      }

      if ( v19 == 809 )
      {
        v36 = v51;
        BIO_puts(a1, (int)"gostr3411-94");
        goto LABEL_x280F2;
      }
    }
    else
    {
      if ( v19 == 4 )
      {
        BIO_puts(a1, (int)"md5");
        v17 = 1;
        goto LABEL_x27F62;
      }

      if ( v19 == 64 )
      {
        BIO_puts(a1, (int)"sha1");
        v17 = 1;
        goto LABEL_x27F62;
      }
    }

    v17 = 0;
    if ( !v50 )
    {
      v50 = 1;
      BIO_puts(a1, (int)"unknown");
      v17 = 1;
    }

LABEL_x27F62:
    ++v16;
  }

  v36 = v51;

LABEL_x280F2:
  BIO_printf((int)a1, "\"; boundary=\"----%s\"%s%s", v56, v36, v36);
  BIO_printf((int)a1, "This is an S/MIME signed message%s%s", v36, v36);
  BIO_printf((int)a1, "------%s%s", v56, v36);
  ptr = a2;
  v37 = *(_DWORD *)(a8 + 16);
  if ( (a4 & 0x8040) == 64 )
  {
    if ( !v37 || (v38 = *(int (__fastcall **)(int, void **, int, _DWORD **))(v37 + 16)) == nullptr )
    {
      ERR_put_error(13, 214, 202, (int)"asn_mime.c", 382);
      return 0;
    }

    v53 = a1;
    v54 = 0;
    v55 = 0;
    if ( v38(12, &ptr, a8, &v53) <= 0 )
    {
      return 0;
    }

    SMIME_crlf_copy(a3, v54, a4);
    v39 = (*(int (__fastcall **)(int, void **, int, _DWORD **))(v37 + 16))(13, &ptr, a8, &v53);
    v40 = v54;
    for ( i = v39; a1 != (_DWORD *)v40; v54 = v40 )
    {
      v40 = BIO_pop(v40);
      BIO_free(v54);
    }

    if ( i <= 0 )
    {
      return 0;
    }
  }
  else
  {
    SMIME_crlf_copy(a3, (int)a1, a4);
  }

  BIO_printf((int)a1, "%s------%s%s", v36, v56, v36);
  BIO_printf((int)a1, "Content-Type: %ssignature;", v11);
  BIO_printf((int)a1, " name=\"smime.p7s\"%s", v36);
  BIO_printf((int)a1, "Content-Transfer-Encoding: base64%s", v36);
  BIO_printf((int)a1, "Content-Disposition: attachment;");
  v44 = BIO_printf((int)a1, " filename=\"smime.p7s\"%s%s", v36, v36);
  v45 = BIO_f_base64(v44);
  v46 = BIO_new(v45);
  v47 = v46;
  if ( v46 )
  {
    v48 = BIO_push(v46, (int)a1);
    ASN1_item_i2d_bio((unsigned __int8 *)a8, v48, a2);
    BIO_ctrl(v48, 11, 0, 0);
    BIO_pop(v48);
    BIO_free(v47);
  }
  else
  {
    ERR_put_error(13, 210, 65, (int)"asn_mime.c", 155);
  }

  BIO_printf((int)a1, "%s------%s--%s%s", v36, v56, v36, v36);
  return 1;
}
