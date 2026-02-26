// crypto/x509.(*Certificate).VerifyHostname
error_0 __gostk crypto_x509__ptr_Certificate_VerifyHostname(crypto_x509_Certificate_0 *c, string h)
{
  int v2; // r10
  int v3; // r1
  string v4; // r2
  int v5; // r0
  _BYTE *v6; // r2
  char *v7; // r1
  char v8; // t1
  uint8 *v9; // r2
  uint8 *v10; // r1
  uint8 v11; // t1
  __int32 v12; // r0
  int v13; // r1
  __int32 v14; // r0
  uint8 *str; // r1
  int k; // r2
  crypto_x509_Certificate *v17; // r2
  net_IP *array; // r3
  signed __int32 len; // r4
  uint8 *v20; // r2
  signed __int32 v21; // r4
  signed __int32 cap; // r5
  unsigned int v23; // r3
  int v24; // r2
  uint8 *v25; // r0
  int v26; // r1
  int i; // r2
  crypto_x509_Certificate *v28; // r0
  string *v29; // r1
  signed __int32 v30; // r2
  int v31; // r3
  signed __int32 v32; // r4
  uint8 *v33; // r6
  __int32 v34; // r5
  int v35; // r7
  uint8 v36; // r3
  _BYTE s[25]; // [sp+4h] [bp-9Ch] BYREF
  bool validCandidateName; // [sp+23h] [bp-7Dh]
  uint8 v39[48]; // [sp+24h] [bp-7Ch] BYREF
  _BYTE v40[15]; // [sp+54h] [bp-4Ch] BYREF
  char v41; // [sp+63h] [bp-3Dh] BYREF
  __int32 v42; // [sp+64h] [bp-3Ch]
  int v43; // [sp+68h] [bp-38h]
  __int32 v44; // [sp+6Ch] [bp-34h]
  __int32 candidateIP_len_0; // [sp+70h] [bp-30h]
  signed __int32 v46; // [sp+74h] [bp-2Ch]
  signed __int32 v47; // [sp+78h] [bp-28h]
  string host; // [sp+7Ch] [bp-24h]
  uint8 *v49; // [sp+84h] [bp-1Ch]
  uint8 *candidateIP_str_0; // [sp+88h] [bp-18h]
  string *v51; // [sp+8Ch] [bp-14h]
  net_IP *v52; // [sp+90h] [bp-10h]
  crypto_x509_HostnameError v; // [sp+94h] [bp-Ch] BYREF
  error_0 result; // [sp+B0h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( h.len < 3 )
  {
    v4 = h;
  }

  else if ( *h.str == 91 )
  {
    if ( h.str[h.len - 1] == 93 )
    {
      v4.str = h.str + 1;
      v4.len = h.len - 2;
    }
    else
    {
      v4 = h;
    }
  }
  else
  {
    v4 = h;
  }

  candidateIP_len_0 = v4.len;
  candidateIP_str_0 = v4.str;
  *(retval_1C9AD8 *)&s[8] = net_parseIP(v4);
  v5 = s[24];
  v6 = v40;
  v7 = &s[8];
  do
  {
    v8 = *v7++;
    *v6++ = v8;
  }
  while ( (int)v7 <= (int)&s[23] );

  v9 = v39;
  v10 = v40;
  do
  {
    v11 = *v10++;
    *v9++ = v11;
  }
  while ( (int)v10 <= (int)&v41 );

  if ( v5 )
  {
    v12 = (__int32)v39;
    v13 = 16;
  }
  else
  {
    v12 = 0;
    v13 = 0;
  }

  if ( v12 )
  {
    host.len = v12;
    v43 = v13;
    v17 = (crypto_x509_Certificate *)c;
    array = c->IPAddresses.array;
    len = c->IPAddresses.len;
    while ( len > 0 )
    {
      v47 = len;
      v52 = array;
      v20 = array->array;
      v21 = array->len;
      cap = array->cap;
      *(_DWORD *)s = v12;
      *(_DWORD *)&s[4] = v13;
      *(_DWORD *)&s[8] = v13;
      *(_DWORD *)&s[12] = v20;
      *(_DWORD *)&s[16] = v21;
      *(_DWORD *)&s[20] = cap;
      s[24] = net_IP_Equal(*(net_IP *)s, *(net_IP *)&s[12]);
      if ( s[24] )
      {
        result.tab = nullptr;
        result.data = nullptr;
        return result;
      }

      array = v52 + 1;
      len = v47 - 1;
      v12 = host.len;
      v13 = v43;
      v17 = (crypto_x509_Certificate *)c;
    }

    v.Certificate = v17;
    v.Host.str = candidateIP_str_0;
    v.Host.len = candidateIP_len_0;
    result.tab = (internal_abi_ITab *)"`]-";
    result.data = runtime_convT((internal_abi_Type *)&RTYPE_crypto_x509_HostnameError, &v);
  }
  else
  {
    v14 = h.len;
    str = h.str;
    k = 0;
    while ( v14 > k )
    {
      v23 = str[k];
      if ( v23 >= 128 )
      {
        *(retval_7D5F8 *)&s[12] = runtime_decoderune((string)__PAIR64__(v14, (unsigned int)str), k);
        k = *(_DWORD *)&s[16];
        v23 = *(_DWORD *)&s[12];
        v14 = h.len;
        str = h.str;
      }
      else
      {
        ++k;
      }

      if ( v23 == 65533 )
      {
        v24 = 0;
        goto LABEL_x390;
      }

      if ( v23 - 65 <= 25 )
      {
        v24 = 0;
        goto LABEL_x390;
      }
    }

    v24 = 1;

LABEL_x390:
    if ( !v24 )
    {
      *(_slice_uint8 *)&s[12] = runtime_stringtoslicebyte(
                                  (runtime_tmpBuf *)&v39[16],
                                  (string)__PAIR64__(v14, (unsigned int)str));
      v25 = *(uint8 **)&s[12];
      v26 = *(_DWORD *)&s[16];
      for ( i = 0; i < v26; ++i )
      {
        v36 = v25[i];
        if ( (unsigned __int8)(v36 - 65) <= 25u )
        {
          v25[i] = v36 + 32;
        }
      }

      *(string *)&s[12] = runtime_slicebytetostring(nullptr, v25, v26);
      v14 = *(_DWORD *)&s[16];
      str = *(uint8 **)&s[12];
    }

    v42 = v14;
    host.str = str;
    s[12] = crypto_x509_validHostname((string)__PAIR64__(v14, (unsigned int)str), 0);
    v28 = (crypto_x509_Certificate *)c;
    v29 = c->DNSNames.array;
    v51 = v29;
    v30 = c->DNSNames.len;
    v47 = v30;
    v31 = s[12];
    validCandidateName = s[12];
    v32 = 0;
    while ( v32 < v30 )
    {
      v46 = v32;
      v33 = v29[v32].str;
      v34 = v29[v32].len;
      if ( v31 )
      {
        v44 = v29[v32].len;
        v49 = v33;
        s[12] = crypto_x509_validHostname((string)__PAIR64__(v34, (unsigned int)v33), 1);
        v34 = v44;
        v33 = v49;
        v35 = s[12];
      }
      else
      {
        v35 = 0;
      }

      if ( v35 )
      {
        s[16] = crypto_x509_matchHostnames(
                  (string)__PAIR64__(v34, (unsigned int)v33),
                  (string)__PAIR64__(v42, (unsigned int)host.str));
        if ( s[16] )
        {
          result.tab = nullptr;
          result.data = nullptr;
          return result;
        }
      }
      else
      {
        s[16] = crypto_x509_matchExactly(
                  (string)__PAIR64__(v34, (unsigned int)v33),
                  (string)__PAIR64__(v42, (unsigned int)host.str));
        if ( s[16] )
        {
          result.tab = nullptr;
          result.data = nullptr;
          return result;
        }
      }

      v32 = v46 + 1;
      v28 = (crypto_x509_Certificate *)c;
      v29 = v51;
      v30 = v47;
      v31 = validCandidateName;
    }

    v.Certificate = v28;
    v.Host = h;
    result.tab = (internal_abi_ITab *)"`]-";
    result.data = runtime_convT((internal_abi_Type *)&RTYPE_crypto_x509_HostnameError, &v);
  }

  return result;
}
