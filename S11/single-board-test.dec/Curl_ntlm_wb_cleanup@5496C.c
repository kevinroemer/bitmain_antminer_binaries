int __fastcall Curl_ntlm_wb_cleanup(int a1)
{
  int v2; // r0
  __pid_t v3; // r0
  int i; // r7
  __pid_t v5; // r0
  __pid_t v6; // r5
  int v7; // r1
  void (*v8)(void *); // r3
  int result; // r0

  v2 = *(_DWORD *)(a1 + 676);
  if ( v2 != -1 )
  {
    close(v2);
    *(_DWORD *)(a1 + 676) = -1;
  }

  v3 = *(_DWORD *)(a1 + 680);
  if ( v3 )
  {
    for ( i = 1; ; ++i )
    {
      v5 = waitpid(v3, nullptr, 1);
      v6 = *(_DWORD *)(a1 + 680);
      if ( v6 == v5 || *_errno_location() == 10 )
      {
LABEL_x9C8:
        *(_DWORD *)(a1 + 680) = 0;
        break;
      }

      if ( i == 2 )
      {
        Curl_wait_ms(1);
        v6 = *(_DWORD *)(a1 + 680);
      }
      else
      {
        if ( i == 3 )
        {
          v7 = 9;

LABEL_x9B6:
          kill(v6, v7);
          v6 = *(_DWORD *)(a1 + 680);
          goto LABEL_x9BE;
        }

        v7 = 15;
        if ( i == 1 )
        {
          goto LABEL_x9B6;
        }

        if ( i == 4 )
        {
          goto LABEL_x9C8;
        }
      }

LABEL_x9BE:
      v3 = v6;
    }
  }

  Curl_cfree(*(void **)(a1 + 684));
  v8 = Curl_cfree;
  *(_DWORD *)(a1 + 684) = 0;
  result = ((int (__fastcall *)(_DWORD))v8)(*(_DWORD *)(a1 + 688));
  *(_DWORD *)(a1 + 688) = 0;
  return result;
}
