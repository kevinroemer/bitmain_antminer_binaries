int __fastcall SSL_CTX_ctrl(int result, int a2, int a3, char *s)
{
  _DWORD *v4; // r5
  int v5; // r3
  int v6; // r3
  bool v7; // zf

  v4 = (_DWORD *)result;
  if ( result )
  {
    switch ( a2 )
    {
      case 16:
        *(_DWORD *)(result + 188) = s;
        result = 1;
        break;

      case 20:
        result = lh_num_items(*(_DWORD *)(result + 16), a2, a3, s);
        break;

      case 21:
        result = *(_DWORD *)(result + 52);
        break;

      case 22:
        result = *(_DWORD *)(result + 60);
        break;

      case 23:
        result = *(_DWORD *)(result + 56);
        break;

      case 24:
        result = *(_DWORD *)(result + 64);
        break;

      case 25:
        result = *(_DWORD *)(result + 72);
        break;

      case 26:
        result = *(_DWORD *)(result + 68);
        break;

      case 27:
        result = *(_DWORD *)(result + 88);
        break;

      case 28:
        result = *(_DWORD *)(result + 92);
        break;

      case 29:
        result = *(_DWORD *)(result + 76);
        break;

      case 30:
        result = *(_DWORD *)(result + 80);
        break;

      case 31:
        result = *(_DWORD *)(result + 84);
        break;

      case 32:
        result = *(_DWORD *)(result + 164) | a3;
        v7 = (v4[41] | a3) == 0;
        v4[41] = result;
        break;

      case 33:
        result = *(_DWORD *)(result + 168) | a3;
        v7 = (v4[42] | a3) == 0;
        v4[42] = result;
        break;

      case 40:
        result = *(_DWORD *)(result + 180);
        break;

      case 41:
        result = *(_DWORD *)(result + 180);
        v4[45] = a3;
        break;

      case 42:
        result = *(_DWORD *)(result + 20);
        v4[5] = a3;
        break;

      case 43:
        result = *(_DWORD *)(result + 20);
        break;

      case 44:
        result = *(_DWORD *)(result + 32);
        v4[8] = a3;
        break;

      case 45:
        result = *(_DWORD *)(result + 32);
        break;

      case 50:
        result = *(_DWORD *)(result + 172);
        break;

      case 51:
        result = *(_DWORD *)(result + 172);
        v4[43] = a3;
        break;

      case 52:
        if ( (unsigned int)(a3 - 512) > 15872 )
        {
          result = 0;
        }
        else
        {
          *(_DWORD *)(result + 248) = a3;
          result = 1;
        }

        break;

      case 77:
        result = *(_DWORD *)(result + 164) & ~a3;
        v4[41] = result;
        break;

      case 78:
        result = *(_DWORD *)(result + 168) & ~a3;
        v4[42] = result;
        break;

      case 99:
        v6 = *(_DWORD *)(result + 176);
        result = *(_DWORD *)(v6 + 56) | a3;
        *(_DWORD *)(v6 + 56) = result;
        break;

      case 100:
        v5 = *(_DWORD *)(result + 176);
        result = *(_DWORD *)(v5 + 56) & ~a3;
        *(_DWORD *)(v5 + 56) = result;
        break;

      default:
        result = (*(int (__fastcall **)(int))(*(_DWORD *)result + 68))(result);
        break;
    }
  }

  else if ( a2 == 98 || a2 == 102 )
  {
    return tls1_set_sigalgs_list(nullptr, s, 0);
  }

  else if ( a2 == 92 )
  {
    return tls1_set_curves_list(nullptr, nullptr, s);
  }

  return result;
}
