int __fastcall md_new(_DWORD *a1)
{
  int result; // r0

  result = (int)EVP_MD_CTX_create();
  if ( result )
  {
    a1[8] = result;
    a1[3] = 0;
    a1[5] = 0;
    return 1;
  }

  return result;
}
