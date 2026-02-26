int __fastcall ECDSA_do_sign(int a1, int a2, int a3)
{
  return ECDSA_do_sign_ex(a1, a2, 0, 0, a3);
}
