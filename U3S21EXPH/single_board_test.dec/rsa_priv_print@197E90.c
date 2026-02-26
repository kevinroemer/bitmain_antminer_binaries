bool __fastcall rsa_priv_print(_DWORD *a1, int a2, int a3)
{
  return do_rsa_print(a1, *(int ***)(a2 + 20), a3, 1);
}
