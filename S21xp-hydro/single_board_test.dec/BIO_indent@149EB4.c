int __fastcall BIO_indent(_DWORD *a1, int a2, int a3)
{
  int v3; // r1
  int v5; // r4

  v3 = a2 & ~(a2 >> 31);
  if ( v3 >= a3 )
  {
    v5 = a3;
  }
  else
  {
    v5 = v3;
  }

  while ( v5 )
  {
    --v5;
    if ( BIO_puts(a1, (int)" ") != 1 )
    {
      return 0;
    }
  }

  return 1;
}
