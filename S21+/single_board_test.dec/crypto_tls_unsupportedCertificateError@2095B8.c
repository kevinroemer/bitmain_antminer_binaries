// crypto/tls.unsupportedCertificateError
error_0 __gostk crypto_tls_unsupportedCertificateError(crypto_tls_Certificate_0 *cert)
{
  int v1; // r10
  int v2; // r1
  crypto_tls_Certificate_0 *v3; // r2
  RTYPE *type; // r3
  bool v5; // zf
  uint32 Hash; // r4
  int v7; // r2
  int v8; // r4
  int v9; // r3
  void *data; // r0
  uint32 v11; // r2
  interface__0 *v12; // r0
  interface__0 *v13; // r1
  string format; // [sp+4h] [bp-44h]
  string formata; // [sp+4h] [bp-44h]
  string formatb; // [sp+4h] [bp-44h]
  string formatc; // [sp+4h] [bp-44h]
  string formatd; // [sp+4h] [bp-44h]
  string formate; // [sp+4h] [bp-44h]
  string formatf; // [sp+4h] [bp-44h]
  string formatg; // [sp+4h] [bp-44h]
  RTYPE *format_4; // [sp+8h] [bp-40h]
  string *format_4a; // [sp+8h] [bp-40h]
  _slice_interface__0 a; // [sp+Ch] [bp-3Ch] BYREF
  internal_abi_ITab *tab; // [sp+20h] [bp-28h]
  void *v26; // [sp+24h] [bp-24h]
  interface__0 *array; // [sp+28h] [bp-20h]
  void *x; // [sp+2Ch] [bp-1Ch]
  internal_abi_Type *v29; // [sp+30h] [bp-18h] BYREF
  interface__0 *v30; // [sp+34h] [bp-14h]
  _DWORD v31[4]; // [sp+38h] [bp-10h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = cert;
  type = cert->PrivateKey._type;
  v5 = type == nullptr;
  if ( type )
  {
    Hash = type->Hash;
    if ( Hash != 178723510 )
    {
      if ( Hash == -686364170 )
      {
        if ( type != &RTYPE_crypto_ecdsa_PrivateKey )
        {
          v5 = type == nullptr;
          goto LABEL_x96E4;
        }
      }
      else
      {
        if ( Hash != -271888559 )
        {
          v5 = type == nullptr;
          goto LABEL_x96E4;
        }

        if ( type != &RTYPE_crypto_rsa_PrivateKey )
        {
          v5 = type == nullptr;
          goto LABEL_x96E4;
        }
      }

      ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v31);
      v8 = *(_DWORD *)(v7 + 16);
      v31[0] = *(_DWORD *)(v7 + 12);
      v31[1] = v8;
      v9 = *(_DWORD *)(v7 + 16);
      v31[2] = *(_DWORD *)(v7 + 12);
      v31[3] = v9;
      formata.str = (uint8 *)"tls: unsupported certificate: private key is %T, expected *%T";
      formata.len = 61;
      a.array = (interface__0 *)v31;
      *(_QWORD *)&a.len = 8589934594LL;
      return fmt_Errorf(formata, a);
    }

    if ( type == &RTYPE__ptr_crypto_ed25519_PrivateKey )
    {
      format.str = (uint8 *)"tls: unsupported certificate: private key is *ed25519.PrivateKey, expected ed25519.PrivateKey";
      format.len = 93;
      memset(&a, 0, sizeof(a));
      return fmt_Errorf(format, a);
    }

    v5 = type == nullptr;
  }

