int __fastcall ossl_statem_server_max_message_size(int a1)
{
  int result; // r0

  switch ( *(_DWORD *)(a1 + 64) )
  {
    case 20:
      result = 131396;
      break;

    case 27:
      result = *(_DWORD *)(a1 + 1276);
      break;

    case 28:
      result = 2048;
      break;

    case 29:
      result = 16384;
      break;

    case 30:
      result = 514;
      break;

    case 31:
    case 44:
      result = 1;
      break;

    case 32:
      result = 64;
      break;

    default:
      result = 0;
      break;
  }

  return result;
}
