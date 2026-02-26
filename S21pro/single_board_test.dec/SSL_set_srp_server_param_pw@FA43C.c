int __fastcall SSL_set_srp_server_param_pw(_DWORD *a1, int a2, int a3, char *s2)
{
  int default_gN; // r0
  int v8; // r5
  int v9; // r0
  int v10; // lr

  default_gN = SRP_get_default_gN(s2);
  if ( !default_gN )
  {
    return -1;
  }

  v8 = default_gN;
  a1[392] = BN_dup(*(_DWORD *)(default_gN + 8));
  a1[393] = BN_dup(*(_DWORD *)(v8 + 4));
  BN_clear_free(a1[399]);
  v9 = a1[394];
  a1[399] = 0;
  BN_clear_free(v9);
  v10 = *(_DWORD *)(v8 + 4);
  a1[394] = 0;
  if ( SRP_create_verifier_BN(a2, a3, a1 + 394, a1 + 399, *(_DWORD *)(v8 + 8), v10) )
  {
    return 1;
  }
  else
  {
    return -1;
  }
}
