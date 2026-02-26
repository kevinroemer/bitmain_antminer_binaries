// vendor/golang.org/x/crypto/hkdf.Expand
io_Reader_0 __gostk vendor_golang_org_x_crypto_hkdf_Expand(
        func_hash_Hash hash,
        _slice_uint8 pseudorandomKey,
        _slice_uint8 info)
{
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  vendor_golang_org_x_crypto_hkdf_hkdf *p_vendor_golang_org_x_crypto_hkdf_hkdf; // r0
  void *data; // r1
  uint8 *array; // r1
  hash_Hash_0 v9; // [sp+14h] [bp-14h]
  signed __int32 v10; // [sp+20h] [bp-8h]
  io_Reader_0 result; // [sp+48h] [bp+20h]

  v5 = *(_DWORD *)(v4 + 8);
  v9 = crypto_hmac_New(hash, pseudorandomKey);
  v10 = ((int (__gostk *)(void *))v9.tab[1].Type)(v9.data);
  p_vendor_golang_org_x_crypto_hkdf_hkdf = (vendor_golang_org_x_crypto_hkdf_hkdf *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_crypto_hkdf_hkdf);
  p_vendor_golang_org_x_crypto_hkdf_hkdf->expander.tab = v9.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    data = v9.data;
    *v3 = v9.data;
  }
  else
  {
    data = v9.data;
  }

  p_vendor_golang_org_x_crypto_hkdf_hkdf->expander.data = data;
  p_vendor_golang_org_x_crypto_hkdf_hkdf->size = v10;
  p_vendor_golang_org_x_crypto_hkdf_hkdf->info.len = info.len;
  p_vendor_golang_org_x_crypto_hkdf_hkdf->info.cap = info.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    array = info.array;
    *v3 = info.array;
  }
  else
  {
    array = info.array;
  }

  p_vendor_golang_org_x_crypto_hkdf_hkdf->info.array = array;
  p_vendor_golang_org_x_crypto_hkdf_hkdf->counter = 1;
  p_vendor_golang_org_x_crypto_hkdf_hkdf->prev.len = 0;
  p_vendor_golang_org_x_crypto_hkdf_hkdf->prev.cap = 0;
  p_vendor_golang_org_x_crypto_hkdf_hkdf->prev.array = nullptr;
  p_vendor_golang_org_x_crypto_hkdf_hkdf->buf.len = 0;
  p_vendor_golang_org_x_crypto_hkdf_hkdf->buf.cap = 0;
  p_vendor_golang_org_x_crypto_hkdf_hkdf->buf.array = nullptr;
  result.tab = (internal_abi_ITab *)go_itab__ptr_vendor_golang_org_x_crypto_hkdf_hkdf_comma_io_Reader;
  result.data = p_vendor_golang_org_x_crypto_hkdf_hkdf;
  return result;
}
