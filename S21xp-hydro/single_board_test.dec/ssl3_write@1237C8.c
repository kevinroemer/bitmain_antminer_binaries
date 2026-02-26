int __fastcall ssl3_write(_DWORD *a1, int a2, int a3)
{
  int *v6; // r0
  _DWORD *v7; // r5
  int v8; // r3
  int result; // r0
  __int16 v10; // r0
  int v11; // r2
  int v12; // r3
  unsigned int *v13; // r3
  unsigned int v14; // r2

  v6 = _errno_location();
  v7 = (_DWORD *)a1[22];
  *v6 = 0;
  if ( v7[101] )
  {
    if ( !v7[62] && !v7[66] )
    {
      v10 = SSL_state((int)a1);
      v7 = (_DWORD *)a1[22];
      if ( (v10 & 0x3000) == 0 )
      {
        a1[13] = 12292;
        v11 = v7[103];
        v12 = v7[102];
        v7[101] = 0;
        v7[103] = v11 + 1;
        v7[102] = v12 + 1;
      }
    }
  }

  if ( (*v7 & 4) == 0 )
  {
    return (*(int (__fastcall **)(_DWORD *, int, int, int))(a1[2] + 56))(a1, 23, a2, a3);
  }

  v8 = a1[4];
  if ( v8 != a1[5] )
  {
    return (*(int (__fastcall **)(_DWORD *, int, int, int))(a1[2] + 56))(a1, 23, a2, a3);
  }

  if ( !v7[1] )
  {
    result = ssl3_write_bytes(a1, 23, a2, a3);
    if ( result <= 0 )
    {
      return result;
    }

    v8 = a1[4];
    *(_DWORD *)(a1[22] + 4) = result;
  }

  a1[6] = 2;
  result = BIO_ctrl(v8, 11, 0, 0);
  if ( result > 0 )
  {
    a1[6] = 1;
    ssl_free_wbio_buffer((int)a1);
    v13 = (unsigned int *)a1[22];
    v14 = *v13;
    result = v13[1];
    v13[1] = 0;
    *v13 = v14 & 0xFFFFFFFB;
  }

  return result;
}
