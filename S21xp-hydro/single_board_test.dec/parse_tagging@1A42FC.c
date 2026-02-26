int __fastcall parse_tagging(const char *a1, int a2, signed int *a3, _DWORD *a4)
{
  signed int v8; // r0
  char *v9; // r4
  int v10; // r4
  int result; // r0
  _BYTE v12[4]; // [sp+8h] [bp-8h] BYREF
  char *endptr; // [sp+Ch] [bp-4h] BYREF

  if ( !a1 )
  {
    return 0;
  }

  v8 = strtoul(a1, &endptr, 10);
  v9 = endptr;
  if ( endptr )
  {
    if ( *endptr && endptr > &a1[a2] )
    {
      return 0;
    }
  }

  if ( v8 < 0 )
  {
    ERR_put_error(13, 182, 187, (int)"asn1_gen.c", 412);
    return 0;
  }

  *a3 = v8;
  if ( v9 && a1 - v9 + a2 )
  {
    v10 = (unsigned __int8)*v9;
    switch ( v10 )
    {
      case 'A':
        result = 1;
        *a4 = 64;
        break;

      case 'C':
        result = 1;
        *a4 = 128;
        break;

      case 'P':
        result = 1;
        *a4 = 192;
        break;

      case 'U':
        result = 1;
        *a4 = 0;
        break;

      default:
        v12[0] = v10;
        v12[1] = 0;
        ERR_put_error(13, 182, 186, (int)"asn1_gen.c", 443);
        ERR_add_error_data(2, "Char=", v12);
        result = 0;
        break;
    }
  }
  else
  {
    result = 1;
    *a4 = 128;
  }

  return result;
}
