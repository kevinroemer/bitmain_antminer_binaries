int __fastcall dsa_finish(int a1)
{
  BN_MONT_CTX_free(*(int **)(a1 + 32));
  return 1;
}
