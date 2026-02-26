int __fastcall BIO_new_NDEF(int a1, int a2, int a3)
{
  int v3; // r5
  _DWORD *v6; // r4
  int v7; // r0
  _DWORD *v8; // r0
  bool v9; // zf
  int v10; // r9
  int v11; // r6
  int v12; // r7
  int v13; // r5
  int v14; // r2
  int v15; // r6
  int v16; // r7
  int v18; // [sp+Ch] [bp-18h] BYREF
  int v19; // [sp+14h] [bp-10h] BYREF
  int v20; // [sp+18h] [bp-Ch]
  int v21; // [sp+1Ch] [bp-8h]

  v3 = *(_DWORD *)(a3 + 16);
  v18 = a2;
  if ( v3 && *(_DWORD *)(v3 + 16) )
  {
    v6 = CRYPTO_zalloc((void *)24);
    v7 = BIO_f_asn1();
    v8 = BIO_new(v7);
    v9 = v8 == nullptr;
    if ( v8 )
    {
      v9 = v6 == nullptr;
    }

    v10 = (int)v8;
    v11 = v9;
    if ( v9 )
    {
      goto LABEL_x4818;
    }

    v12 = BIO_push((int)v8, a1);
    if ( !v12 )
    {
      goto LABEL_x4818;
    }

    BIO_asn1_set_prefix(v10, ndef_prefix, ndef_prefix_free);
    BIO_asn1_set_suffix(v10, ndef_suffix, ndef_suffix_free);
    v19 = v12;
    v20 = v11;
    v21 = v11;
    if ( (*(int (__fastcall **)(int, int *, int, int *))(v3 + 16))(10, &v18, a3, &v19) <= 0 )
    {
LABEL_x4818:
      BIO_free(v10);
      CRYPTO_free(v6);
      return 0;
    }
    else
    {
      v13 = v21;
      v14 = v11;
      v6[3] = v12;
      v15 = v20;
      v16 = v18;
      v6[1] = a3;
      v6[2] = v15;
      *v6 = v16;
      v6[4] = v13;
      BIO_ctrl(v10, 153, v14, (int)v6);
      return v20;
    }
  }
  else
  {
    ERR_put_error(13, 208, 202, (int)"crypto/asn1/bio_ndef.c", 60);
    return 0;
  }
}
