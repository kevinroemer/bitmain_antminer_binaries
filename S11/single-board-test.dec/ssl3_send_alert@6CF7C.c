int __fastcall ssl3_send_alert(_DWORD *a1, int a2, int a3)
{
  int v5; // r0
  char v6; // r6
  int v7; // r3
  int v8; // r2
  int v10; // r1

  v5 = (*(int (__fastcall **)(int))(*(_DWORD *)(a1[2] + 100) + 48))(a3);
  if ( *a1 == 768 && v5 == 70 )
  {
    v6 = 40;
  }
  else
  {
    if ( v5 < 0 )
    {
      return -1;
    }

    v6 = v5;
  }

  if ( a2 == 2 )
  {
    v10 = a1[48];
    if ( v10 )
    {
      SSL_CTX_remove_session(a1[57], v10);
    }
  }

  v7 = a1[22];
  *(_BYTE *)(v7 + 400) = a2;
  v8 = a1[22];
  *(_DWORD *)(v7 + 396) = 1;
  *(_BYTE *)(v8 + 401) = v6;
  if ( !*(_DWORD *)(a1[22] + 264) )
  {
    return (*(int (__fastcall **)(_DWORD *))(a1[2] + 60))(a1);
  }

  return -1;
}
