int __fastcall send_telnet_data(int a1, unsigned __int8 *a2, int a3)
{
  unsigned __int8 *v3; // r10
  unsigned __int8 *v5; // r11
  char v6; // r3
  int v7; // t1
  int v8; // r4
  bool v9; // zf
  int v10; // r6
  int v11; // r3
  int v12; // r1
  _BOOL4 v13; // r3
  int result; // r0
  _BYTE v15[4]; // [sp+8h] [bp-14h] BYREF
  int v16; // [sp+Ch] [bp-10h] BYREF
  struct pollfd fds; // [sp+10h] [bp-Ch] BYREF

  v3 = a2;
  v5 = &a2[a3];
  while ( v3 != v5 )
  {
    v7 = *v3++;
    v6 = v7;
    v8 = 0;
    v9 = v7 == 255;
    v15[0] = v7;
    if ( v7 == 255 )
    {
      v10 = 2;
    }
    else
    {
      v10 = 1;
    }

    if ( v9 )
    {
      v15[1] = v6;
    }

    do
    {
      v11 = *(_DWORD *)(a1 + 340);
      fds.events = 4;
      fds.fd = v11;
      if ( (unsigned int)(Curl_poll(&fds, 1u, -1) + 1) <= 1 )
      {
        return 55;
      }

      v12 = *(_DWORD *)(a1 + 340);
      v16 = 0;
      result = Curl_write(a1, v12, (int)&v15[v8], v10 - v8, &v16);
      v8 += v16;
      v13 = result == 0;
      if ( v10 <= v8 )
      {
        v13 = 0;
      }
    }
    while ( v13 );

    if ( result )
    {
      return result;
    }
  }

  return 0;
}
