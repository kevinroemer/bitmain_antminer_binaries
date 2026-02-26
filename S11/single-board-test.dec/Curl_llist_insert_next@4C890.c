int __fastcall Curl_llist_insert_next(int *a1, int a2, int a3)
{
  int result; // r0
  int v7; // r3
  int v8; // r2
  int v9; // r2
  int v10; // r2

  result = (int)Curl_cmalloc(12u);
  if ( result )
  {
    v7 = a1[3];
    *(_DWORD *)result = a3;
    if ( v7 )
    {
      if ( a2 )
      {
        v8 = *(_DWORD *)(a2 + 8);
        *(_DWORD *)(result + 4) = a2;
        *(_DWORD *)(result + 8) = v8;
        v9 = *(_DWORD *)(a2 + 8);
        if ( v9 )
        {
          *(_DWORD *)(v9 + 4) = result;
        }
        else
        {
          a1[1] = result;
        }

        *(_DWORD *)(a2 + 8) = result;
      }
      else
      {
        v10 = *a1;
        *(_DWORD *)(result + 4) = 0;
        *(_DWORD *)(result + 8) = v10;
        *(_DWORD *)(v10 + 4) = result;
        *a1 = result;
      }
    }
    else
    {
      *a1 = result;
      *(_DWORD *)(result + 4) = 0;
      *(_DWORD *)(result + 8) = 0;
      a1[1] = result;
    }

    a1[3] = v7 + 1;
    return 1;
  }

  return result;
}
