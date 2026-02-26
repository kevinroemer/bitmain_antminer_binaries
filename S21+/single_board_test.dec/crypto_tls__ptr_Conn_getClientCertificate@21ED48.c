// crypto/tls.(*Conn).getClientCertificate
retval_21ED48 __gostk crypto_tls__ptr_Conn_getClientCertificate(
        crypto_tls_Conn_0 *c,
        crypto_tls_CertificateRequestInfo_0 *cri)
{
  int v2; // r10
  int v3; // r1
  crypto_tls_Config_0 *config; // r0
  void (**GetClientCertificate)(void); // r7
  crypto_tls_Certificate_0 *array; // r3
  int i; // r0
  crypto_tls_Certificate_0 *dsta; // [sp+8h] [bp-54h]
  int v11; // [sp+14h] [bp-48h]
  char v12[60]; // [sp+18h] [bp-44h] BYREF
  crypto_tls_Certificate_0 *v13; // [sp+54h] [bp-8h]
  crypto_tls_Certificate_0 *v14; // [sp+58h] [bp-4h]
  retval_21ED48 result; // [sp+68h] [bp+Ch]
  retval_21ED48 dst; // 0:^8.12

  v3 = *(_DWORD *)(v2 + 8);
  config = c->config;
  GetClientCertificate = (void (**)(void))config->GetClientCertificate;
  if ( GetClientCertificate )
  {
    (*GetClientCertificate)();
    return dst;
  }
  else
  {
    array = config->Certificates.array;
    for ( i = config->Certificates.len; i > 0; i = v11 - 1 )
    {
      v11 = i;
      v13 = array;
      ((void (*)(void))loc_8F05C)();
      dsta = (crypto_tls_Certificate_0 *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_Certificate);
      v14 = dsta;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_wbMove((internal_abi_Type *)&RTYPE_crypto_tls_Certificate, dsta, v12);
      }

      ((void (*)(void))loc_8F05C)();
      if ( !(unsigned int)crypto_tls__ptr_CertificateRequestInfo_SupportsCertificate(cri, v14).tab )
      {
        result._r0 = v14;
        result._r1.tab = nullptr;
        result._r1.data = nullptr;
        return result;
      }

      array = v13 + 1;
    }

    result._r0 = (crypto_tls_Certificate_0 *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_Certificate);
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
