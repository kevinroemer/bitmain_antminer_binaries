int __fastcall PKCS7_stream(_DWORD *a1, int a2)
{
  _DWORD *v4; // r3
  int v5; // r2

  switch ( (unsigned int)OBJ_obj2nid(*(_DWORD *)(a2 + 16)) )
  {
    case 21u:
      v4 = *(_DWORD **)(a2 + 20);
      break;

    case 22u:
      v4 = *(_DWORD **)(*(_DWORD *)(*(_DWORD *)(a2 + 20) + 20) + 20);
      break;

    case 23u:
      v4 = *(_DWORD **)(*(_DWORD *)(*(_DWORD *)(a2 + 20) + 8) + 8);
      if ( v4 )
      {
        goto LABEL_xD7F4;
      }

      v4 = ASN1_STRING_type_new(4);
      *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a2 + 20) + 8) + 8) = v4;
      break;

    case 24u:
      v4 = *(_DWORD **)(*(_DWORD *)(*(_DWORD *)(a2 + 20) + 20) + 8);
      if ( v4 )
      {
        goto LABEL_xD7F4;
      }

      v4 = ASN1_STRING_type_new(4);
      *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a2 + 20) + 20) + 8) = v4;
      break;

    default:
      return 0;
  }

  v5 = (int)v4;
  if ( v4 )
  {
LABEL_xD7F4:
    v5 = 1;
    v4[3] |= 16u;
    *a1 = v4 + 2;
  }

  return v5;
}
