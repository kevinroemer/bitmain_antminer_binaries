int __fastcall BN_RECP_CTX_set(int a1, _DWORD *a2)
{
  int result; // r0

  result = BN_copy(a1, (int)a2);
  if ( result )
  {
    BN_set_word((int **)(a1 + 20), 0);
    *(_DWORD *)(a1 + 40) = BN_num_bits(a2);
    *(_DWORD *)(a1 + 44) = 0;
    return 1;
  }

  return result;
}
