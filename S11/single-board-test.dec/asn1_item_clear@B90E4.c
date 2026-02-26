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
            goto LABEL_x100;
          }

          a2 = v4[4];
          continue;
        }

        v3 = *(_DWORD *)(a2 + 16);
        if ( v3 )
        {
          goto LABEL_x120;
        }

        if ( *(_DWORD *)(a2 + 4) != 1 )
        {
          goto LABEL_x102;
        }

        *result = *(_DWORD *)(a2 + 20);
        return result;

      case 1:
      case 2:
      case 3:
      case 6:
        goto LABEL_x100;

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

LABEL_x100:
        v3 = 0;
        goto LABEL_x102;

      case 5:
        v3 = *(_DWORD *)(a2 + 16);
        if ( !v3 )
        {
          goto LABEL_x102;
        }

LABEL_x120:
        v3 = *(_DWORD *)(v3 + 16);
        if ( v3 )
        {
          return (_DWORD *)((int (*)(void))v3)();
        }

LABEL_x102:
        *result = v3;
        return result;

      default:
        return result;
    }
  }
}
