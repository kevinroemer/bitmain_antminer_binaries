int __fastcall ssl3_ctx_callback_ctrl(_DWORD *a1, int a2, int a3)
{
  _DWORD *v4; // r0
  int v5; // r1
  int result; // r0
  int v7; // r1
  int v8; // r1

  v4 = (_DWORD *)a1[44];
  switch ( a2 )
  {
    case 5:
      v4[8] = a3;
      result = 1;
      break;

    case 6:
      v4[10] = a3;
      result = 1;
      break;

    case 7:
      v4[12] = a3;
      result = 1;
      break;

    case 53:
      a1[64] = a3;
      result = 1;
      break;

    case 63:
      a1[79] = a3;
      result = 1;
      break;

    case 72:
      a1[78] = a3;
      result = 1;
      break;

    case 75:
      v7 = a1[104];
      result = 1;
      a1[90] = a3;
      a1[104] = v7 | 0x400;
      break;

    case 76:
      v8 = a1[104];
      result = 1;
      a1[91] = a3;
      a1[104] = v8 | 0x400;
      break;

    case 77:
      v5 = a1[104];
      result = 1;
      a1[92] = a3;
      a1[104] = v5 | 0x400;
      break;

    default:
      result = 0;
      break;
  }

  return result;
}
