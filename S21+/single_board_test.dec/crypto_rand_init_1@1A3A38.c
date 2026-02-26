// crypto/rand.init.1
void __gostk crypto_rand_init_1()
{
  crypto_rand_reader **v0; // r8
  int v1; // r10
  int v2; // r1
  crypto_rand_reader *p_crypto_rand_reader; // r0

  v2 = *(_DWORD *)(v1 + 8);
  p_crypto_rand_reader = (crypto_rand_reader *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_rand_reader);
  crypto_rand_Reader.tab = (internal_abi_ITab *)go_itab__ptr_crypto_rand_reader_comma_io_Reader;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = p_crypto_rand_reader;
    v0[1] = (crypto_rand_reader *)crypto_rand_Reader.data;
  }

  crypto_rand_Reader.data = p_crypto_rand_reader;
}
