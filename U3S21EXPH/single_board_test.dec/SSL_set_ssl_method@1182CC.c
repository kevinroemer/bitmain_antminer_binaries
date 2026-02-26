int __fastcall SSL_set_ssl_method(int a1, int a2)
{
  int v2; // r3
  int v5; // r2
  int v6; // r6
  int result; // r0

  v2 = *(_DWORD *)(a1 + 8);
  if ( v2 == a2 )
  {
    return 1;
  }

  v5 = *(_DWORD *)(a1 + 32);
  v6 = -1;
  if ( v5 )
  {
    v6 = v5 == *(_DWORD *)(v2 + 20);
  }

  if ( *(_DWORD *)v2 == *(_DWORD *)a2 )
  {
    *(_DWORD *)(a1 + 8) = a2;
    result = 1;
  }
  else
  {
    (*(void (__fastcall **)(int))(v2 + 12))(a1);
    *(_DWORD *)(a1 + 8) = a2;
    result = (*(int (__fastcall **)(int))(a2 + 4))(a1);
  }

  if ( v6 == 1 )
  {
    *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 20);
  }

  else if ( !v6 )
  {
    *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 16);
  }

  return result;
}
