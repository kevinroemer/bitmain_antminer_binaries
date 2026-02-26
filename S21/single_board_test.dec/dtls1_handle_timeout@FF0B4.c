int __fastcall dtls1_handle_timeout(_DWORD *a1)
{
  int result; // r0
  int v3; // r5
  int (__fastcall *v4)(_DWORD *, _DWORD); // r3
  int v5; // r2
  unsigned int v6; // r3
  int v7; // r3

  result = (int)dtls1_is_timer_expired((int)a1);
  if ( result )
  {
    v3 = a1[32];
    v4 = *(int (__fastcall **)(_DWORD *, _DWORD))(v3 + 404);
    if ( v4 )
    {
      *(_DWORD *)(v3 + 396) = v4(a1, *(_DWORD *)(v3 + 396));
    }
    else
    {
      v7 = 60000000;
      if ( (unsigned int)(2 * *(_DWORD *)(v3 + 396)) <= 60000000 )
      {
        v7 = 2 * *(_DWORD *)(v3 + 396);
      }

      *(_DWORD *)(v3 + 396) = v7;
    }

    if ( dtls1_check_timeout_num(a1) < 0 )
    {
      return -1;
    }
    else
    {
      v5 = a1[32];
      v6 = *(_DWORD *)(v5 + 376) + 1;
      if ( v6 > 2 )
      {
        v6 = 1;
      }

      *(_DWORD *)(v5 + 376) = v6;
      dtls1_start_timer((int)a1);
      return dtls1_retransmit_buffered_messages(a1);
    }
  }

  return result;
}
