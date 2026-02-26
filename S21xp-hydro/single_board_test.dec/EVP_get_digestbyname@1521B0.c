int __fastcall EVP_get_digestbyname(int a1)
{
  return OBJ_NAME_get(a1, 1);
}
