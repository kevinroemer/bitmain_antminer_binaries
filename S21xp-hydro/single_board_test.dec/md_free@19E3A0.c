int __fastcall md_free(int result)
{
  _DWORD *v1; // r4

  v1 = (_DWORD *)result;
  if ( result )
  {
    EVP_MD_CTX_destroy(*(unsigned __int8 ***)(result + 32));
    v1[8] = 0;
    v1[3] = 0;
    v1[5] = 0;
    return 1;
  }

  return result;
}