LABEL_x96E4:
  data = cert->PrivateKey.data;
  if ( !v5 )
  {
    v26 = cert->PrivateKey.data;
    a.array = (interface__0 *)runtime_typeAssert(&crypto_tls__typeAssert_2, type);
    type = (RTYPE *)a.array;
    data = v26;
    v3 = cert;
  }

  if ( !type )
  {
    v29 = nullptr;
    v30 = nullptr;
    v13 = (interface__0 *)v3->PrivateKey.data;
    v29 = v3->PrivateKey._type;
    v30 = v13;
    formatg.str = (uint8 *)"tls: certificate private key (%T) does not implement crypto.Signer";
    formatg.len = 66;
    a.array = (interface__0 *)&v29;
    *(_QWORD *)&a.len = 4294967297LL;
    return fmt_Errorf(formatg, a);
  }

  format_4 = (RTYPE *)(*(int (__gostk **)(void *))&type->TFlag)(data);
  if ( !format_4 )
  {
    goto LABEL_x99E4;
  }

  v11 = format_4->Hash;
  if ( v11 == 1271841117 )
  {
    if ( format_4 == &RTYPE__ptr_crypto_rsa_PublicKey )
    {
      formatb.str = (uint8 *)"tls: certificate RSA key size too small for supported signature algorithms";
      formatb.len = 74;
      memset(&a, 0, sizeof(a));
      return fmt_Errorf(formatb, a);
    }

    goto LABEL_x99E4;
  }

  if ( v11 == -1938041971 )
  {
    if ( format_4 == &RTYPE__ptr_crypto_ecdsa_PublicKey )
    {
      array = a.array;
      tab = (internal_abi_ITab *)a.array->_type;
      x = a.array->data;
      sync__ptr_Once_Do(&crypto_elliptic_initonce, (func)&off_3233A4);
      if ( tab != (internal_abi_ITab *)go_itab__ptr_crypto_elliptic_p256Curve_comma_crypto_elliptic_Curve
        || !runtime_ifaceeq(tab, x, crypto_elliptic_p256) )
      {
        sync__ptr_Once_Do(&crypto_elliptic_initonce, (func)&off_3233A4);
        if ( tab != (internal_abi_ITab *)go_itab__ptr_crypto_elliptic_nistCurve__ptr_crypto_internal_nistec_P384Point__comma_crypto_elliptic_Curve
          || !runtime_ifaceeq(tab, x, crypto_elliptic_p384) )
        {
          sync__ptr_Once_Do(&crypto_elliptic_initonce, (func)&off_3233A4);
          if ( tab != (internal_abi_ITab *)go_itab__ptr_crypto_elliptic_nistCurve__ptr_crypto_internal_nistec_P521Point__comma_crypto_elliptic_Curve
            || !runtime_ifaceeq(tab, x, crypto_elliptic_p521) )
          {
            format_4a = (string *)((int (__gostk *)(void *))array->_type->Str)(array->data);
            v29 = nullptr;
            v30 = nullptr;
            a.array = (interface__0 *)runtime_convTstring(format_4a[3]);
            v29 = (internal_abi_Type *)&RTYPE_string;
            v30 = a.array;
            formatc.str = (uint8 *)"tls: unsupported certificate curve (%s)";
            formatc.len = 39;
            a.array = (interface__0 *)&v29;
            *(_QWORD *)&a.len = 4294967297LL;
            return fmt_Errorf(formatc, a);
          }
        }
      }

      goto LABEL_x993C;
    }

LABEL_x99E4:
    v29 = format_4;
    v30 = a.array;
    formatf.str = (uint8 *)"tls: unsupported certificate key (%T)";
    formatf.len = 37;
    a.array = (interface__0 *)&v29;
    *(_QWORD *)&a.len = 4294967297LL;
    return fmt_Errorf(formatf, a);
  }

  if ( v11 != -1059461980 || format_4 != &RTYPE_crypto_ed25519_PublicKey )
  {
    goto LABEL_x99E4;
  }

LABEL_x993C:
  if ( cert->SupportedSignatureAlgorithms.array )
  {
    formatd.str = (uint8 *)"tls: peer doesn't support the certificate custom signature algorithms";
    formatd.len = 69;
    memset(&a, 0, sizeof(a));
    return fmt_Errorf(formatd, a);
  }
  else
  {
    v29 = nullptr;
    v30 = nullptr;
    v12 = (interface__0 *)cert->PrivateKey.data;
    v29 = cert->PrivateKey._type;
    v30 = v12;
    formate.str = (uint8 *)"tls: internal error: unsupported key (%T)";
    formate.len = 41;
    a.array = (interface__0 *)&v29;
    *(_QWORD *)&a.len = 4294967297LL;
    return fmt_Errorf(formate, a);
  }
}
