int __fastcall ssl3_ctx_callback_ctrl(_DWORD *a1, int a2, int a3)
{
  int v3; // r3
  int result; // r0
  int v5; // r1
  int v6; // r1
  int v7; // r1
  int v8; // r1

  switch ( a2 )
  {
    case 6:
      v5 = a1[48];
      *(_DWORD *)(v5 + 8) = a3;
      result = 1;
      break;

    case 53:
      a1[76] = a3;
      result = 1;
      break;

    case 63:
      a1[84] = a3;
      result = 1;
      break;

    case 72:
      a1[83] = a3;
      result = 1;
      break;

    case 75:
      v6 = a1[127];
      a1[113] = a3;
      a1[127] = v6 | 0x20;
      result = 1;
      break;

    case 76:
      v7 = a1[127];
      a1[114] = a3;
      a1[127] = v7 | 0x20;
      result = 1;
      break;

    case 77:
      v8 = a1[127];
      a1[115] = a3;
      a1[127] = v8 | 0x20;
      result = 1;
      break;

    case 79:
      v3 = 1;
      a1[133] = a3;
      goto LABEL_x2EE;

    default:
      v3 = 0;

LABEL_x2EE:
      result = v3;
      break;
  }

  return result;
}
