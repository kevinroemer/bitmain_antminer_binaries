_DWORD *__fastcall SCT_new_from_base64(
        int a1,
        const char *a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        const char *a6,
        const char *a7)
{
  _DWORD *v10; // r0
  _DWORD *v11; // r4
  signed int v12; // r2
  signed int v13; // r2
  signed int v14; // r2
  int v16; // r2
  void *v17; // [sp+8h] [bp-8h] BYREF
  _BYTE *v18; // [sp+Ch] [bp-4h] BYREF

  v10 = SCT_new();
  v17 = nullptr;
  v11 = v10;
  v18 = nullptr;
  if ( !v10 )
  {
    ERR_put_error(50, 127, 65, (int)"crypto/ct/ct_b64.c", 74);
    return nullptr;
  }

  if ( !SCT_set_version(v10, a1) )
  {
    ERR_put_error(50, 127, 115, (int)"crypto/ct/ct_b64.c", 83);
    goto LABEL_x70A;
  }

  v12 = ct_base64_decode(a2, &v17);
  if ( v12 < 0 )
  {
    v16 = 89;

LABEL_x6FE:
    ERR_put_error(50, 127, 118, (int)"crypto/ct/ct_b64.c", v16);
    goto LABEL_x70A;
  }

  if ( !SCT_set0_log_id(v11, (int)v17, v12) )
  {
LABEL_x70A:
    CRYPTO_free(v17);
    SCT_free((int)v11);
    return nullptr;
  }

  v17 = nullptr;
  v13 = ct_base64_decode(a6, &v17);
  if ( v13 < 0 )
  {
    v16 = 98;
    goto LABEL_x6FE;
  }

  SCT_set0_extensions(v11, (int)v17, v13);
  v17 = nullptr;
  v14 = ct_base64_decode(a7, &v17);
  if ( v14 < 0 )
  {
    v16 = 106;
    goto LABEL_x6FE;
  }

  v18 = v17;
  if ( o2i_SCT_signature((int)v11, &v18, v14) <= 0 )
  {
    goto LABEL_x70A;
  }

  CRYPTO_free(v17);
  v17 = nullptr;
  SCT_set_timestamp((int)v11, a5);
  if ( !SCT_set_log_entry_type((int)v11, a3) )
  {
    goto LABEL_x70A;
  }

  return v11;
}
