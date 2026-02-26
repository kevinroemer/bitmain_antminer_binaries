_DWORD *__fastcall asn1_item_clear(_DWORD *result, int a2)
{
  int v2; // r3
  int v3; // r3
  _DWORD *v4; // r2

  while ( 2 )
  {
    switch ( *(_BYTE *)a2 )
    {
      case 0:
        v4 = *(_DWORD **)(a2 + 8);
        if ( v4 )
        {
          if ( (*v4 & 0x306) != 0 )
          {
            goto LABEL_x58004;
          }

          a2 = v4[4];
          continue;
        }

        v3 = *(_DWORD *)(a2 + 16);
        if ( v3 )
        {
          goto LABEL_x58024;
        }

        if ( *(_DWORD *)(a2 + 4) != 1 )
        {
          goto LABEL_x58006;
        }

        *result = *(_DWORD *)(a2 + 20);
        return result;

      case 1:
      case 2:
      case 3:
      case 6:
        goto LABEL_x58004;

      case 4:
        v2 = *(_DWORD *)(a2 + 16);
        if ( v2 )
        {
          v3 = *(_DWORD *)(v2 + 12);
          if ( v3 )
          {
            return (_DWORD *)((int (*)(void))v3)();
          }
        }

LABEL_x58004:
        v3 = 0;
        goto LABEL_x58006;

      case 5:
        v3 = *(_DWORD *)(a2 + 16);
        if ( !v3 )
        {
          goto LABEL_x58006;
        }

LABEL_x58024:
        v3 = *(_DWORD *)(v3 + 16);
        if ( v3 )
        {
          return (_DWORD *)((int (*)(void))v3)();
        }

LABEL_x58006:
        *result = v3;
        return result;

      default:
        return result;
    }
  }
}
