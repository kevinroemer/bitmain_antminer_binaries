int __fastcall EVP_read_pw_string(int a1, int a2, char *a3, int a4)
{
  return EVP_read_pw_string_min(a1, 0, a2, a3, a4);
}
