int __fastcall dtls1_free(int a1)
{
  int result; // r0

  ssl3_free(a1);
  dtls1_clear_queues(a1);
  pqueue_free(*(_DWORD *)(*(_DWORD *)(a1 + 92) + 568));
  pqueue_free(*(_DWORD *)(*(_DWORD *)(a1 + 92) + 576));
  pqueue_free(*(_DWORD *)(*(_DWORD *)(a1 + 92) + 580));
  pqueue_free(*(_DWORD *)(*(_DWORD *)(a1 + 92) + 584));
  pqueue_free(*(_DWORD *)(*(_DWORD *)(a1 + 92) + 592));
  result = CRYPTO_free(*(void **)(a1 + 92));
  *(_DWORD *)(a1 + 92) = 0;
  return result;
}
