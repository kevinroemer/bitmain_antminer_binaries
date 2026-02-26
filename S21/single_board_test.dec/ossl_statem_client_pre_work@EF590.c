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
      goto LABEL_x5DA;

    case 12:
      v3 = a1[1];
      a1[10] = 0;
      if ( (*(_DWORD *)(*(_DWORD *)(v3 + 100) + 48) & 8) == 0 )
      {
        goto LABEL_x5EE;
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

      goto LABEL_x5EE;

    case 47:
      v1 = a1[26];
      v2 = v1 == 0;
      if ( v1 )
      {
        v2 = v1 == 7;
      }

      if ( v2 )
      {
        goto LABEL_x5EE;
      }

LABEL_x5DA:
      result = tls_finish_handshake();
      break;

    default:
LABEL_x5EE:
      result = 2;
      break;
  }

  return result;
}
