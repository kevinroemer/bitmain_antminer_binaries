int __fastcall asn1_primitive_free(int result, int a2, int a3)
{
  _DWORD *v3; // r4
  int v5; // r5
  int (*v6)(void); // r5
  int v7; // r1
  _DWORD *v8; // r1

  v3 = (_DWORD *)result;
  if ( a2 )
  {
    v5 = *(_DWORD *)(a2 + 16);
    if ( a3 )
    {
      if ( v5 )
      {
        v6 = *(int (**)(void))(v5 + 16);
        if ( v6 )
        {
          return v6();
        }
      }
    }

    else if ( v5 )
    {
      v6 = *(int (**)(void))(v5 + 12);
      if ( v6 )
      {
        return v6();
      }
    }

    if ( *(_BYTE *)a2 == 5 )
    {
      result = *(_DWORD *)result;
      if ( *v3 )
      {
LABEL_x35E:
        result = asn1_string_embed_free(result, a3);
        *v3 = 0;
      }
    }
    else
    {
      v7 = *(_DWORD *)(a2 + 4);
      if ( v7 == 1 )
      {
        *(_DWORD *)result = *(_DWORD *)(a2 + 20);
      }
      else
      {
        result = *(_DWORD *)result;
        if ( !*v3 )
        {
          return result;
        }

        if ( v7 == 5 )
        {
          goto LABEL_x354;
        }

        if ( v7 != 6 )
        {
          if ( v7 == -4 )
          {
LABEL_x33E:
            asn1_primitive_free(v3, 0);
            result = CRYPTO_free(*v3, "crypto/asn1/tasn_fre.c", 200);

LABEL_x354:
            *v3 = 0;
            return result;
          }

          goto LABEL_x35E;
        }

LABEL_x36A:
        result = ASN1_OBJECT_free();
        *v3 = 0;
      }
    }
  }
  else
  {
    v8 = *(_DWORD **)result;
    result = *(_DWORD *)(*(_DWORD *)result + 4);
    v3 = v8 + 1;
    if ( result )
    {
      switch ( *v8 )
      {
        case -4:
          goto LABEL_x33E;

        case 1:
          v8[1] = -1;
          break;

        case 5:
          goto LABEL_x354;

        case 6:
          goto LABEL_x36A;

        default:
          goto LABEL_x35E;
      }
    }
  }

  return result;
}
