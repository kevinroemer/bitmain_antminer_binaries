// crypto/sha1.init.0
void __gostk crypto_sha1_init_0()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  func_hash_Hash *array; // r1
  int v4; // r0
  int v5; // r0

  v2 = *(_DWORD *)(v1 + 8);
  if ( crypto_hashes.len <= 3u )
  {
    runtime_panicIndexU();
  }

  array = crypto_hashes.array;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v4 = *((_DWORD *)crypto_hashes.array + 3);
    runtime_gcWriteBarrier1();
    *v0 = v5;
  }

  array[3] = (func_hash_Hash)&off_3233AC;
}
