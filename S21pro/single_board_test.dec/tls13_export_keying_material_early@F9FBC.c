bool __fastcall tls13_export_keying_material_early(_DWORD *a1, int a2, int a3, int a4, unsigned int a5, int a6, int a7)
{
  int v11; // r4
  int v12; // r0
  int v13; // r0
  int v14; // r6
  _BOOL4 v15; // r5
  int v17; // [sp+20h] [bp-CCh] BYREF
  int v18; // [sp+24h] [bp-C8h] BYREF
  _BYTE v19[64]; // [sp+28h] [bp-C4h] BYREF
  _BYTE v20[64]; // [sp+68h] [bp-84h] BYREF
  _BYTE v21[68]; // [sp+A8h] [bp-44h] BYREF

  v11 = EVP_MD_CTX_new(a1);
  if ( !v11 || !ossl_statem_export_early_allowed((int)a1) )
  {
    goto LABEL_xA0A4;
  }

  if ( !a1[7] && a1[980] )
  {
    v12 = a1[285];
    if ( !*(_DWORD *)(v12 + 480) )
    {
      v13 = SSL_SESSION_get0_cipher(a1[286]);
      goto LABEL_x9FF2;
    }
  }
  else
  {
    v12 = a1[285];
  }

  v13 = SSL_SESSION_get0_cipher(v12);

LABEL_x9FF2:
  v14 = ssl_md(*(_DWORD *)(v13 + 52));
  if ( EVP_DigestInit_ex(v11, v14, 0) <= 0
    || EVP_DigestUpdate(v11, a6, a7) <= 0
    || EVP_DigestFinal_ex(v11, v20, &v17) <= 0
    || EVP_DigestInit_ex(v11, v14, 0) <= 0
    || EVP_DigestFinal_ex(v11, v21, &v18) <= 0
    || !tls13_hkdf_expand(a1, v14, (int)(a1 + 227), a4, a5, (int)v21, v18, (int)v19, v17, 0) )
  {
LABEL_xA0A4:
    v15 = 0;
    goto LABEL_xA0A6;
  }

  v15 = tls13_hkdf_expand(a1, v14, (int)v19, (int)"exporter", 8u, (int)v20, v17, a2, a3, 0) != 0;

LABEL_xA0A6:
  EVP_MD_CTX_free(v11);
  return v15;
}
