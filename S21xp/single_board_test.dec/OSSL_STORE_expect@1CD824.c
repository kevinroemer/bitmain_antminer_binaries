int __fastcall OSSL_STORE_expect(int *a1, int a2)
{
  int v2; // r3
  int (__fastcall *v3)(int); // r3

  if ( a1[7] )
  {
    ERR_put_error(44, 130, 117, (int)"crypto/store/store_lib.c", 140);
    return 0;
  }
  else
  {
    v2 = *a1;
    a1[6] = a2;
    v3 = *(int (__fastcall **)(int))(v2 + 16);
    if ( v3 )
    {
      return v3(a1[1]);
    }
    else
    {
      return 1;
    }
  }
}
