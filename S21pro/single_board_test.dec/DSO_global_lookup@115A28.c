int __fastcall DSO_global_lookup(int a1)
{
  int v2; // r0
  int (__fastcall *v3)(int); // r4

  v2 = default_DSO_meth;
  if ( !default_DSO_meth )
  {
    v2 = DSO_METHOD_openssl();
  }

  v3 = *(int (__fastcall **)(int))(v2 + 40);
  if ( v3 )
  {
    return v3(a1);
  }

  ERR_put_error(37, 139, 108, "crypto/dso/dso_lib.c", 346);
  return 0;
}
