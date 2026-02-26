int __fastcall smb_connection_state(int a1, _BYTE *a2)
{
  int v2; // r2
  int result; // r0
  bool v6; // zf
  int v7; // r3
  int v8; // r2
  bool v9; // zf
  __int16 v10; // r2
  __int16 v11; // r1
  int v12; // r2
  unsigned __int8 v13; // [sp+3h] [bp-9h] BYREF
  int v14; // [sp+4h] [bp-8h] BYREF

  v2 = *(_DWORD *)(a1 + 960);
  v14 = 0;
  if ( v2 != 1 )
  {
    goto LABEL_x328;
  }

  if ( (*(_DWORD *)(*(_DWORD *)(a1 + 536) + 64) & 1) == 0 )
  {
    goto LABEL_x398;
  }

  result = Curl_ssl_connect_nonblocking((_DWORD *)a1, 0, &v13);
  v9 = result == 81;
  if ( result != 81 )
  {
    v9 = result == 0;
  }

  if ( v9 )
  {
    result = v13;
    if ( v13 )
    {
LABEL_x398:
      result = smb_send_message(a1, 114, &unk_13AA3C, 15u);
      if ( result )
      {
        goto LABEL_x36A;
      }

      *(_DWORD *)(a1 + 960) = 2;

LABEL_x328:
      result = smb_send_and_recv((int *)a1, &v14);
      v6 = result == 81;
      if ( result != 81 )
      {
        v6 = result == 0;
      }

      if ( v6 )
      {
        v7 = v14;
        if ( !v14 )
        {
          return 0;
        }

        v8 = *(_DWORD *)(a1 + 960);
        if ( v8 == 2 )
        {
          if ( *(_DWORD *)(v14 + 9) )
          {
            *(_BYTE *)(a1 + 493) = 1;
            return 7;
          }

          v12 = *(_DWORD *)(v14 + 77);
          *(_DWORD *)(a1 + 972) = *(_DWORD *)(v14 + 73);
          *(_DWORD *)(a1 + 976) = v12;
          *(_DWORD *)(a1 + 980) = *(_DWORD *)(v7 + 52);
          result = smb_send_setup(a1);
          if ( result )
          {
            goto LABEL_x36A;
          }

          *(_DWORD *)(a1 + 960) = 3;
        }
        else
        {
          if ( v8 != 3 )
          {
            *(_DWORD *)(a1 + 1004) = 0;
            return 0;
          }

          if ( *(_DWORD *)(v14 + 9) )
          {
            *(_BYTE *)(a1 + 493) = 1;
            return 67;
          }

          v10 = *(unsigned __int8 *)(v14 + 32);
          v11 = *(unsigned __int8 *)(v14 + 33);
          *(_DWORD *)(a1 + 960) = 4;
          *(_WORD *)(a1 + 984) = v10 | (v11 << 8);
          *a2 = 1;
        }

        *(_DWORD *)(a1 + 1004) = 0;
        return 0;
      }

LABEL_x36A:
      *(_BYTE *)(a1 + 493) = 1;
    }
  }

  return result;
}
