int __fastcall ssl3_send_server_done(int a1)
{
  if ( *(_DWORD *)(a1 + 52) == 8560 )
  {
    (*(void (**)(void))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 64))();
    *(_DWORD *)(a1 + 52) = 8561;
  }

  return (*(int (__fastcall **)(int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 68))(a1);
}
