// crypto/sha256.init.0
void __gostk crypto_sha256_init_0()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  func_hash_Hash *array; // r3
  int v4; // r2
  int v5; // r2
  func_hash_Hash *v6; // r1
  int v7; // r0
  int v8; // r0

  v2 = *(_DWORD *)(v1 + 8);
  if ( crypto_hashes.len <= 4u )
  {
    runtime_panicIndexU();
  }

  array = crypto_hashes.array;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v4 = *((_DWORD *)crypto_hashes.array + 4);
    runtime_gcWriteBarrier1();
    *v0 = v5;
  }

  array[4] = (func_hash_Hash)off_323794;
  if ( crypto_hashes.len <= 5u )
  {
    runtime_panicIndexU();
  }

  v6 = crypto_hashes.array;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v7 = *((_DWORD *)crypto_hashes.array + 5);
    runtime_gcWriteBarrier1();
    *v0 = v8;
  }

  v6[5] = (func_hash_Hash)&off_3233B0;
}
