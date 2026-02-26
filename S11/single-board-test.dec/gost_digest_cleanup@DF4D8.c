int __fastcall gost_digest_cleanup(int a1)
{
  void *v1; // r0

  v1 = *(void **)(a1 + 12);
  if ( v1 )
  {
    memset(v1, 0, 4240u);
  }

  return 1;
}
