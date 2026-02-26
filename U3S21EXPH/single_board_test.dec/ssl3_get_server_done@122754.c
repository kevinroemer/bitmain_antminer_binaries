int __fastcall ssl3_get_server_done(int a1)
{
  int result; // r0
  int v3; // [sp+Ch] [bp-8h]

  result = (*(int (__fastcall **)(int, int))(*(_DWORD *)(a1 + 8) + 48))(a1, 4448);
  if ( v3 )
  {
    if ( result > 0 )
    {
      ssl3_send_alert(a1, 2, 50);
      ERR_put_error(20, 145, 159, "s3_clnt.c", 2395);
      *(_DWORD *)(a1 + 52) = 5;
      return -1;
    }
    else
    {
      return 1;
    }
  }

  return result;
}
