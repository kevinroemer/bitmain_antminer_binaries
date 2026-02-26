int __fastcall lex_get_save(int a1, int a2)
{
  int part_3; // r4

  part_3 = *(_DWORD *)(a1 + 20);
  if ( !part_3 )
  {
    part_3 = stream_get_part_3(a1, a2);
  }

  if ( (unsigned int)(part_3 + 2) > 1 )
  {
    strbuffer_append_byte(a1 + 40, (unsigned __int8)part_3);
  }

  return part_3;
}
