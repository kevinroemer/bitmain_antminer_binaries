int __fastcall init_gost_hash_ctx(_DWORD *a1, char *a2)
{
  int result; // r0

  memset(a1, 0, 112u);
  result = (int)malloc(4128u);
  a1[2] = result;
  if ( result )
  {
    gost_init((_DWORD *)result, a2);
    return 1;
  }

  return result;
}
