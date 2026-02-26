int __fastcall ssl23_accept(_DWORD *a1)
{
  int v2; // r0
  int *v3; // r0
  int (__fastcall *v4)(_DWORD *, int, int); // r6
  int inited; // r0
  int v6; // r1
  int v7; // r5
  int client_hello; // r5
  int v10; // r3
  int v11; // r3
  int v12; // r0
  void *ptr; // [sp+Ch] [bp-10h]
  time_t v14; // [sp+14h] [bp-8h] BYREF

  v14 = sub_4B444(nullptr);
  v2 = RAND_add(&v14, 4);
  ERR_clear_error(v2);
  v3 = sub_4B660();
  v4 = (int (__fastcall *)(_DWORD *, int, int))a1[52];
  *v3 = 0;
  if ( !v4 )
  {
    v4 = *(int (__fastcall **)(_DWORD *, int, int))(a1[57] + 156);
  }

  ++a1[7];
  if ( (SSL_state((int)a1) & 0x3000) == 0 || (inited = SSL_state((int)a1) << 17, inited < 0) )
  {
    inited = SSL_clear((int)a1);
  }

  v7 = a1[13];
  while ( v7 > 8721 )
  {
    if ( v7 != 16384 && v7 != 24576 )
    {
LABEL_xC04:
      client_hello = -1;
      ERR_put_error(20, 115, 255, "s23_srvr.c", 216);
      goto LABEL_xC18;
    }

LABEL_xC3C:
    a1[9] = 1;
    if ( v4 )
    {
      inited = v4(a1, 16, 1);
    }

    v10 = a1[15];
    a1[1] = 8192;
    if ( !v10 )
    {
      v12 = BUF_MEM_new(inited);
      if ( !v12 )
      {
        client_hello = -1;
        goto LABEL_xC18;
      }

      ptr = (void *)v12;
      if ( !BUF_MEM_grow(v12, 16384) )
      {
        client_hello = -1;
        BUF_MEM_free(ptr);
        goto LABEL_xC18;
      }

      a1[15] = ptr;
    }

    inited = ssl3_init_finished_mac((int)a1, v6);
    v11 = a1[57];
    v6 = 0;
    a1[13] = 8720;
    ++*(_DWORD *)(v11 + 64);
    a1[17] = 0;
    if ( v4 )
    {
      a1[13] = v7;
      inited = v4(a1, 8193, 1);
      v7 = 8720;
      a1[13] = 8720;
    }
    else
    {
      v7 = 8720;
    }
  }

  if ( v7 < 8720 )
  {
    if ( v7 != 8192 && v7 != 8195 )
    {
      goto LABEL_xC04;
    }

    goto LABEL_xC3C;
  }

  a1[12] = 0;
  client_hello = ssl23_get_client_hello((int)a1);
  if ( client_hello >= 0 )
  {
    --a1[7];
    return client_hello;
  }

LABEL_xC18:
  --a1[7];
  if ( v4 )
  {
    v4(a1, 8194, client_hello);
  }

  return client_hello;
}
