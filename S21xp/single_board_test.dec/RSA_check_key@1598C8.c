int __fastcall RSA_check_key(int a1, int a2, int a3)
{
  return RSA_check_key_ex(a1, 0, a3);
}
