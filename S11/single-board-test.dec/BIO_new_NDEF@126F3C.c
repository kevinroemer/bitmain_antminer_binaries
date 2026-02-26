_DWORD *__fastcall BIO_new_NDEF(int a1, int a2, int a3)
{
  int v3; // r6
  _DWORD *v6; // r4
  int v7; // r0
  int v8; // r5
  int v9; // r0
  bool v10; // zf
  int v11; // r7
  int v12; // r10
  _DWORD *result; // r0
  int v14; // r6
  int v15; // r0
  int v16; // r5
  int v17; // r6
  int v18; // [sp+Ch] [bp-18h] BYREF
  int v19; // [sp+14h] [bp-10h] BYREF
  int v20; // [sp+18h] [bp-Ch]
  int v21; // [sp+1Ch] [bp-8h]

  v3 = *(_DWORD *)(a3 + 16);
  v18 = a2;
  if ( !v3 || !*(_DWORD *)(v3 + 16) )
  {
    ERR_put_error(13, 208, 202, (int)"bio_ndef.c", 106);
    return nullptr;
  }

  v6 = CRYPTO_malloc(24, (int)"bio_ndef.c", 109);
  v7 = BIO_f_asn1();
  v8 = BIO_new(v7);
  v9 = BIO_push(v8, a1);
  v10 = v6 == nullptr;
  if ( v6 )
  {
    v10 = v8 == 0;
  }

  v11 = v9;
  v12 = v10;
  if ( v10 )
  {
    if ( !v8 )
    {
      goto LABEL_x6F8C;
    }
  }

  else if ( v9 )
  {
    BIO_asn1_set_prefix(v8, ndef_prefix, ndef_prefix_free);
    BIO_asn1_set_suffix(v8, ndef_suffix, ndef_suffix_free);
    v19 = v11;
    v20 = v12;
    v21 = v12;
    if ( (*(int (__fastcall **)(int, int *, int, int *))(v3 + 16))(10, &v18, a3, &v19) > 0 )
    {
      v14 = v18;
      v15 = v8;
      v16 = v21;
      v6[1] = a3;
      *v6 = v14;
      v17 = v20;
      v6[3] = v11;
      v6[4] = v16;
      v6[2] = v17;
      BIO_ctrl(v15, 153, v12, (int)v6);
      return (_DWORD *)v20;
    }
  }

  BIO_free(v8);

LABEL_x6F8C:
  result = v6;
  if ( v6 )
  {
    CRYPTO_free(v6);
    return nullptr;
  }

  return result;
}
