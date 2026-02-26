int __fastcall PKCS7_stream(_DWORD *a1, int a2)
{
  int v4; // r3

  switch ( (unsigned int)OBJ_obj2nid(*(_DWORD *)(a2 + 16)) )
  {
    case 21u:
      v4 = *(_DWORD *)(a2 + 20);
      break;

    case 22u:
      v4 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a2 + 20) + 20) + 20);
      break;

    case 23u:
      v4 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a2 + 20) + 8) + 8);
      if ( v4 )
      {
        goto LABEL_x39C;
      }

      v4 = ASN1_OCTET_STRING_new();
      *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a2 + 20) + 8) + 8) = v4;
      break;

    case 24u:
      v4 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a2 + 20) + 20) + 8);
      if ( v4 )
      {
        goto LABEL_x39C;
      }

      v4 = ASN1_OCTET_STRING_new();
      *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a2 + 20) + 20) + 8) = v4;
      break;

    default:
      return 0;
  }

  if ( !v4 )
  {
    return 0;
  }

LABEL_x39C:
  *(_DWORD *)(v4 + 12) |= 16u;
  *a1 = v4 + 8;
  return 1;
}
