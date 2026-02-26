int __fastcall gost_digest_copy(int a1, int a2)
{
  int v2; // r4
  const void *v3; // r1

  v2 = *(_DWORD *)(a1 + 12);
  if ( v2 )
  {
    v3 = *(const void **)(a2 + 12);
    if ( v3 )
    {
      memcpy(*(void **)(a1 + 12), v3, 4240u);
      *(_DWORD *)(v2 + 8) = v2 + 112;
    }
  }

  return 1;
}
