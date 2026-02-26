int __fastcall Curl_llist_remove(int a1, _DWORD *a2, int a3)
{
  int v5; // r3
  int v6; // r1

  if ( a2 && *(_DWORD *)(a1 + 12) )
  {
    if ( *(_DWORD **)a1 == a2 )
    {
      v5 = a2[2];
      *(_DWORD *)a1 = v5;
      if ( v5 )
      {
        *(_DWORD *)(v5 + 4) = 0;
        goto LABEL_x8FE;
      }
    }
    else
    {
      v5 = a2[1];
      *(_DWORD *)(v5 + 8) = a2[2];
      v6 = a2[2];
      if ( v6 )
      {
        *(_DWORD *)(v6 + 4) = v5;

LABEL_x8FE:
        (*(void (__fastcall **)(int, _DWORD))(a1 + 8))(a3, *a2);
        *a2 = 0;
        a2[1] = 0;
        a2[2] = 0;
        Curl_cfree(a2);
        --*(_DWORD *)(a1 + 12);
        return 1;
      }
    }

    *(_DWORD *)(a1 + 4) = v5;
    goto LABEL_x8FE;
  }

  return 1;
}
