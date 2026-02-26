int __fastcall RAND_pseudo_bytes(int a1, int a2)
{
  int rand_method; // r0
  int (__fastcall *v5)(int, int); // r3

  rand_method = RAND_get_rand_method();
  if ( rand_method )
  {
    v5 = *(int (__fastcall **)(int, int))(rand_method + 16);
    if ( v5 )
    {
      return v5(a1, a2);
    }
  }

  ERR_put_error(36, 126, 101, (int)"crypto/rand/rand_lib.c", 957);
  return -1;
}
