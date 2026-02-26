int __fastcall multi_getsock_constprop_6(int a1, _DWORD *a2, int a3, int a4)
{
  _DWORD *v4; // r3
  int v5; // r2
  unsigned int v6; // r4
  int v7; // r2
  int result; // r0
  int v9; // r2
  int v10; // r3
  int v11; // r2
  int (__fastcall *v12)(_DWORD *, _DWORD *, int); // r4

  if ( *(_BYTE *)(a1 + 34429) )
  {
    return 0;
  }

  v4 = *(_DWORD **)(a1 + 8);
  if ( !v4 )
  {
    return 0;
  }

  v5 = *(_DWORD *)(a1 + 12);
  v6 = v5 - 3;
  v7 = v5 - 4;
  if ( v6 <= 13 )
  {
    *v4 = a1;
  }

  switch ( v7 )
  {
    case 0:
      v9 = v4[87];
      result = v9 + 1;
      if ( v9 == -1 )
      {
        result = 0;
      }
      else
      {
        *a2 = v9;
      }

      v10 = v4[88];
      if ( v9 == -1 )
      {
        v11 = result;
      }
      else
      {
        result = 65536;
        v11 = 1;
      }

      if ( v10 != -1 )
      {
        a2[v11] = v10;
        result |= 1 << (v11 + 16);
      }

      break;

    case 1:
      if ( v4[282] == 1 )
      {
        result = 1;
      }
      else
      {
        result = 65536;
      }

      *a2 = v4[85];
      break;

    case 2:
    case 3:
      result = Curl_protocol_getsock(v4, a2, 5, a4);
      break;

    case 5:
    case 6:
      result = Curl_doing_getsock(v4, a2, 5, a4);
      break;

    case 7:
      v12 = *(int (__fastcall **)(_DWORD *, _DWORD *, int))(v4[134] + 40);
      if ( !v12 )
      {
        return 0;
      }

      result = v12(v4, a2, 5);
      break;

    case 8:
    case 9:
    case 10:
      result = Curl_single_getsock(v4, a2, 5, a4);
      break;

    default:
      return 0;
  }

  return result;
}
