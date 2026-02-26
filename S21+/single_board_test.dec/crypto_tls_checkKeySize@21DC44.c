// crypto/tls.checkKeySize
retval_21DC44 __gostk crypto_tls_checkKeySize(int n)
{
  int v1; // r10
  int v2; // r1
  int r0; // r0
  _BOOL4 v4; // r2
  string s; // [sp+8h] [bp-18h]
  retval_AB714 v6; // [sp+Ch] [bp-14h]
  retval_21DC44 result; // [sp+28h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  s = internal_godebug__ptr_Setting_Value(crypto_tls_tlsmaxrsasize);
  if ( s.len && (v6 = strconv_Atoi(s), !v6._r1.tab) )
  {
    r0 = v6._r0;
    v4 = n <= v6._r0;
    if ( v4 != n <= 8192 )
    {
      internal_godebug__ptr_Setting_IncNonDefault(crypto_tls_tlsmaxrsasize);
      r0 = v6._r0;
      LOBYTE(v4) = n <= v6._r0;
    }

    result.max = r0;
    result.ok = v4;
  }
  else
  {
    result.max = 8192;
    result.ok = n <= 8192;
  }

  return result;
}
