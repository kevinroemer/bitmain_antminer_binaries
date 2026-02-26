int __fastcall _find_work_byid(int result, int a2)
{
  int v2; // r3
  int v3; // r0

  if ( result )
  {
    v2 = *(_DWORD *)(result + 352);
    if ( a2 != *(_DWORD *)(result + 340) )
    {
      if ( v2 )
      {
        do
        {
          v3 = *(_DWORD *)(v2 + 352);
          if ( *(_DWORD *)(v2 + 340) == a2 )
          {
            break;
          }

          v2 = *(_DWORD *)(v2 + 352);
        }
        while ( v3 );
      }

      return v2;
    }
  }

  return result;
}
