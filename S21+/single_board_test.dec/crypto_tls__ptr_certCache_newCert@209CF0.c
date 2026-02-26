// crypto/tls.(*certCache).newCert
retval_209CF0 __gostk crypto_tls__ptr_certCache_newCert(crypto_tls_certCache_0 *cc, _slice_uint8 der)
{
  crypto_x509_Certificate_0 **v2; // r8
  int v3; // r10
  int v4; // r1
  int state_low; // r11
  crypto_tls_cacheEntry *p_crypto_tls_cacheEntry; // r1
  crypto_x509_Certificate *v7; // r0
  interface__0 ptr; // [sp+8h] [bp-4Ch]
  interface__0 ptra; // [sp+8h] [bp-4Ch]
  retval_97268 val; // [sp+10h] [bp-44h]
  retval_1F0798 vala; // [sp+10h] [bp-44h]
  interface__0 valb; // [sp+10h] [bp-44h]
  retval_97670 have; // [sp+18h] [bp-3Ch]
  runtime_tmpBuf buf; // [sp+24h] [bp-30h] BYREF
  crypto_tls_cacheEntry_0 *entry; // [sp+44h] [bp-10h]
  crypto_x509_Certificate_0 *cert; // [sp+48h] [bp-Ch]
  string v17; // [sp+4Ch] [bp-8h] BYREF
  retval_209CF0 result; // [sp+68h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  v17 = runtime_slicebytetostring((runtime_tmpBuf *)buf, der.array, der.len);
  state_low = SLOBYTE(cc->Map.mu.state);
  ptr._type = (internal_abi_Type *)&RTYPE_string;
  ptr.data = &v17;
  val = sync__ptr_Map_Load(&cc->Map, ptr);
  if ( val.ok )
  {
    if ( val.value._type != &RTYPE__ptr_crypto_tls_cacheEntry )
    {
      runtime_panicdottypeE(
        val.value._type,
        (internal_abi_Type *)&RTYPE__ptr_crypto_tls_cacheEntry,
        (internal_abi_Type *)&RTYPE_interface_);
    }

    result._r0 = crypto_tls__ptr_certCache_active(cc, (crypto_tls_cacheEntry_0 *)val.value.data);
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    vala = crypto_x509_ParseCertificate(der);
    if ( vala._r1.tab )
    {
      result._r0 = nullptr;
      result._r1 = vala._r1;
    }
    else
    {
      cert = vala._r0;
      p_crypto_tls_cacheEntry = (crypto_tls_cacheEntry *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_cacheEntry);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v7 = (crypto_x509_Certificate *)cert;
        *v2 = cert;
      }
      else
      {
        v7 = (crypto_x509_Certificate *)cert;
      }

      entry = (crypto_tls_cacheEntry_0 *)p_crypto_tls_cacheEntry;
      p_crypto_tls_cacheEntry->cert = v7;
      valb = (interface__0)runtime_slicebytetostring(nullptr, der.array, der.len);
      ptra.data = runtime_convTstring((string)valb);
      ptra._type = (internal_abi_Type *)&RTYPE_string;
      valb._type = (internal_abi_Type *)&RTYPE__ptr_crypto_tls_cacheEntry;
      valb.data = entry;
      have = sync__ptr_Map_LoadOrStore(&cc->Map, ptra, valb);
      if ( have.loaded )
      {
        if ( have.actual._type != &RTYPE__ptr_crypto_tls_cacheEntry )
        {
          runtime_panicdottypeE(
            have.actual._type,
            (internal_abi_Type *)&RTYPE__ptr_crypto_tls_cacheEntry,
            (internal_abi_Type *)&RTYPE_interface_);
        }

        result._r0 = crypto_tls__ptr_certCache_active(cc, (crypto_tls_cacheEntry_0 *)have.actual.data);
        result._r1.tab = nullptr;
        result._r1.data = nullptr;
      }
      else
      {
        result._r0 = crypto_tls__ptr_certCache_active(cc, entry);
        result._r1.tab = nullptr;
        result._r1.data = nullptr;
      }
    }
  }

  return result;
}
