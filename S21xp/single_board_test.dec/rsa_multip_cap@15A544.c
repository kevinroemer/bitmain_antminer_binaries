int __fastcall rsa_multip_cap(int a1)
{
  if ( a1 < 1024 )
  {
    return 2;
  }

  if ( a1 < 4096 )
  {
    return 3;
  }

  if ( a1 < 8192 )
  {
    return 4;
  }

  return 5;
}
