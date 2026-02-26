int __fastcall GENERAL_NAME_cmp(_DWORD *a1, _DWORD *a2)
{
  bool v2; // zf
  int result; // r0
  int v4; // r5
  int v5; // r4
  bool v6; // zf

  v2 = a1 == nullptr;
  if ( a1 )
  {
    v2 = a2 == nullptr;
  }

  if ( v2 || *a1 != *a2 )
  {
    return -1;
  }

  switch ( *a1 )
  {
    case 0:
      v4 = a1[1];
      v5 = a2[1];
      v6 = v4 == 0;
      if ( v4 )
      {
        v6 = v5 == 0;
      }

      if ( v6 )
      {
        return -1;
      }

      result = OBJ_cmp(*(_DWORD *)v4, *(_DWORD *)v5);
      if ( !result )
      {
        result = ASN1_TYPE_cmp(*(int **)(v4 + 4), *(_DWORD **)(v5 + 4));
      }

      break;

    case 1:
    case 2:
    case 6:
      result = ASN1_STRING_cmp(a1[1], a2[1]);
      break;

    case 3:
    case 5:
      result = ASN1_TYPE_cmp((int *)a1[1], (_DWORD *)a2[1]);
      break;

    case 4:
      result = X509_NAME_cmp(a1[1], a2[1]);
      break;

    case 7:
      result = ASN1_OCTET_STRING_cmp(a1[1], a2[1]);
      break;

    case 8:
      result = OBJ_cmp(a1[1], a2[1]);
      break;

    default:
      return -1;
  }

  return result;
}
