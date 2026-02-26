int __fastcall mstate(int result, int a2)
{
  int (*v2)(void); // r3

  if ( *(_DWORD *)(result + 12) != a2 )
  {
    *(_DWORD *)(result + 12) = a2;
    if ( a2 == 17 )
    {
      --*(_DWORD *)(*(_DWORD *)(result + 64) + 16);
    }

    v2 = (int (*)(void))finit_23424[a2];
    if ( v2 )
    {
      return v2();
    }
  }

  return result;
}
