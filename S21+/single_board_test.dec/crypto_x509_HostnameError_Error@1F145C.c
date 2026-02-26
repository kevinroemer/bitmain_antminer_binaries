// crypto/x509.HostnameError.Error
string __gostk crypto_x509_HostnameError_Error(crypto_x509_HostnameError_0 h)
{
  int v1; // r10
  int v2; // r1
  crypto_x509_Certificate_0 *Certificate; // r0
  crypto_x509_pkix_Extension *array; // r3
  signed __int32 *v5; // r4
  signed __int32 len; // r5
  signed __int32 i; // r6
  bool v8; // cc
  int j; // r1
  int v10; // r0
  int *v11; // r2
  char *v12; // r1
  char v13; // t1
  _BYTE *v14; // r2
  char *v15; // r1
  char v16; // t1
  _BYTE *v17; // r0
  signed __int32 v18; // r1
  __int32 *v19; // r0
  string v20; // kr00_8
  string v21; // r0
  __int32 v22; // r4
  __int32 v23; // r5
  __int32 v24; // r6
  _BYTE pattern[28]; // [sp+4h] [bp-74h] BYREF
  _BYTE v26[16]; // [sp+30h] [bp-48h] BYREF
  __int32 v27; // [sp+40h] [bp-38h]
  __int32 v28; // [sp+44h] [bp-34h]
  __int32 v29; // [sp+48h] [bp-30h]
  signed __int32 v30; // [sp+4Ch] [bp-2Ch]
  string a0; // [sp+50h] [bp-28h]
  int v32; // [sp+58h] [bp-20h] BYREF
  int v33; // [sp+5Ch] [bp-1Ch]
  char v34; // [sp+67h] [bp-11h] BYREF
  __int32 *v35; // [sp+74h] [bp-4h]
  string result; // [sp+88h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  Certificate = h.Certificate;
  array = h.Certificate->Extensions.array;
  v5 = crypto_x509_oidExtensionSubjectAltName.array;
  len = crypto_x509_oidExtensionSubjectAltName.len;
  for ( i = h.Certificate->Extensions.len; ; --i )
  {
    v8 = i <= 0;
    if ( i <= 0 )
    {
      break;
    }

    ((void (*)(void))loc_8F09C)();
    if ( v33 == len )
    {
      for ( j = 0; j < v33; ++j )
      {
        if ( v5[j] != *(_DWORD *)(v32 + 4 * j) )
        {
          goto LABEL_x48C;
        }
      }

      v8 = i <= 0;
      Certificate = h.Certificate;
      break;
    }

LABEL_x48C:
    Certificate = h.Certificate;
  }

  if ( v8 && crypto_x509_matchHostnames(Certificate->Subject.CommonName, h.Host) )
  {
    result.str = (uint8 *)"x509: certificate relies on legacy Common Name field, use SANs instead";
    result.len = 70;
  }
  else
  {
    *(retval_1C9AD8 *)&pattern[8] = net_parseIP(h.Host);
    v10 = pattern[24];
    v11 = &v32;
    v12 = &pattern[8];
    do
    {
      v13 = *v12++;
      *(_BYTE *)v11 = v13;
      v11 = (int *)((char *)v11 + 1);
    }
    while ( (int)v12 <= (int)&pattern[23] );

    v14 = v26;
    v15 = (char *)&v32;
    do
    {
      v16 = *v15++;
      *v14++ = v16;
    }
    while ( (int)v15 <= (int)&v34 );

    if ( v10 )
    {
      v17 = v26;
    }
    else
    {
      v17 = nullptr;
    }

    if ( v17 )
    {
      v18 = h.Certificate->IPAddresses.len;
      if ( !v18 )
      {
        *(_DWORD *)&pattern[4] = "x509: cannot validate certificate for ";
        *(_DWORD *)&pattern[8] = 38;
        *(_DWORD *)&pattern[20] = " because it doesn't contain any IP SANs";
        *(_DWORD *)&pattern[24] = 39;
        return runtime_concatstring3(nullptr, *(string *)&pattern[4], h.Host, *(string *)&pattern[20]);
      }

      v19 = (__int32 *)h.Certificate->IPAddresses.array;
      v20 = 0;
      while ( v18 > 0 )
      {
        v30 = v18;
        v35 = v19;
        v22 = *v19;
        v23 = v19[1];
        v24 = v19[2];
        if ( v20.len )
        {
          a0.len = *v19;
          v28 = v23;
          v29 = v24;
          *(string *)&pattern[20] = runtime_concatstring2(
                                      nullptr,
                                      v20,
                                      (string)(*(unsigned int *)asc_1F17D4 | 0x200000000LL));
          v22 = a0.len;
          v23 = v28;
          v24 = v29;
          v20 = *(string *)&pattern[20];
        }

        v27 = v20.len;
        a0.str = v20.str;
        *(_DWORD *)pattern = v22;
        *(_DWORD *)&pattern[4] = v23;
        *(_DWORD *)&pattern[8] = v24;
        *(string *)&pattern[12] = net_IP_String(*(net_IP *)pattern);
        *(string *)&pattern[20] = runtime_concatstring2(
                                    nullptr,
                                    (string)__PAIR64__(v27, (unsigned int)a0.str),
                                    *(string *)&pattern[12]);
        v19 = v35 + 3;
        v18 = v30 - 1;
        v20 = *(string *)&pattern[20];
      }

      v21 = v20;
    }
    else
    {
      *(_DWORD *)pattern = h.Certificate->DNSNames.array;
      *(_DWORD *)&pattern[4] = h.Certificate->DNSNames.len;
      *(_DWORD *)&pattern[8] = h.Certificate->DNSNames.cap;
      *(string *)&pattern[20] = strings_Join(
                                  *(_slice_string *)pattern,
                                  (string)(*(unsigned int *)asc_1F17D4 | 0x200000000LL));
      v21 = *(string *)&pattern[20];
    }

    if ( v21.len )
    {
      *(_DWORD *)&pattern[4] = "x509: certificate is valid for ";
      *(_DWORD *)&pattern[8] = 31;
      *(_DWORD *)&pattern[20] = ", not ";
      *(_DWORD *)&pattern[24] = 6;
      return runtime_concatstring4(nullptr, *(string *)&pattern[4], v21, *(string *)&pattern[20], h.Host);
    }
    else
    {
      *(_DWORD *)&pattern[4] = "x509: certificate is not valid for any names, but wanted to match ";
      *(_DWORD *)&pattern[8] = 66;
      return runtime_concatstring2(nullptr, *(string *)&pattern[4], h.Host);
    }
  }

  return result;
}
