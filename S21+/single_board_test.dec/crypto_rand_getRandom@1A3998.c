// crypto/rand.getRandom
error_0 __gostk crypto_rand_getRandom(_slice_uint8 p)
{
  int v1; // r10
  int v2; // r1
  retval_E6898 Random; // [sp+14h] [bp-Ch]
  error_0 result; // [sp+30h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  Random = internal_syscall_unix_GetRandom(p, 0);
  if ( Random.err.tab )
  {
    return Random.err;
  }

  if ( p.len == Random.n )
  {
    result.tab = nullptr;
    result.data = nullptr;
  }
  else
  {
    result.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    result.data = &unk_374630;
  }

  return result;
}
