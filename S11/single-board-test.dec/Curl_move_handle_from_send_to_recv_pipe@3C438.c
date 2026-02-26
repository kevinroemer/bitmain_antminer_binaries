_DWORD *__fastcall Curl_move_handle_from_send_to_recv_pipe(_DWORD *result, int a2)
{
  _DWORD **v3; // r1
  _DWORD *v4; // r3
  _DWORD **v5; // r3
  _DWORD *v6; // r0

  v3 = *(_DWORD ***)(a2 + 600);
  v4 = *v3;
  if ( *v3 )
  {
    while ( (_DWORD *)*v4 != result )
    {
      v4 = (_DWORD *)v4[2];
      if ( !v4 )
      {
        return result;
      }
    }

    result = (_DWORD *)Curl_llist_move(v3, v4, *(_DWORD *)(a2 + 604), *(_DWORD *)(*(_DWORD *)(a2 + 604) + 4));
    v5 = **(_DWORD ****)(a2 + 600);
    if ( v5 )
    {
      v6 = *v5;
      *(_BYTE *)(a2 + 597) = 0;
      return Curl_expire(v6, 1);
    }
  }

  return result;
}
