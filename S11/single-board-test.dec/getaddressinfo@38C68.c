int __fastcall getaddressinfo(const char *a1, char *buf, int *a3)
{
  int v4; // r4

  v4 = *(unsigned __int16 *)a1;
  if ( v4 == 2 )
  {
    if ( !inet_ntop(2, a1 + 4, buf, 46u) )
    {
      goto LABEL_xC7E;
    }

LABEL_xCAE:
    *a3 = (unsigned __int16)(*((_WORD *)a1 + 1) << 8) | HIBYTE(*((unsigned __int16 *)a1 + 1));
    return 1;
  }

  if ( v4 == 10 )
  {
    if ( !inet_ntop(10, a1 + 8, buf, 46u) )
    {
      goto LABEL_xC7E;
    }

    goto LABEL_xCAE;
  }

  if ( v4 != 1 )
  {
LABEL_xC7E:
    *buf = 0;
    *a3 = 0;
    return 0;
  }

  curl_msnprintf(buf, 46, "%s", a1 + 2);
  *a3 = 0;
  return 1;
}
