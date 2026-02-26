int __fastcall ssl3_send_hello_request(int a1)
{
  if ( *(_DWORD *)(a1 + 52) == 8480 )
  {
    (*(void (**)(void))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 64))();
    *(_DWORD *)(a1 + 52) = 8481;
  }

  return (*(int (__fastcall **)(int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 68))(a1);
}
