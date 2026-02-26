int __fastcall curl_easy_perform(int a1)
{
  int v2; // r4
  int v4; // r6
  int v5; // r4
  int v6; // r9
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r2
  int v11; // r3
  int v12; // r0
  int v13; // [sp+8h] [bp-ACh] BYREF
  int v14; // [sp+Ch] [bp-A8h] BYREF
  _DWORD v15[2]; // [sp+10h] [bp-A4h] BYREF
  _DWORD v16[2]; // [sp+18h] [bp-9Ch] BYREF
  struct sigaction act; // [sp+20h] [bp-94h] BYREF
  struct sigaction *oact; // [sp+ACh] [bp-8h]

  v2 = 43;
  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 64) )
    {
      v2 = 2;
      Curl_failf();
      return v2;
    }

    v4 = *(_DWORD *)(a1 + 68);
    if ( !v4 )
    {
      v12 = Curl_multi_handle(1, 3);
      v4 = v12;
      if ( !v12 )
      {
        return 27;
      }

      *(_DWORD *)(a1 + 68) = v12;
    }

    curl_multi_setopt(v4, 6, *(_DWORD *)(a1 + 1080));
    v5 = curl_multi_add_handle(v4, a1);
    if ( v5 )
    {
      curl_multi_cleanup(v4);
      if ( v5 != 3 )
      {
        return 2;
      }

      return 27;
    }

    LOBYTE(oact) = *(_BYTE *)(a1 + 804);
    if ( !(_BYTE)oact )
    {
      sigpipe_ignore_isra_1_part_2(&act);
    }

    v6 = 0;
    *(_DWORD *)(a1 + 64) = v4;
    while ( 1 )
    {
      v13 = 0;
      curlx_tvnow(v15);
      v7 = curl_multi_wait(v4, 0, 0, 1000, &v14);
      if ( v7 )
      {
        break;
      }

      if ( v14 )
      {
        v6 = 0;
      }
      else
      {
        curlx_tvnow(v16);
        v9 = curlx_tvdiff(v16[0], v16[1], v15[0], v15[1]);
        if ( v9 <= 10 )
        {
          v11 = v6 + 1;
          if ( v6 + 1 <= 2 )
          {
            ++v6;
          }
          else
          {
            if ( v11 > 9 )
            {
              v9 = 1000;
            }
            else
            {
              v10 = 1;
            }

            if ( v11 <= 9 )
            {
              v9 = v10 << v6;
            }

            ++v6;
            Curl_wait_ms(v9);
          }
        }
        else
        {
          v6 = 0;
        }
      }

      v7 = curl_multi_perform(v4, &v13);
      if ( v7 )
      {
        break;
      }

      if ( !v13 )
      {
        v8 = curl_multi_info_read(v4, &v14);
        if ( v8 )
        {
          v2 = *(_DWORD *)(v8 + 8);
          goto LABEL_x88AE;
        }
      }
    }

    if ( v7 == 3 )
    {
      v2 = 27;
    }
    else
    {
      v2 = 43;
    }

LABEL_x88AE:
    curl_multi_remove_handle(v4, a1);
    if ( !(_BYTE)oact )
    {
      sigaction(13, &act, nullptr);
    }
  }

  return v2;
}
