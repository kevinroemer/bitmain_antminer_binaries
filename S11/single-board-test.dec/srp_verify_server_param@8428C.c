int __fastcall srp_verify_server_param(_DWORD *a1, _DWORD *a2)
{
  int result; // r0
  int (__fastcall *v5)(_DWORD *, _DWORD); // r3

  if ( BN_ucmp(a1[107], a1[106]) >= 0 || BN_ucmp(a1[109], a1[106]) >= 0 || !*(_DWORD *)(a1[109] + 4) )
  {
    *a2 = 47;
    return 0;
  }

  if ( BN_num_bits(a1[106]) < a1[115] )
  {
LABEL_x2EA:
    *a2 = 71;
    return 0;
  }

  v5 = (int (__fastcall *)(_DWORD *, _DWORD))a1[103];
  if ( v5 )
  {
    if ( v5(a1, a1[101]) > 0 )
    {
      return 1;
    }

    goto LABEL_x2EA;
  }

  result = SRP_check_known_gN_param(a1[107], a1[106]);
  if ( result )
  {
    return 1;
  }

  *a2 = 71;
  return result;
}
