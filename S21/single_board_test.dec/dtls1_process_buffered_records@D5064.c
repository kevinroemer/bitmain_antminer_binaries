int __fastcall dtls1_process_buffered_records(_DWORD *a1)
{
  unsigned __int16 *v2; // r3
  unsigned __int16 *bitmap; // r0
  unsigned __int16 *v5; // r5
  __int16 *v6; // r3
  __int16 v7; // r2
  int v8; // [sp+Ch] [bp-4h] BYREF

  if ( !pqueue_peek(*(_DWORD *)(a1[974] + 32)) )
  {
LABEL_x108:
    v6 = (__int16 *)a1[974];
    v7 = *v6;
    v6[18] = *v6;
    v6[14] = v7 + 1;
    return 1;
  }

  v2 = (unsigned __int16 *)a1[974];
  if ( v2[14] == *v2 && !a1[413] )
  {
    while ( pqueue_peek(*((_DWORD *)v2 + 8)) )
    {
      dtls1_retrieve_buffered_record((int)a1, a1[974] + 28);
      bitmap = dtls1_get_bitmap((int)a1, (int)(a1 + 574), &v8);
      v5 = bitmap;
      if ( !bitmap )
      {
        ossl_statem_fatal(a1, 80, 424, 68, "ssl/record/rec_layer_d1.c", 267);
        return 0;
      }

      if ( dtls1_record_replay_check(a1, bitmap) && dtls1_process_record(a1, v5) )
      {
        if ( dtls1_buffer_record(a1, a1[974] + 36, (int)(a1 + 584)) < 0 )
        {
          return 0;
        }
      }
      else
      {
        if ( ossl_statem_in_error(a1) )
        {
          return -1;
        }

        a1[576] = 0;
        a1[959] = 0;
      }

      v2 = (unsigned __int16 *)a1[974];
    }

    goto LABEL_x108;
  }

  return 1;
}
