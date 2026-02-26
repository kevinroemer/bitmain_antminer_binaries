int __fastcall ossl_statem_client_pre_work(_DWORD *a1)
{
  int v1; // r3
  bool v2; // zf
  int v3; // r3
  int result; // r0
  int inited; // r0
  int v6; // r3

  switch ( a1[16] )
  {
    case 1:
    case 46:
      goto LABEL_x1B2;

    case 12:
      v3 = a1[1];
      a1[10] = 0;
      if ( (*(_DWORD *)(*(_DWORD *)(v3 + 100) + 48) & 8) == 0 )
      {
        goto LABEL_x1C6;
      }

      inited = ssl3_init_finished_mac();
      v6 = 2;
      if ( !inited )
      {
        v6 = 0;
      }

      result = v6;
      break;

    case 16:
      if ( (*(_DWORD *)(*(_DWORD *)(a1[1] + 100) + 48) & 8) != 0 )
      {
        if ( a1[35] )
        {
          a1[23] = 0;
        }
      }

      goto LABEL_x1C6;

    case 47:
      v1 = a1[26];
      v2 = v1 == 0;
      if ( v1 )
      {
        v2 = v1 == 7;
      }

      if ( v2 )
      {
        goto LABEL_x1C6;
      }

LABEL_x1B2:
      result = tls_finish_handshake();
      break;

    default:
LABEL_x1C6:
      result = 2;
      break;
  }

  return result;
}
