int __fastcall tail_join(int result, int a2)
{
  int v2; // r4

  v2 = result;
  if ( !*(_BYTE *)(result + 13) )
  {
    if ( !a2 )
    {
      return result;
    }

LABEL_xA62:
    io_add((unsigned int *)v2, ",\"id\":1}");
    return io_add((unsigned int *)v2, (char *)&word_5E060);
  }

  result = io_add((unsigned int *)result, (char *)&word_5E060);
  *(_BYTE *)(v2 + 13) = 0;
  if ( a2 )
  {
    goto LABEL_xA62;
  }

  return result;
}
