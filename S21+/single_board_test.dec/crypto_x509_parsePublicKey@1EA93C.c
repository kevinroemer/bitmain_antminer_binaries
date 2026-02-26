// crypto/x509.parsePublicKey
retval_1EA93C __gostk crypto_x509_parsePublicKey(crypto_x509_publicKeyInfo *keyData)
{
  signed __int32 v1; // r8
  int v2; // r10
  int v3; // r1
  signed __int32 *v4; // r2
  signed __int32 i; // r5
  signed __int32 j; // r5
  int v7; // r0
  crypto_rsa_PublicKey *p_crypto_rsa_PublicKey; // r0
  math_big_Int *v9; // r2
  signed __int32 k; // r5
  crypto_ecdsa_PublicKey *p_crypto_ecdsa_PublicKey; // r0
  void *v12; // r1
  math_big_Int *x; // r2
  signed __int32 m; // r4
  signed __int32 n; // r1
  internal_godebug_runtimeStderr *v16; // r1
  signed __int32 cap; // r4
  signed __int32 v18; // r5
  crypto_ecdh_PublicKey *p_crypto_ecdh_PublicKey; // r0
  crypto_ecdh_x25519Curve *v20; // r1
  uint8 *v21; // r2
  internal_abi_ITab *v22; // r1
  void *v23; // r2
  crypto_dsa_PublicKey *p_crypto_dsa_PublicKey; // r1
  math_big_Int *v25; // r0
  math_big_Int *v26; // r2
  math_big_Int *v27; // r3
  math_big_Int *v28; // r4
  _BOOL4 v29; // r0
  _ptr_math_big_Int Y; // r1
  int v31; // r1
  int v32; // r1
  _ptr_math_big_Int Q; // r1
  int v34; // r1
  _ptr_math_big_Int G; // r1
  int v36; // r1
  _slice_uint8 b; // [sp+4h] [bp-B8h]
  _DWORD *b_4; // [sp+8h] [bp-B4h]
  math_big_Int *b_4a; // [sp+8h] [bp-B4h]
  interface__0 b_4b; // [sp+8h] [bp-B4h]
  interface__0 b_4c; // [sp+8h] [bp-B4h]
  _DWORD *b_4d; // [sp+8h] [bp-B4h]
  _DWORD *b_4e; // [sp+8h] [bp-B4h]
  _DWORD *b_4f; // [sp+8h] [bp-B4h]
  _DWORD *b_4g; // [sp+8h] [bp-B4h]
  _DWORD *b_4h; // [sp+8h] [bp-B4h]
  _DWORD *b_4i; // [sp+8h] [bp-B4h]
  _DWORD *b_4j; // [sp+8h] [bp-B4h]
  _DWORD *b_4k; // [sp+8h] [bp-B4h]
  _DWORD *b_4l; // [sp+8h] [bp-B4h]
  _DWORD *b_4m; // [sp+8h] [bp-B4h]
  _DWORD *b_4n; // [sp+8h] [bp-B4h]
  _DWORD *b_4o; // [sp+8h] [bp-B4h]
  _DWORD *b_4p; // [sp+8h] [bp-B4h]
  interface__0 b_4q; // [sp+8h] [bp-B4h]
  interface__0 b_4r; // [sp+8h] [bp-B4h]
  interface__0 b_4s; // [sp+8h] [bp-B4h]
  interface__0 b_4t; // [sp+8h] [bp-B4h]
  _DWORD *b_4u; // [sp+8h] [bp-B4h]
  _DWORD *b_4v; // [sp+8h] [bp-B4h]
  _DWORD *b_4w; // [sp+8h] [bp-B4h]
  char b_12; // [sp+10h] [bp-ACh]
  crypto_elliptic_Curve_0 b_12a; // [sp+10h] [bp-ACh]
  vendor_golang_org_x_crypto_cryptobyte_String val; // [sp+14h] [bp-A8h]
  retval_17E948 val_4; // [sp+18h] [bp-A4h]
  _slice_uint8 val_4a; // [sp+18h] [bp-A4h]
  signed __int32 len; // [sp+24h] [bp-98h]
  internal_abi_ITab *namedCurve_tab; // [sp+28h] [bp-94h]
  math_big_Int *p_math_big_Int; // [sp+34h] [bp-88h]
  crypto_dsa_PublicKey *v70; // [sp+40h] [bp-7Ch]
  vendor_golang_org_x_crypto_cryptobyte_String paramsDer_0; // [sp+44h] [bp-78h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String paramsDer; // [sp+50h] [bp-6Ch] BYREF
  encoding_asn1_RawValue params; // [sp+5Ch] [bp-60h]
  signed __int32 *array; // [sp+80h] [bp-3Ch]
  void *data; // [sp+84h] [bp-38h]
  vendor_golang_org_x_crypto_cryptobyte_String der; // [sp+88h] [bp-34h] BYREF
  math_big_Int *v77; // [sp+94h] [bp-28h]
  math_big_Int *v78; // [sp+98h] [bp-24h]
  math_big_Int *v79; // [sp+9Ch] [bp-20h]
  uint8 *v80; // [sp+A0h] [bp-1Ch]
  crypto_ecdh_x25519Curve *v81; // [sp+A4h] [bp-18h]
  encoding_asn1_ObjectIdentifier out; // [sp+A8h] [bp-14h] BYREF
  math_big_Int *v83; // [sp+B4h] [bp-8h]
  signed __int32 v84; // [sp+B8h] [bp-4h] BYREF
  retval_1EA93C result; // [sp+C4h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  len = keyData->Algorithm.Algorithm.len;
  array = keyData->Algorithm.Algorithm.array;
  ((void (*)(void))loc_8F08C)();
  val = (vendor_golang_org_x_crypto_cryptobyte_String)encoding_asn1_BitString_RightAlign(keyData->PublicKey);
  der = val;
  if ( crypto_x509_oidPublicKeyRSA.len == len )
  {
    v4 = array;
    for ( i = 0; i < len; ++i )
    {
      v1 = crypto_x509_oidPublicKeyRSA.array[i];
      if ( v1 != array[i] )
      {
        goto LABEL_xA9FC;
      }
    }

    if ( encoding_asn1_NullBytes.len == params.FullBytes.len && (runtime_memequal(), b_12) )
    {
      b_4a = (math_big_Int *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
      v84 = 0;
      v83 = b_4a;
      if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&der, &der, 48u) )
      {
        b_4b._type = (internal_abi_Type *)&RTYPE__ptr_math_big_Int;
        b_4b.data = v83;
        if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1Integer(&der, b_4b) )
        {
          b_4c._type = &RTYPE__ptr_int;
          b_4c.data = &v84;
          if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1Integer(&der, b_4c) )
          {
            if ( v83->abs.len )
            {
              if ( v83->neg )
              {
                v7 = -1;
              }
              else
              {
                v7 = 1;
              }
            }
            else
            {
              v7 = 0;
            }

            if ( v7 <= 0 )
            {
              b_4e = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
              b_4e[1] = 42;
              *b_4e = "x509: RSA modulus is not a positive number";
              result._r0._type = nullptr;
              result._r0.data = nullptr;
              result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
              result._r1.data = b_4e;
            }

            else if ( v84 <= 0 )
            {
              b_4d = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
              b_4d[1] = 50;
              *b_4d = "x509: RSA public exponent is not a positive number";
              result._r0._type = nullptr;
              result._r0.data = nullptr;
              result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
              result._r1.data = b_4d;
            }
            else
            {
              p_crypto_rsa_PublicKey = (crypto_rsa_PublicKey *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_rsa_PublicKey);
              p_crypto_rsa_PublicKey->E = v84;
              v9 = v83;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier1();
                *(_DWORD *)v1 = v9;
              }

              p_crypto_rsa_PublicKey->N = v9;
              result._r0._type = (internal_abi_Type *)&RTYPE__ptr_crypto_rsa_PublicKey;
              result._r0.data = p_crypto_rsa_PublicKey;
              result._r1.tab = nullptr;
              result._r1.data = nullptr;
            }
          }
          else
          {
            b_4f = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
            b_4f[1] = 33;
            *b_4f = "x509: invalid RSA public exponent";
            result._r0._type = nullptr;
            result._r0.data = nullptr;
            result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
            result._r1.data = b_4f;
          }
        }
        else
        {
          b_4g = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          b_4g[1] = 25;
          *b_4g = "x509: invalid RSA modulus";
          result._r0._type = nullptr;
          result._r0.data = nullptr;
          result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          result._r1.data = b_4g;
        }
      }
      else
      {
        b_4h = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        b_4h[1] = 28;
        *b_4h = "x509: invalid RSA public key";
        result._r0._type = nullptr;
        result._r0.data = nullptr;
        result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result._r1.data = b_4h;
      }
    }
    else
    {
      b_4 = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      b_4[1] = 37;
      *b_4 = "x509: RSA key missing NULL parameters";
      result._r0._type = nullptr;
      result._r0.data = nullptr;
      result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result._r1.data = b_4;
    }
  }
  else
  {
    v4 = array;

LABEL_xA9FC:
    if ( crypto_x509_oidPublicKeyECDSA.len == len )
    {
      for ( j = 0; j < len; ++j )
      {
        v1 = crypto_x509_oidPublicKeyECDSA.array[j];
        if ( v1 != v4[j] )
        {
          goto LABEL_xAD20;
        }
      }

      paramsDer = (vendor_golang_org_x_crypto_cryptobyte_String)params.FullBytes;
      memset(&out, 0, sizeof(out));
      if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1ObjectIdentifier(&paramsDer, &out) )
      {
        b_12a = crypto_x509_namedCurveFromOID(out);
        if ( b_12a.tab )
        {
          namedCurve_tab = b_12a.tab;
          data = b_12a.data;
          val_4 = crypto_elliptic_Unmarshal(b_12a, (_slice_uint8)der);
          if ( val_4.x )
          {
            p_crypto_ecdsa_PublicKey = (crypto_ecdsa_PublicKey *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_ecdsa_PublicKey);
            p_crypto_ecdsa_PublicKey->Curve.tab = namedCurve_tab;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier3();
              v12 = data;
              *(_DWORD *)v1 = data;
              x = val_4.x;
              *(retval_17E948 *)(v1 + 4) = val_4;
            }
            else
            {
              v12 = data;
              x = val_4.x;
            }

            p_crypto_ecdsa_PublicKey->Curve.data = v12;
            p_crypto_ecdsa_PublicKey->X = x;
            p_crypto_ecdsa_PublicKey->Y = val_4.y;
            result._r0._type = &RTYPE__ptr_crypto_ecdsa_PublicKey;
            result._r0.data = p_crypto_ecdsa_PublicKey;
            result._r1.tab = nullptr;
            result._r1.data = nullptr;
          }
          else
          {
            b_4i = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
            b_4i[1] = 46;
            *b_4i = "x509: failed to unmarshal elliptic curve point";
            result._r0._type = nullptr;
            result._r0.data = nullptr;
            result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
            result._r1.data = b_4i;
          }
        }
        else
        {
          b_4j = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          b_4j[1] = 32;
          *b_4j = "x509: unsupported elliptic curve";
          result._r0._type = nullptr;
          result._r0.data = nullptr;
          result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          result._r1.data = b_4j;
        }
      }
      else
      {
        b_4k = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        b_4k[1] = 30;
        *b_4k = "x509: invalid ECDSA parameters";
        result._r0._type = nullptr;
        result._r0.data = nullptr;
        result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result._r1.data = b_4k;
      }
    }
    else
    {
LABEL_xAD20:
      if ( crypto_x509_oidPublicKeyEd25519.len == len )
      {
        for ( k = 0; k < len; ++k )
        {
          v1 = crypto_x509_oidPublicKeyEd25519.array[k];
          if ( v1 != v4[k] )
          {
            goto LABEL_xAF58;
          }
        }

        if ( params.FullBytes.len )
        {
          b_4m = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          b_4m[1] = 49;
          *b_4m = "x509: Ed25519 key encoded with illegal parameters";
          result._r0._type = nullptr;
          result._r0.data = nullptr;
          result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          result._r1.data = b_4m;
        }

        else if ( val.len == 32 )
        {
          b.array = val.array;
          *(_QWORD *)&b.len = __PAIR64__(val.cap, 32);
          result._r0._type = &RTYPE_crypto_ed25519_PublicKey;
          result._r0.data = runtime_convTslice(b);
          result._r1.tab = nullptr;
          result._r1.data = nullptr;
        }
        else
        {
          b_4l = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          b_4l[1] = 35;
          *b_4l = "x509: wrong Ed25519 public key size";
          result._r0._type = nullptr;
          result._r0.data = nullptr;
          result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          result._r1.data = b_4l;
        }
      }
      else
      {
LABEL_xAF58:
        if ( crypto_x509_oidPublicKeyX25519.len == len )
        {
          for ( m = 0; m < len; ++m )
          {
            if ( crypto_x509_oidPublicKeyX25519.array[m] != v4[m] )
            {
              goto LABEL_xB05C;
            }
          }

          if ( params.FullBytes.len )
          {
            b_4o = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
            b_4o[1] = 48;
            *b_4o = "x509: X25519 key encoded with illegal parameters";
            result._r0._type = nullptr;
            result._r0.data = nullptr;
            result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
            result._r1.data = b_4o;
          }
          else
          {
            if ( crypto_ecdh_x25519PublicKeySize == val.len )
            {
              v81 = crypto_ecdh_x25519;
              if ( val.len )
              {
                v80 = val.array;
                val_4a = (_slice_uint8)runtime_growslice(
                                         &internal_godebug_stderr,
                                         val.len,
                                         0,
                                         val.len,
                                         (internal_abi_Type *)&RTYPE_uint8);
                cap = val_4a.cap;
                v18 = val_4a.len;
                v16 = (internal_godebug_runtimeStderr *)val_4a.array;
              }
              else
              {
                v16 = &internal_godebug_stderr;
                cap = 0;
                v18 = 0;
              }

              v80 = (uint8 *)v16;
              runtime_memmove();
              p_crypto_ecdh_PublicKey = (crypto_ecdh_PublicKey *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_ecdh_PublicKey);
              p_crypto_ecdh_PublicKey->curve.tab = " v.";
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                v20 = v81;
                *(_DWORD *)v1 = v81;
                v21 = v80;
                *(_DWORD *)(v1 + 4) = v80;
              }
              else
              {
                v20 = v81;
                v21 = v80;
              }

              p_crypto_ecdh_PublicKey->curve.data = v20;
              p_crypto_ecdh_PublicKey->publicKey.len = v18;
              p_crypto_ecdh_PublicKey->publicKey.cap = cap;
              p_crypto_ecdh_PublicKey->publicKey.array = v21;
              v22 = nullptr;
              v23 = nullptr;
            }
            else
            {
              b_4n = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
              b_4n[1] = 31;
              *b_4n = "crypto/ecdh: invalid public key";
              v22 = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
              v23 = b_4n;
              p_crypto_ecdh_PublicKey = nullptr;
            }

            result._r0._type = &RTYPE__ptr_crypto_ecdh_PublicKey;
            result._r0.data = p_crypto_ecdh_PublicKey;
            result._r1.tab = v22;
            result._r1.data = v23;
          }
        }
        else
        {
LABEL_xB05C:
          if ( crypto_x509_oidPublicKeyDSA.len == len )
          {
            for ( n = 0; n < len; ++n )
            {
              if ( crypto_x509_oidPublicKeyDSA.array[n] != v4[n] )
              {
                goto LABEL_xB2B8;
              }
            }

            p_math_big_Int = (math_big_Int *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
            b_4q._type = (internal_abi_Type *)&RTYPE__ptr_math_big_Int;
            b_4q.data = p_math_big_Int;
            if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1Integer(&der, b_4q) )
            {
              v79 = (math_big_Int *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
              v78 = (math_big_Int *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
              v77 = (math_big_Int *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
              p_crypto_dsa_PublicKey = (crypto_dsa_PublicKey *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_dsa_PublicKey);
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier4();
                v25 = p_math_big_Int;
                *(_DWORD *)v1 = p_math_big_Int;
                v26 = v79;
                *(_DWORD *)(v1 + 4) = v79;
                v27 = v78;
                *(_DWORD *)(v1 + 8) = v78;
                v28 = v77;
                *(_DWORD *)(v1 + 12) = v77;
              }
              else
              {
                v25 = p_math_big_Int;
                v26 = v79;
                v27 = v78;
                v28 = v77;
              }

              v70 = p_crypto_dsa_PublicKey;
              p_crypto_dsa_PublicKey->Y = v25;
              p_crypto_dsa_PublicKey->Parameters.P = v26;
              p_crypto_dsa_PublicKey->Parameters.Q = v27;
              p_crypto_dsa_PublicKey->Parameters.G = v28;
              paramsDer_0 = (vendor_golang_org_x_crypto_cryptobyte_String)params.FullBytes;
              if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&paramsDer_0, &paramsDer_0, 48u) )
              {
                b_4r._type = (internal_abi_Type *)&RTYPE__ptr_math_big_Int;
                b_4r.data = v70->Parameters.P;
                if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1Integer(&paramsDer_0, b_4r) )
                {
                  b_4s._type = (internal_abi_Type *)&RTYPE__ptr_math_big_Int;
                  b_4s.data = v70->Parameters.Q;
                  v29 = !vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1Integer(&paramsDer_0, b_4s);
                }
                else
                {
                  v29 = 1;
                }
              }
              else
              {
                v29 = 1;
              }

              if ( v29
                || (b_4t._type = (internal_abi_Type *)&RTYPE__ptr_math_big_Int,
                    b_4t.data = v70->Parameters.G,
                    !vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1Integer(&paramsDer_0, b_4t)) )
              {
                b_4v = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
                b_4v[1] = 28;
                *b_4v = "x509: invalid DSA parameters";
                result._r0._type = nullptr;
                result._r0.data = nullptr;
                result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
                result._r1.data = b_4v;
              }
              else
              {
                Y = v70->Y;
                if ( Y->abs.len )
                {
                  if ( Y->neg )
                  {
                    v31 = -1;
                  }
                  else
                  {
                    v31 = 1;
                  }
                }
                else
                {
                  v31 = 0;
                }

                if ( v31 <= 0 )
                {
                  goto LABEL_xB5B0;
                }

                if ( v70->Parameters.P->abs.len )
                {
                  v32 = v70->Parameters.P->neg ? -1 : 1;
                }
                else
                {
                  v32 = 0;
                }

                if ( v32 <= 0 )
                {
                  goto LABEL_xB5B0;
                }

                Q = v70->Parameters.Q;
                if ( Q->abs.len )
                {
                  v34 = Q->neg ? -1 : 1;
                }
                else
                {
                  v34 = 0;
                }

                if ( v34 > 0
                  && ((G = v70->Parameters.G, G->abs.len) ? (!G->neg ? (v36 = 1) : (v36 = -1)) : (v36 = 0), v36 > 0) )
                {
                  result._r0._type = &RTYPE__ptr_crypto_dsa_PublicKey;
                  result._r0.data = v70;
                  result._r1.tab = nullptr;
                  result._r1.data = nullptr;
                }
                else
                {
LABEL_xB5B0:
                  b_4u = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
                  b_4u[1] = 36;
                  *b_4u = "x509: zero or negative DSA parameter";
                  result._r0._type = nullptr;
                  result._r0.data = nullptr;
                  result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
                  result._r1.data = b_4u;
                }
              }
            }
            else
            {
              b_4w = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
              b_4w[1] = 28;
              *b_4w = "x509: invalid DSA public key";
              result._r0._type = nullptr;
              result._r0.data = nullptr;
              result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
              result._r1.data = b_4w;
            }
          }
          else
          {
LABEL_xB2B8:
            b_4p = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
            b_4p[1] = 34;
            *b_4p = "x509: unknown public key algorithm";
            result._r0._type = nullptr;
            result._r0.data = nullptr;
            result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
            result._r1.data = b_4p;
          }
        }
      }
    }
  }

  return result;
}
