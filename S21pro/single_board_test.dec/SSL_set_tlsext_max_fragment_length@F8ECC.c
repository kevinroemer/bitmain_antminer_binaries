int __fastcall SSL_set_tlsext_max_fragment_length(int a1, unsigned int a2)
{
  if ( a2 > 4 )
  {
    ERR_put_error(20, 550, 232, "ssl/t1_lib.c", 2912);
    return 0;
  }
  else
  {
    *(_BYTE *)(a1 + 1472) = a2;
    return 1;
  }
}
