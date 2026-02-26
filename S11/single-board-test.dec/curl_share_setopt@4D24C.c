int __fastcall curl_share_setopt(int a1, int a2, int a3, int a4)
{
  int v4; // r3
  int result; // r0
  _DWORD *v7; // r0
  int v8; // r0
  void *v9; // r0

  v4 = *(_DWORD *)(a1 + 4);
  result = 2;
  if ( !v4 )
  {
    switch ( a2 )
    {
      case 1:
        *(_DWORD *)a1 |= 1 << a3;
        switch ( a3 )
        {
          case 2:
            if ( *(_DWORD *)(a1 + 44) )
            {
              goto LABEL_x2F4;
            }

            v7 = Curl_cookie_init(0, nullptr, nullptr, 1);
            *(_DWORD *)(a1 + 44) = v7;
            if ( v7 )
            {
              goto LABEL_x2F4;
            }

            break;

          case 3:
          case 5:
            goto LABEL_x2F4;

          case 4:
            if ( *(_DWORD *)(a1 + 48) )
            {
              goto LABEL_x2F4;
            }

            *(_DWORD *)(a1 + 52) = 8;
            v9 = Curl_ccalloc(8u, 88u);
            *(_DWORD *)(a1 + 56) = 0;
            *(_DWORD *)(a1 + 48) = v9;
            if ( v9 )
            {
              goto LABEL_x2F4;
            }

            break;

          default:
            goto LABEL_x27A;
        }

        result = 4;
        break;

      case 2:
        *(_DWORD *)a1 &= ~(1 << a3);
        switch ( a3 )
        {
          case 2:
            v8 = *(_DWORD *)(a1 + 44);
            if ( !v8 )
            {
              goto LABEL_x2F4;
            }

            Curl_cookie_cleanup(v8);
            *(_DWORD *)(a1 + 44) = 0;
            result = 0;
            break;

          case 3:
          case 5:
LABEL_x2F4:
            result = 0;
            break;

          case 4:
            Curl_cfree(*(void **)(a1 + 48));
            result = 0;
            *(_DWORD *)(a1 + 48) = 0;
            break;

          default:
            goto LABEL_x27A;
        }

        break;

      case 3:
        result = 0;
        *(_DWORD *)(a1 + 8) = a3;
        break;

      case 4:
        result = 0;
        *(_DWORD *)(a1 + 12) = a3;
        break;

      case 5:
        result = 0;
        *(_DWORD *)(a1 + 16) = a3;
        break;

      default:
LABEL_x27A:
        result = 1;
        break;
    }
  }

  return result;
}
