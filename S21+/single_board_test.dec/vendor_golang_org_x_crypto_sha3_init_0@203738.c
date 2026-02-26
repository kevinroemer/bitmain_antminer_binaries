// vendor/golang.org/x/crypto/sha3.init.0
void __gostk vendor_golang_org_x_crypto_sha3_init_0()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  func_hash_Hash *array; // r3
  int v4; // r2
  int v5; // r2
  func_hash_Hash *v6; // r3
  int v7; // r2
  int v8; // r2
  func_hash_Hash *v9; // r3
  int v10; // r2
  int v11; // r2
  func_hash_Hash *v12; // r1
  int v13; // r0
  int v14; // r0

  v2 = *(_DWORD *)(v1 + 8);
  if ( crypto_hashes.len <= 10u )
  {
    runtime_panicIndexU();
  }

  array = crypto_hashes.array;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v4 = *((_DWORD *)crypto_hashes.array + 10);
    runtime_gcWriteBarrier1();
    *v0 = v5;
  }

  array[10] = (func_hash_Hash)off_3237B0;
  if ( crypto_hashes.len <= 11u )
  {
    runtime_panicIndexU();
  }

  v6 = crypto_hashes.array;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v7 = *((_DWORD *)crypto_hashes.array + 11);
    runtime_gcWriteBarrier1();
    *v0 = v8;
  }

  v6[11] = (func_hash_Hash)off_3237B4;
  if ( crypto_hashes.len <= 12u )
  {
    runtime_panicIndexU();
  }

  v9 = crypto_hashes.array;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v10 = *((_DWORD *)crypto_hashes.array + 12);
    runtime_gcWriteBarrier1();
    *v0 = v11;
  }

  v9[12] = (func_hash_Hash)off_3237B8;
  if ( crypto_hashes.len <= 13u )
  {
    runtime_panicIndexU();
  }

  v12 = crypto_hashes.array;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v13 = *((_DWORD *)crypto_hashes.array + 13);
    runtime_gcWriteBarrier1();
    *v0 = v14;
  }

  v12[13] = (func_hash_Hash)"H\v ";
}
