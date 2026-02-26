bool __fastcall tls13_export_keying_material(
        _DWORD *a1,
        int a2,
        int a3,
        int a4,
        unsigned int a5,
        int a6,
        int a7,
        int a8)
{
  int v12; // r6
  int v13; // r4
  _BOOL4 v15; // r5
  int v17; // [sp+20h] [bp-CCh] BYREF
  int v18; // [sp+24h] [bp-C8h] BYREF
  _BYTE v19[64]; // [sp+28h] [bp-C4h] BYREF
  _BYTE v20[64]; // [sp+68h] [bp-84h] BYREF
  _BYTE v21[68]; // [sp+A8h] [bp-44h] BYREF
  int v22; // [sp+118h] [bp+2Ch]

  v12 = ssl_handshake_md((int)a1);
  v13 = EVP_MD_CTX_new(v12);
  if ( !v13 )
  {
    goto LABEL_x1F6;
  }

  if ( !ossl_statem_export_allowed((int)a1) )
  {
    goto LABEL_x1F6;
  }

  if ( !a8 )
  {
    a7 = 0;
  }

  v22 = a7;
  if ( EVP_DigestInit_ex(v13, v12, 0) > 0
    && EVP_DigestUpdate(v13, a6, v22) > 0
    && EVP_DigestFinal_ex(v13, v20, &v17) > 0
    && EVP_DigestInit_ex(v13, v12, 0) > 0
    && EVP_DigestFinal_ex(v13, v21, &v18) > 0
    && tls13_hkdf_expand(a1, v12, (int)(a1 + 211), a4, a5, (int)v21, v18, (int)v19, v17, 0) )
  {
    v15 = tls13_hkdf_expand(a1, v12, (int)v19, (int)"exporter", 8u, (int)v20, v17, a2, a3, 0) != 0;
  }
  else
  {
LABEL_x1F6:
    v15 = 0;
  }

  EVP_MD_CTX_free(v13);
  return v15;
}
