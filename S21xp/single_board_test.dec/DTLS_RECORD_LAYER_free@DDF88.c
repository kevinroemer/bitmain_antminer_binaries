int __fastcall DTLS_RECORD_LAYER_free(int result)
{
  int v1; // r4

  if ( *(_DWORD *)(result + 2280) )
  {
    v1 = result;
    DTLS_RECORD_LAYER_clear(result);
    pqueue_free(*(_DWORD *)(*(_DWORD *)(v1 + 2280) + 32));
    pqueue_free(*(_DWORD *)(*(_DWORD *)(v1 + 2280) + 40));
    pqueue_free(*(_DWORD *)(*(_DWORD *)(v1 + 2280) + 48));
    result = CRYPTO_free(*(_DWORD *)(v1 + 2280), "ssl/record/rec_layer_d1.c", 56);
    *(_DWORD *)(v1 + 2280) = 0;
  }

  return result;
}
