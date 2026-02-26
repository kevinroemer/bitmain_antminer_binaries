size_t __fastcall GENERAL_NAME_cmp(_DWORD *a1, _DWORD *a2)
{
  bool v2; // zf
  size_t result; // r0
  int v4; // r1
  int v5; // r0
  int *v6; // r4
  int *v7; // r5
  bool v8; // zf

  v2 = a2 == nullptr;
  if ( a2 )
  {
    v2 = a1 == nullptr;
  }

  if ( v2 )
  {
    return -1;
  }

  if ( *a1 == *a2 )
  {
    switch ( *a1 )
    {
      case 0:
        return OTHERNAME_cmp(a1[1], a2[1]);

      case 1:
      case 2:
      case 6:
        v4 = a2[1];
        v5 = a1[1];
        return ASN1_STRING_cmp(v5, v4);

      case 3:
        return ASN1_TYPE_cmp((int *)a1[1], (_DWORD *)a2[1]);

      case 4:
        return X509_NAME_cmp(a1[1], a2[1]);

      case 5:
        v6 = (int *)a1[1];
        v7 = (int *)a2[1];
        v8 = v7 == nullptr;
        if ( v7 )
        {
          v8 = v6 == nullptr;
        }

        if ( v8 )
        {
          return -1;
        }

        if ( *v6 )
        {
          if ( !*v7 )
          {
            return 1;
          }

          result = ASN1_STRING_cmp(*v6, *v7);
          if ( result )
          {
            return result;
          }
        }

        else if ( *v7 )
        {
          return -1;
        }

        v5 = v6[1];
        if ( v5 )
        {
          v4 = v7[1];
          if ( v4 )
          {
            return ASN1_STRING_cmp(v5, v4);
          }
        }

        break;

      case 7:
        return ASN1_OCTET_STRING_cmp(a1[1], a2[1]);

      case 8:
        return OBJ_cmp(a1[1], a2[1]);

      default:
        return -1;
    }
  }

  return -1;
}
