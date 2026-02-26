int __fastcall ssl23_write(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  int result; // r0
  int v11; // r3

  *sub_4B660() = 0;
  if ( (SSL_state(a1) & 0x3000) == 0 || *(_DWORD *)(a1 + 28) )
  {
    ssl_undefined_function(a1);
    return -1;
  }
  else
  {
    result = (*(int (__fastcall **)(int))(a1 + 32))(a1);
    if ( result >= 0 )
    {
      if ( result )
      {
        return SSL_write(a1, a2, a3, v11, a5, a6, a7);
      }
      else
      {
        ERR_put_error(20, 121, 229, "s23_lib.c", 177);
        return -1;
      }
    }
  }

  return result;
}
