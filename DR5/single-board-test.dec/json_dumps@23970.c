int __fastcall json_dumps(int a1, int a2)
{
  int v3; // r0
  _BYTE v7[12]; // [sp+8h] [bp+8h] BYREF
  int v8; // [sp+14h] [bp+14h]

  if ( strbuffer_init(v7) )
  {
    return 0;
  }

  if ( json_dump_callback(a1, dump_to_strbuffer, v7, a2) )
  {
    v8 = 0;
  }
  else
  {
    v3 = strbuffer_value(v7);
    v8 = jsonp_strdup(v3);
  }

  strbuffer_close(v7);
  return v8;
}
