// crypto/rand.hideAgainReader.Read
retval_1A3EC0 __gostk crypto_rand_hideAgainReader_Read(crypto_rand_hideAgainReader_0 hr, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  error_0 v4; // r0
  error_0 target; // [sp+Ch] [bp-20h]
  error_0 v6; // [sp+18h] [bp-14h]
  int v7; // [sp+24h] [bp-8h]
  retval_1A3EC0 result; // [sp+44h] [bp+18h]

  v3 = *(_DWORD *)(v2 + 8);
  v7 = ((int (__gostk *)(void *, uint8 *, signed __int32, signed __int32))hr.r.tab->Fun[0])(
         hr.r.data,
         p.array,
         p.len,
         p.cap);
  target.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
  target.data = "\v";
  if ( errors_Is(v6, target) )
  {
    v4 = 0;
  }
  else
  {
    v4 = v6;
  }

  result.n = v7;
  result.err = v4;
  return result;
}
