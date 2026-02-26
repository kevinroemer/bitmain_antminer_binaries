bool __fastcall default_is_number(int a1, unsigned int a2)
{
  return ossl_ctype_check(a2, 4);
}
