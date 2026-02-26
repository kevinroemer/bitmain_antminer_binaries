int __fastcall SSL_CTX_SRP_CTX_init(int result)
{
  int v1; // r4

  if ( result )
  {
    v1 = result;
    memset((void *)(result + 448), 0, 64u);
    *(_DWORD *)(v1 + 504) = 1024;
    return 1;
  }

  return result;
}
