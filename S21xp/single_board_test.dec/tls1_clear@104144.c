int __fastcall tls1_clear(int a1)
{
  int result; // r0
  int v3; // r3

  result = ssl3_clear(a1);
  if ( result )
  {
    v3 = **(_DWORD **)(a1 + 4);
    if ( v3 == 65536 )
    {
      *(_DWORD *)a1 = 772;
    }
    else
    {
      *(_DWORD *)a1 = v3;
    }

    return 1;
  }

  return result;
}
