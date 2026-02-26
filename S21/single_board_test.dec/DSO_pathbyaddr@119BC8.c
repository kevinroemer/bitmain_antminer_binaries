int __fastcall DSO_pathbyaddr(int a1)
{
  int v2; // r0
  int (__fastcall *v3)(int); // r3

  v2 = default_DSO_meth;
  if ( !default_DSO_meth )
  {
    v2 = DSO_METHOD_openssl();
  }

  v3 = *(int (__fastcall **)(int))(v2 + 36);
  if ( v3 )
  {
    return v3(a1);
  }

  ERR_put_error(37, 105, 108, "crypto/dso/dso_lib.c", 316);
  return -1;
}
