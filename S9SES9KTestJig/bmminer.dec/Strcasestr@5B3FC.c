char *__cdecl Strcasestr(char *haystack, const char *needle)
{
  char *v3; // r4
  char *v4; // r4
  const char *needlea; // [sp+0h] [bp+0h] BYREF
  char *haystacka; // [sp+4h] [bp+4h]
  int ofs; // [sp+Ch] [bp+Ch]
  char *ret; // [sp+10h] [bp+10h]
  char *lowneedle; // [sp+14h] [bp+14h]
  char *lowhay; // [sp+18h] [bp+18h]
  int nlen; // [sp+1Ch] [bp+1Ch]
  int hlen; // [sp+20h] [bp+20h]
  int i; // [sp+24h] [bp+24h]

  haystacka = haystack;
  needlea = needle;
  if ( !haystack || !needlea )
  {
    return nullptr;
  }

  hlen = strlen(haystacka);
  nlen = strlen(needlea);
  if ( !hlen || !nlen )
  {
    return nullptr;
  }

  lowhay = (char *)&needlea;
  lowneedle = (char *)&needlea;
  for ( i = 0; i < hlen; ++i )
  {
    v3 = &lowhay[i];
    *v3 = tolower((unsigned __int8)haystacka[i]);
  }

  for ( i = 0; i < nlen; ++i )
  {
    v4 = &lowneedle[i];
    *v4 = tolower((unsigned __int8)needlea[i]);
  }

  ret = strstr(lowhay, lowneedle);
  if ( !ret )
  {
    return nullptr;
  }

  ofs = ret - lowhay;
  return &haystacka[ret - lowhay];
}
