bool __fastcall dsa_priv_print(_DWORD *a1, int a2, int a3)
{
  return do_dsa_print(a1, *(int ***)(a2 + 20), a3, 2);
}
