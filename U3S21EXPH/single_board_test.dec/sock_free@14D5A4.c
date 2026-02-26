int __fastcall sock_free(int result)
{
  _DWORD *v1; // r4

  v1 = (_DWORD *)result;
  if ( result )
  {
    if ( *(_DWORD *)(result + 16) )
    {
      if ( *(_DWORD *)(result + 12) )
      {
        sub_4B3BC(*(_DWORD *)(result + 28), 2);
        sub_4B3EC(v1[7]);
      }

      v1[3] = 0;
      v1[5] = 0;
      return 1;
    }
    else
    {
      return 1;
    }
  }

  return result;
}
