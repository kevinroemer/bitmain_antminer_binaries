int __fastcall dtls1_retransmit_buffered_messages(_DWORD *a1)
{
  int v2; // r0
  int v3; // r0
  int v5; // [sp+0h] [bp-Ch] BYREF
  int v6; // [sp+4h] [bp-8h] BYREF

  v2 = *(_DWORD *)(a1[23] + 584);
  v6 = 0;
  v5 = pqueue_iterator(v2);
  while ( 1 )
  {
    v3 = pqueue_next(&v5);
    if ( !v3 )
    {
      break;
    }

    if ( dtls1_retransmit_message(
           a1,
           (unsigned __int16)(2 * *(_WORD *)(*(_DWORD *)(v3 + 8) + 8) - *(_DWORD *)(*(_DWORD *)(v3 + 8) + 20)),
           0,
           &v6) <= 0
      && v6 )
    {
      fwrite("dtls1_retransmit_message() failed\n", 1u, 34u, (FILE *)stderr);
      return -1;
    }
  }

  return 1;
}
