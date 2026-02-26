int __fastcall SSL_set_srp_server_param_pw(_DWORD *a1, int a2, int a3, char *s2)
{
  int default_gN; // r0
  int v8; // r5
  int v9; // r0
  int v10; // r3
  int v11; // r0

  default_gN = SRP_get_default_gN(s2);
  v8 = default_gN;
  if ( !default_gN )
  {
    return -1;
  }

  a1[106] = BN_dup(*(_DWORD *)(default_gN + 8));
  v9 = BN_dup(*(_DWORD *)(v8 + 4));
  v10 = a1[113];
  a1[107] = v9;
  if ( v10 )
  {
    BN_clear_free(v10);
    a1[113] = 0;
  }

  v11 = a1[108];
  if ( v11 )
  {
    BN_clear_free(v11);
    a1[108] = 0;
  }

  if ( SRP_create_verifier_BN(a2, a3, a1 + 108, a1 + 113, *(_DWORD *)(v8 + 8), *(_DWORD *)(v8 + 4)) )
  {
    return 1;
  }
  else
  {
    return -1;
  }
}
