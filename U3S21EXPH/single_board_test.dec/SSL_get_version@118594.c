char *__fastcall SSL_get_version(int *a1)
{
  int v1; // r3

  v1 = *a1;
  if ( *a1 == 771 )
  {
    return "TLSv1.2";
  }

  switch ( v1 )
  {
    case 770:
      return "TLSv1.1";

    case 769:
      return "TLSv1";

    case 768:
      return "SSLv3";

    case 2:
      return "SSLv2";

    case 256:
      return "DTLSv0.9";

    case 65279:
      return "DTLSv1";

    case 65277:
      return "DTLSv1.2";
  }

  return "unknown";
}
