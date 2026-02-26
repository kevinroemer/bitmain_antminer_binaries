unsigned int __fastcall ssl3_get_cert_status(_DWORD *a1)
{
  unsigned int result; // r0
  int v3; // r3
  _BYTE *v4; // r3
  _BYTE *v5; // r6
  int v6; // r5
  void *v7; // r0
  int v8; // r0
  int v9; // r3
  int v10; // r2
  int (__fastcall *v11)(_DWORD *, _DWORD); // r3
  int v12; // r0
  int v13; // r2
  int v14; // [sp+Ch] [bp-4h]

  result = (*(int (__fastcall **)(_DWORD *, int))(a1[2] + 48))(a1, 4592);
  if ( v14 )
  {
    if ( result <= 3 )
    {
      v3 = 2333;

LABEL_xBC6:
      ERR_put_error(20, 289, 159, "s3_clnt.c", v3);
      v13 = 50;
      goto LABEL_xBB0;
    }

    v4 = (_BYTE *)a1[16];
    if ( *v4 != 1 )
    {
      ERR_put_error(20, 289, 329, "s3_clnt.c", 2339);
      v13 = 50;
      goto LABEL_xBB0;
    }

    v5 = v4 + 4;
    v6 = ((unsigned __int8)v4[2] << 8) | ((unsigned __int8)v4[1] << 16) | (unsigned __int8)v4[3];
    if ( v6 + 4 != result )
    {
      v3 = 2345;
      goto LABEL_xBC6;
    }

    v7 = (void *)a1[78];
    if ( v7 )
    {
      CRYPTO_free(v7);
    }

    v8 = BUF_memdup(v5, v6);
    v9 = 2353;
    a1[78] = v8;
    if ( v8 )
    {
      v10 = a1[57];
      a1[79] = v6;
      v11 = *(int (__fastcall **)(_DWORD *, _DWORD))(v10 + 316);
      if ( !v11 )
      {
        return 1;
      }

      v12 = v11(a1, *(_DWORD *)(v10 + 320));
      if ( !v12 )
      {
        ERR_put_error(20, 289, 328, "s3_clnt.c", 2362);
        v13 = 113;
        goto LABEL_xBB0;
      }

      if ( v12 >= 0 )
      {
        return 1;
      }

      v9 = 2367;
    }

    ERR_put_error(20, 289, 65, "s3_clnt.c", v9);
    v13 = 80;

LABEL_xBB0:
    ssl3_send_alert(a1, 2, v13);
    a1[13] = 5;
    return -1;
  }

  return result;
}
