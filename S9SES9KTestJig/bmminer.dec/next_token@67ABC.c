void __cdecl next_token(scanner_t *s)
{
  int column; // r1
  size_t pos; // r2
  int v3; // r3
  int v4; // r1
  size_t v5; // r2
  int v6; // r3
  const char *t; // [sp+Ch] [bp+Ch]

  column = s->token.column;
  pos = s->token.pos;
  v3 = *(_DWORD *)&s->token.token;
  s->prev_token.line = s->token.line;
  s->prev_token.column = column;
  s->prev_token.pos = pos;
  *(_DWORD *)&s->prev_token.token = v3;
  if ( s->next_token.line )
  {
    v4 = s->next_token.column;
    v5 = s->next_token.pos;
    v6 = *(_DWORD *)&s->next_token.token;
    s->token.line = s->next_token.line;
    s->token.column = v4;
    s->token.pos = v5;
    *(_DWORD *)&s->token.token = v6;
    s->next_token.line = 0;
  }
  else
  {
    t = s->fmt;
    ++s->column;
    ++s->pos;
    while ( *t == 32 || *t == 9 || *t == 10 || *t == 44 || *t == 58 )
    {
      if ( *t == 10 )
      {
        ++s->line;
        s->column = 1;
      }
      else
      {
        ++s->column;
      }

      ++s->pos;
      ++t;
    }

    s->token.token = *t;
    s->token.line = s->line;
    s->token.column = s->column;
    s->token.pos = s->pos;
    s->fmt = t + 1;
  }
}
