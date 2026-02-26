int __fastcall dtls1_free(int a1)
{
  int v2; // r0
  int result; // r0

  DTLS_RECORD_LAYER_free(a1 + 1616);
  ssl3_free(a1);
  v2 = *(_DWORD *)(a1 + 128);
  if ( v2 )
  {
    dtls1_clear_received_buffer(a1);
    dtls1_clear_sent_buffer(a1);
    pqueue_free(*(_DWORD *)(*(_DWORD *)(a1 + 128) + 272));
    pqueue_free(*(_DWORD *)(*(_DWORD *)(a1 + 128) + 276));
    v2 = *(_DWORD *)(a1 + 128);
  }

  result = CRYPTO_free(v2, "ssl/d1_lib.c", 151);
  *(_DWORD *)(a1 + 128) = 0;
  return result;
}
