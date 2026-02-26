int __fastcall dtls1_clear_received_buffer(int a1)
{
  int result; // r0
  int v3; // r4

  while ( 1 )
  {
    result = pqueue_pop(*(_DWORD *)(*(_DWORD *)(a1 + 128) + 272));
    v3 = result;
    if ( !result )
    {
      break;
    }

    dtls1_hm_fragment_free(*(_DWORD *)(result + 8));
    pitem_free(v3);
  }

  return result;
}
