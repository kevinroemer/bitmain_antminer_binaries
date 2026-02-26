int __fastcall ssl_parse_serverhello_renegotiate_ext(int a1, unsigned __int8 *a2, int a3, _DWORD *a4)
{
  int v4; // r4
  int v7; // r5
  int v8; // r4
  int v9; // r2
  int v10; // r3
  int v11; // r3
  int v12; // r4
  unsigned __int8 *v13; // r9
  size_t v14; // r5

  v4 = *(_DWORD *)(a1 + 88);
  v7 = *(unsigned __int8 *)(v4 + 980);
  v8 = *(unsigned __int8 *)(v4 + 1045);
  if ( v7 + v8 )
  {
    if ( !v7 )
    {
      OpenSSLDie("t1_reneg.c", 240, "!expected_len || s->s3->previous_client_finished_len");
    }

    if ( !v8 )
    {
      OpenSSLDie("t1_reneg.c", 241, "!expected_len || s->s3->previous_server_finished_len");
    }
  }

  if ( a3 <= 0 )
  {
    v10 = 246;
  }
  else
  {
    v9 = *a2;
    if ( v9 + 1 == a3 )
    {
      if ( v9 == v7 + v8 )
      {
        v12 = *(_DWORD *)(a1 + 88);
        v13 = a2 + 1;
        v14 = *(unsigned __int8 *)(v12 + 980);
        if ( !memcmp(a2 + 1, (const void *)(v12 + 916), v14) )
        {
          if ( !memcmp(&v13[v14], (const void *)(v12 + 981), *(unsigned __int8 *)(v12 + 1045)) )
          {
            *(_DWORD *)(v12 + 1048) = 1;
            return 1;
          }

          ERR_put_error(20, 301, 337, "t1_reneg.c", 281);
          goto LABEL_xD9E;
        }

        v11 = 272;
      }
      else
      {
        v11 = 264;
      }

      ERR_put_error(20, 301, 337, "t1_reneg.c", v11);
      *a4 = 40;
      return 0;
    }

    v10 = 256;
  }

  ERR_put_error(20, 301, 336, "t1_reneg.c", v10);

LABEL_xD9E:
  *a4 = 47;
  return 0;
}
