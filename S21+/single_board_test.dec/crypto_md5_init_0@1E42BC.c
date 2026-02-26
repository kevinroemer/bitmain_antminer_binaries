// crypto/md5.init.0
void __gostk crypto_md5_init_0()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  func_hash_Hash *array; // r1
  int v4; // r0
  int v5; // r0

  v2 = *(_DWORD *)(v1 + 8);
  if ( crypto_hashes.len <= 2u )
  {
    runtime_panicIndexU();
  }

  array = crypto_hashes.array;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v4 = *((_DWORD *)crypto_hashes.array + 2);
    runtime_gcWriteBarrier1();
    *v0 = v5;
  }

  array[2] = (func_hash_Hash)&hash;
}
