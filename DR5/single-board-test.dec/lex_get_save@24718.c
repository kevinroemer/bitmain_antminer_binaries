int __fastcall lex_get_save(int a1, int a2)
{
  int v4; // [sp+Ch] [bp+Ch]

  v4 = stream_get(a1, a2);
  if ( v4 != -1 && v4 != -2 )
  {
    lex_save(a1, v4);
  }

  return v4;
}
