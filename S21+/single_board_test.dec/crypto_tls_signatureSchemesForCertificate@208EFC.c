// crypto/tls.signatureSchemesForCertificate
_slice_crypto_tls_SignatureScheme __gostk crypto_tls_signatureSchemesForCertificate(
        uint16 version,
        crypto_tls_Certificate_0 *cert)
{
  int v2; // r10
  int v3; // r1
  internal_abi_Type *type; // r1
  void *data; // r2
  uint32 Hash; // r1
  int v7; // r1
  unsigned int v8; // r0
  unsigned int v9; // r0
  unsigned int v10; // r0
  unsigned int v11; // r0
  _crypto_tls_scheme_crypto_tls_SignatureScheme_crypto_tls_minModulusBytes_int_crypto_tls_maxVersion_uint16_ *array; // r0
  crypto_tls_SignatureScheme *v13; // r2
  int len; // r3
  signed int v15; // r1
  unsigned int v16; // r4
  unsigned int v17; // r5
  int v18; // r6
  _4_crypto_tls_SignatureScheme *p__4_crypto_tls_SignatureScheme; // r0
  signed __int32 v20; // r1
  signed __int32 v21; // r2
  crypto_tls_Certificate_0 *v22; // r3
  signed __int32 v23; // r2
  unsigned int v24; // r4
  crypto_tls_SignatureScheme *v25; // r5
  signed __int32 v26; // r6
  int v27; // r7
  crypto_tls_SignatureScheme *v28; // r8
  signed __int32 v29; // r9
  signed __int32 i; // r12
  int v31; // r3
  int v32; // r3
  crypto_tls_SignatureScheme scheme; // r8
  const internal_abi_Type *f; // [sp+8h] [bp-4Ch]
  internal_abi_ITab *cap; // [sp+Ch] [bp-48h]
  crypto_tls_SignatureScheme *num; // [sp+10h] [bp-44h]
  runtime_slice v37; // [sp+18h] [bp-3Ch]
  runtime_slice v38; // [sp+18h] [bp-3Ch]
  unsigned int v39; // [sp+2Ch] [bp-28h]
  signed __int32 v40; // [sp+30h] [bp-24h]
  int oldCap; // [sp+34h] [bp-20h]
  int v42; // [sp+38h] [bp-1Ch]
  internal_abi_ITab *tab; // [sp+3Ch] [bp-18h]
  signed __int32 v44; // [sp+40h] [bp-14h]
  crypto_tls_SignatureScheme *v45; // [sp+44h] [bp-10h]
  void *v46; // [sp+48h] [bp-Ch]
  _crypto_tls_scheme_crypto_tls_SignatureScheme_crypto_tls_minModulusBytes_int_crypto_tls_maxVersion_uint16_ *v47; // [sp+4Ch] [bp-8h]
  _ptr_internal_abi_Type x; // [sp+50h] [bp-4h]
  _slice_crypto_tls_SignatureScheme result; // [sp+60h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  type = cert->PrivateKey._type;
  data = cert->PrivateKey.data;
  if ( type )
  {
    v46 = cert->PrivateKey.data;
    cap = runtime_typeAssert(&crypto_tls__typeAssert_1, type);
    type = (internal_abi_Type *)cap;
  }

  if ( !type )
  {
    result.array = nullptr;
    result.len = 0;
    result.cap = 0;
    return result;
  }

  (*(void (**)(void))&type->TFlag)();
  if ( !f )
  {
    goto LABEL_x9230;
  }

  Hash = f->Hash;
  if ( Hash != 1271841117 )
  {
    if ( Hash == -1938041971 )
    {
      if ( f == &RTYPE__ptr_crypto_ecdsa_PublicKey )
      {
        if ( version == 772 )
        {
          tab = (internal_abi_ITab *)cap->Inter;
          x = cap->Type;
          sync__ptr_Once_Do(&crypto_elliptic_initonce, (func)&off_3233A4);
          if ( tab == (internal_abi_ITab *)go_itab__ptr_crypto_elliptic_p256Curve_comma_crypto_elliptic_Curve
            && runtime_ifaceeq(tab, x, crypto_elliptic_p256) )
          {
            p__4_crypto_tls_SignatureScheme = (_4_crypto_tls_SignatureScheme *)runtime_newobject((internal_abi_Type *)&RTYPE__1_crypto_tls_SignatureScheme);
            *(_WORD *)p__4_crypto_tls_SignatureScheme = 1027;
          }
          else
          {
            sync__ptr_Once_Do(&crypto_elliptic_initonce, (func)&off_3233A4);
            if ( tab == (internal_abi_ITab *)go_itab__ptr_crypto_elliptic_nistCurve__ptr_crypto_internal_nistec_P384Point__comma_crypto_elliptic_Curve
              && runtime_ifaceeq(tab, x, crypto_elliptic_p384) )
            {
              p__4_crypto_tls_SignatureScheme = (_4_crypto_tls_SignatureScheme *)runtime_newobject((internal_abi_Type *)&RTYPE__1_crypto_tls_SignatureScheme);
              *(_WORD *)p__4_crypto_tls_SignatureScheme = 1283;
            }
            else
            {
              sync__ptr_Once_Do(&crypto_elliptic_initonce, (func)&off_3233A4);
              if ( tab != (internal_abi_ITab *)go_itab__ptr_crypto_elliptic_nistCurve__ptr_crypto_internal_nistec_P521Point__comma_crypto_elliptic_Curve
                || !runtime_ifaceeq(tab, x, crypto_elliptic_p521) )
              {
                result.array = nullptr;
                result.len = 0;
                result.cap = 0;
                return result;
              }

              p__4_crypto_tls_SignatureScheme = (_4_crypto_tls_SignatureScheme *)runtime_newobject((internal_abi_Type *)&RTYPE__1_crypto_tls_SignatureScheme);
              *(_WORD *)p__4_crypto_tls_SignatureScheme = 1539;
            }
          }

          v20 = 1;
          v21 = 1;
        }
        else
        {
          p__4_crypto_tls_SignatureScheme = (_4_crypto_tls_SignatureScheme *)runtime_newobject((internal_abi_Type *)&RTYPE__4_crypto_tls_SignatureScheme);
          *(_WORD *)p__4_crypto_tls_SignatureScheme = 1027;
          (*p__4_crypto_tls_SignatureScheme)[1] = 1283;
          (*p__4_crypto_tls_SignatureScheme)[2] = 1539;
          (*p__4_crypto_tls_SignatureScheme)[3] = 515;
          v20 = 4;
          v21 = 4;
        }

        goto LABEL_x9260;
      }
    }

    else if ( Hash == -1059461980 && f == &RTYPE_crypto_ed25519_PublicKey )
    {
      p__4_crypto_tls_SignatureScheme = (_4_crypto_tls_SignatureScheme *)runtime_newobject((internal_abi_Type *)&RTYPE__1_crypto_tls_SignatureScheme);
      *(_WORD *)p__4_crypto_tls_SignatureScheme = 2055;
      v20 = 1;
      v21 = 1;
      goto LABEL_x9260;
    }

LABEL_x9230:
    result.array = nullptr;
    result.len = 0;
    result.cap = 0;
    return result;
  }

  if ( f != &RTYPE__ptr_crypto_rsa_PublicKey )
  {
    goto LABEL_x9230;
  }

  v7 = cap->Inter->Type.Hash - 1;
  if ( v7 < 0 )
  {
    v11 = 0;
  }
  else
  {
    v8 = *(_DWORD *)(cap->Inter->Type.PtrBytes + 4 * v7);
    v9 = v8 | (v8 >> 1) | ((v8 | (v8 >> 1)) >> 2);
    v10 = v9 | (v9 >> 4) | ((v9 | (v9 >> 4)) >> 8);
    v11 = 32 - __clz(v10 | HIWORD(v10)) + 32 * v7;
  }

  v39 = v11;
  oldCap = crypto_tls_rsaSignatureSchemes.len;
  num = (crypto_tls_SignatureScheme *)runtime_makeslice(
                                        (internal_abi_Type *)&RTYPE_crypto_tls_SignatureScheme,
                                        0,
                                        crypto_tls_rsaSignatureSchemes.len);
  array = crypto_tls_rsaSignatureSchemes.array;
  v13 = num;
  len = crypto_tls_rsaSignatureSchemes.len;
  v15 = v39 + ((unsigned int)((int)(v39 + 7) >> 31) >> 29) + 7;
  v16 = version;
  v17 = oldCap;
  v18 = 0;
  while ( len > 0 )
  {
    scheme = array->scheme;
    if ( array->minModulusBytes <= v15 >> 3 && array->maxVersion >= v16 )
    {
      if ( v17 < ++v18 )
      {
        v42 = len;
        v47 = array;
        v38 = runtime_growslice(v13, v18, v17, 1, (internal_abi_Type *)&RTYPE_crypto_tls_SignatureScheme);
        v13 = (crypto_tls_SignatureScheme *)v38.array;
        v18 = v38.len;
        v17 = v38.cap;
        array = v47;
        v15 = v39 + ((unsigned int)((int)(v39 + 7) >> 31) >> 29) + 7;
        len = v42;
        v16 = version;
      }

      v13[v18 - 1] = scheme;
    }

    ++array;
    --len;
  }

  v20 = v18;
  p__4_crypto_tls_SignatureScheme = (_4_crypto_tls_SignatureScheme *)v13;
  v21 = v17;

LABEL_x9260:
  v22 = cert;
  if ( cert->SupportedSignatureAlgorithms.array )
  {
    v40 = v20;
    v45 = (crypto_tls_SignatureScheme *)p__4_crypto_tls_SignatureScheme;
    v23 = 0;
    v24 = 0;
    v25 = nullptr;
    v26 = 0;
    while ( v23 < v20 )
    {
      v27 = (*p__4_crypto_tls_SignatureScheme)[v23];
      v28 = v22->SupportedSignatureAlgorithms.array;
      v29 = v22->SupportedSignatureAlgorithms.len;
      for ( i = 0; i < v29; ++i )
      {
        v32 = (*p__4_crypto_tls_SignatureScheme)[v23];
        if ( v28[i] == v27 )
        {
          v31 = v26 + 1;
          if ( v24 < v26 + 1 )
          {
            v44 = v23;
            v37 = runtime_growslice(v25, v26 + 1, v24, 1, (internal_abi_Type *)&RTYPE_crypto_tls_SignatureScheme);
            v25 = (crypto_tls_SignatureScheme *)v37.array;
            v31 = v37.len;
            v24 = v37.cap;
            p__4_crypto_tls_SignatureScheme = (_4_crypto_tls_SignatureScheme *)v45;
            v20 = v40;
            v23 = v44;
          }

          v25[v31 - 1] = v27;
          v26 = v31;
          v22 = cert;
          break;
        }

        v22 = cert;
      }

      ++v23;
    }

    result.array = v25;
    result.len = v26;
    result.cap = v24;
  }
  else
  {
    result.array = (crypto_tls_SignatureScheme *)p__4_crypto_tls_SignatureScheme;
    result.len = v20;
    result.cap = v21;
  }

  return result;
}
