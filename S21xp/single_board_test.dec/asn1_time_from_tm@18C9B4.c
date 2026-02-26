_DWORD *__fastcall asn1_time_from_tm(size_t *a1, _DWORD *a2, int a3)
{
  int v3; // r5
  _DWORD *v4; // r4
  _DWORD *v6; // r3
  const void *v8; // r0
  int v9; // r0
  size_t *v10; // r0

  v3 = a3;
  v4 = a1;
  switch ( a3 )
  {
    case -1:
      if ( (unsigned int)(a2[5] - 50) <= 99 )
      {
        v3 = 23;
      }
      else
      {
        v3 = 24;
      }

      break;

    case 23:
      if ( (unsigned int)(a2[5] - 50) > 99 )
      {
        goto LABEL_x9CA;
      }

      if ( a1 )
      {
        goto LABEL_x9EC;
      }

      goto LABEL_xA86;

    case 24:
      break;

    default:
LABEL_x9CA:
      if ( !a1 )
      {
        return nullptr;
      }

      v4 = nullptr;

LABEL_x9CE:
      ASN1_STRING_free((int)v4);
      return nullptr;
  }

  if ( a1 )
  {
LABEL_x9EC:
    if ( !ASN1_STRING_set(a1, nullptr, 20) )
    {
      return nullptr;
    }

    goto LABEL_x9FA;
  }

LABEL_xA86:
  v10 = (size_t *)ASN1_STRING_new();
  v4 = v10;
  if ( !v10 )
  {
    return nullptr;
  }

  if ( !ASN1_STRING_set(v10, nullptr, 20) )
  {
    goto LABEL_x9CE;
  }

LABEL_x9FA:
  v4[1] = v3;
  v8 = (const void *)v4[2];
  if ( v3 == 24 )
  {
    v9 = BIO_snprintf(v8, 20u, "%04d%02d%02d%02d%02d%02dZ", a2[5] + 1900, a2[4] + 1, a2[3], a2[2], a2[1], *a2);
    v6 = v4;
    *v4 = v9;
    return v6;
  }

  *v4 = BIO_snprintf(v8, 20u, "%02d%02d%02d%02d%02d%02dZ", a2[5] % 100, a2[4] + 1, a2[3], a2[2], a2[1], *a2);
  return v4;
}
