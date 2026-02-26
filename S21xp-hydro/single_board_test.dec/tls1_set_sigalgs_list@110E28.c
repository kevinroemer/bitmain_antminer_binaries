int __fastcall tls1_set_sigalgs_list(_DWORD *a1, char *s, int a3)
{
  int result; // r0
  unsigned int v6; // [sp+Ch] [bp-E8h] BYREF
  _BYTE v7[224]; // [sp+10h] [bp-E4h] BYREF

  v6 = 0;
  result = CONF_parse_list(s, 58, 1, (int)sig_cb, (int)&v6);
  if ( result )
  {
    result = 1;
    if ( a1 )
    {
      return tls1_set_sigalgs(a1, (int)v7, v6, a3);
    }
  }

  return result;
}
