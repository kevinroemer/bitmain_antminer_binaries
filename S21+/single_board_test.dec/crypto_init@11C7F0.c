// crypto.init
void __gostk crypto_init()
{
  func_hash_Hash **v0; // r8
  int v1; // r10
  int v2; // r1
  func_hash_Hash *v3; // r0

  v2 = *(_DWORD *)(v1 + 8);
  v3 = (func_hash_Hash *)runtime_makeslice((internal_abi_Type *)&RTYPE_PTR_func_hash_Hash, 20, 20);
  crypto_hashes.len = 20;
  crypto_hashes.cap = 20;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v3;
    v0[1] = crypto_hashes.array;
  }

  crypto_hashes.array = v3;
}
