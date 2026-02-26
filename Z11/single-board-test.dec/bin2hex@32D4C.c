_BYTE *__fastcall bin2hex(int a1, int a2)
{
  _BYTE *v5; // [sp+8h] [bp+8h]
  int nmemb; // [sp+Ch] [bp+Ch]

  nmemb = 2 * a2 + 1;
  if ( (nmemb & 3) != 0 )
  {
    nmemb = (nmemb & 0xFFFFFFFC) + 4;
  }

  v5 = calloc(nmemb, 1u);
  if ( !v5 )
  {
    fwrite("Failed to calloc", 1u, 16u, (FILE *)stderr);
  }

  _bin2hex(v5, a1, a2);
  return v5;
}
