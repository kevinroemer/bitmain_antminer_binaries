int __fastcall SSL_ctrl(_DWORD *a1, int a2, int a3, int *a4)
{
  int result; // r0
  bool v6; // zf
  int v7; // r3
  int v8; // r3

  switch ( a2 )
  {
    case 16:
      a1[26] = a4;
      result = 1;
      break;

    case 32:
      result = a1[64] | a3;
      v6 = (a1[64] | a3) == 0;
      a1[64] = result;
      break;

    case 33:
      result = a1[65] | a3;
      v6 = (a1[65] | a3) == 0;
      a1[65] = result;
      break;

    case 40:
      result = a1[24];
      break;

    case 41:
      result = a1[24];
      a1[24] = a3;
      break;

    case 50:
      result = a1[66];
      break;

    case 51:
      result = a1[66];
      a1[66] = a3;
      break;

    case 52:
      if ( (unsigned int)(a3 - 512) <= 15872 )
      {
        a1[69] = a3;
        result = 1;
      }
      else
      {
        result = 0;
      }

      break;

    case 76:
      result = a1[22];
      if ( result )
      {
        result = *(_DWORD *)(result + 1048);
      }

      break;

    case 77:
      result = a1[64] & ~a3;
      a1[64] = result;
      break;

    case 78:
      result = a1[65] & ~a3;
      a1[65] = result;
      break;

    case 99:
      v7 = a1[38];
      result = *(_DWORD *)(v7 + 56) | a3;
      *(_DWORD *)(v7 + 56) = result;
      break;

    case 100:
      v8 = a1[38];
      result = *(_DWORD *)(v8 + 56) & ~a3;
      *(_DWORD *)(v8 + 56) = result;
      break;

    case 110:
      if ( a4 )
      {
        result = *(_DWORD *)(a1[38] + 340);
        if ( result )
        {
          *a4 = result;
          result = *(_DWORD *)(a1[38] + 344);
        }
      }
      else
      {
        result = (*(int (__fastcall **)(_DWORD, _DWORD))(a1[2] + 76))(0, 0);
      }

      break;

    default:
      result = (*(int (__fastcall **)(_DWORD *))(a1[2] + 64))(a1);
      break;
  }

  return result;
}
