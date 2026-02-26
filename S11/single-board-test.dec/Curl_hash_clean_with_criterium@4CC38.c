int __fastcall Curl_hash_clean_with_criterium(int result, int a2, int (__fastcall *a3)(int, _DWORD))
{
  _DWORD *v3; // r6
  int v6; // r3
  int i; // r10
  _DWORD *v8; // r9
  _DWORD **v9; // r4
  _DWORD **v10; // r5

  v3 = (_DWORD *)result;
  if ( result )
  {
    v6 = *(_DWORD *)(result + 16);
    if ( v6 > 0 )
    {
      for ( i = 0; i < v6; ++i )
      {
        v8 = *(_DWORD **)(*v3 + 4 * i);
        v9 = (_DWORD **)*v8;
        if ( *v8 )
        {
          do
          {
            v10 = (_DWORD **)v9[2];
            if ( !a3 || (result = a3(a2, **v9)) != 0 )
            {
              result = Curl_llist_remove((int)v8, v9, (int)v3);
              --v3[5];
            }

            v9 = v10;
          }
          while ( v10 );

          v6 = v3[4];
        }
      }
    }
  }

  return result;
}
