bool __fastcall tls_process_key_update(_DWORD *a1, _DWORD *a2)
{
  int v4; // r0
  int v6; // r4
  unsigned int v7; // r2

  if ( RECORD_LAYER_processed_read_pending((int)(a1 + 404)) )
  {
    ossl_statem_fatal(a1, 10, 518, 182, (int)"ssl/statem/statem_lib.c", 633);
    return 0;
  }
  else
  {
    v4 = a2[1];
    if ( !v4 )
    {
      goto LABEL_xD79E;
    }

    v6 = v4 - 1;
    v7 = *(unsigned __int8 *)(*a2)++;
    a2[1] = v4 - 1;
    if ( v4 == 1 )
    {
      if ( v7 > 1 )
      {
        ossl_statem_fatal(a1, 47, 518, 122, (int)"ssl/statem/statem_lib.c", 651);
        return v6;
      }
      else
      {
        if ( v7 == 1 )
        {
          a1[380] = v6;
        }

        return tls13_update_key(a1, 0) != 0;
      }
    }
    else
    {
LABEL_xD79E:
      ossl_statem_fatal(a1, 50, 518, 122, (int)"ssl/statem/statem_lib.c", 640);
      return 0;
    }
  }
}
