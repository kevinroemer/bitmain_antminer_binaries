int __fastcall tls1_set_sigalgs_list(_DWORD *a1, char *a2, int a3)
{
  int result; // r0
  int v6; // [sp+Ch] [bp-6Ch] BYREF
  _BYTE v7[104]; // [sp+10h] [bp-68h] BYREF

  v6 = 0;
  result = CONF_parse_list(a2, 58, 1, (int)sig_cb, (int)&v6);
  if ( result )
  {
    result = 1;
    if ( a1 )
    {
      return tls1_set_raw_sigalgs(a1, v7, v6, a3);
    }
  }

  return result;
}
