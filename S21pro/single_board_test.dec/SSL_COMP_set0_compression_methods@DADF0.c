int __fastcall SSL_COMP_set0_compression_methods(int a1)
{
  int v1; // r2

  v1 = ssl_comp_methods[0];
  ssl_comp_methods[0] = a1;
  return v1;
}
