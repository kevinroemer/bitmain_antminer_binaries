int __fastcall tls_process_change_cipher_spec(_DWORD *a1, int a2)
{
  int v3; // r2
  int v4; // r3

  v3 = *(_DWORD *)(a2 + 4);
  if ( (*(_DWORD *)(*(_DWORD *)(a1[1] + 100) + 48) & 8) == 0 )
  {
    if ( v3 )
    {
      ossl_statem_fatal(a1, 50, 363, 103, (int)"ssl/statem/statem_lib.c", 724);
      return 0;
    }

    goto LABEL_xCBA;
  }

  if ( *a1 != 256 )
  {
    if ( !v3 )
    {
      goto LABEL_xCBA;
    }

LABEL_xD0A:
    ossl_statem_fatal(a1, 50, 363, 103, (int)"ssl/statem/statem_lib.c", 717);
    return 0;
  }

  if ( v3 != 2 )
  {
    goto LABEL_xD0A;
  }

LABEL_xCBA:
  v4 = a1[31];
  if ( *(_DWORD *)(v4 + 528) )
  {
    *(_DWORD *)(v4 + 220) = 1;
    if ( ssl3_do_change_cipher_spec(a1) )
    {
      if ( (*(_DWORD *)(*(_DWORD *)(a1[1] + 100) + 48) & 8) != 0 && (dtls1_reset_seq_numbers(a1, 1), *a1 == 256) )
      {
        ++*(_WORD *)(a1[32] + 268);
        return 3;
      }
      else
      {
        return 3;
      }
    }
    else
    {
      ossl_statem_fatal(a1, 80, 363, 68, (int)"ssl/statem/statem_lib.c", 739);
      return 0;
    }
  }
  else
  {
    ossl_statem_fatal(a1, 10, 363, 133, (int)"ssl/statem/statem_lib.c", 732);
    return 0;
  }
}
