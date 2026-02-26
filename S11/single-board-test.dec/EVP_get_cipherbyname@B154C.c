int __fastcall EVP_get_cipherbyname(int a1)
{
  return OBJ_NAME_get(a1, 2);
}
