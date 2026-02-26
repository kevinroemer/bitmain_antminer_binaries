int __fastcall ssl3_send_alert(int a1, int a2, int a3)
{
  int v5; // r0
  char v6; // r6
  int v7; // r3
  int v8; // r2
  _DWORD *v10; // r1

  v5 = (*(int (__fastcall **)(int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 48))(a3);
  if ( *(_DWORD *)a1 == 768 && v5 == 70 )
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
    v10 = *(_DWORD **)(a1 + 192);
    if ( v10 )
    {
      SSL_CTX_remove_session(*(_DWORD **)(a1 + 228), v10);
    }
  }

  v7 = *(_DWORD *)(a1 + 88);
  *(_BYTE *)(v7 + 400) = a2;
  v8 = *(_DWORD *)(a1 + 88);
  *(_DWORD *)(v7 + 396) = 1;
  *(_BYTE *)(v8 + 401) = v6;
  if ( !*(_DWORD *)(*(_DWORD *)(a1 + 88) + 264) )
  {
    return (*(int (__fastcall **)(int))(*(_DWORD *)(a1 + 8) + 60))(a1);
  }

  return -1;
}
