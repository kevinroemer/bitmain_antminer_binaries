void __fastcall next_token(scanner_t *s)
{
  token_t *p_token; // r5
  int line; // r7
  int column; // r1
  size_t pos; // r2
  int v6; // r3
  const char *fmt; // r2
  int v8; // r5
  size_t v9; // r1
  const char *v10; // r0
  int v11; // r3
  int v12; // t1
  bool v13; // zf
  int v14; // r2
  int v15; // r0
  int v16; // r1
  size_t v17; // r2
  int v18; // r3

  p_token = &s->token;
  line = s->next_token.line;
  column = s->token.column;
  pos = s->token.pos;
  v6 = *(_DWORD *)&s->token.token;
  s->prev_token.line = s->token.line;
  s->prev_token.column = column;
  s->prev_token.pos = pos;
  *(_DWORD *)&s->prev_token.token = v6;
  if ( !line )
  {
    fmt = s->fmt;
    v8 = s->line;
    v9 = s->pos + 1;
    ++s->column;
    for ( s->pos = v9; ; s->pos = v9 )
    {
      v10 = fmt;
      v12 = *(unsigned __int8 *)fmt++;
      v11 = v12;
      v13 = v12 == 32;
      if ( v12 != 32 )
      {
        v13 = v11 == 9;
      }

      if ( v13 )
      {
        if ( v11 != 10 )
        {
          goto LABEL_x892;
        }
      }

      else if ( v11 != 10 )
      {
        if ( v11 != 44 && v11 != 58 )
        {
          v14 = s->column;
          s->fmt = v10 + 1;
          s->token.token = v11;
          s->token.line = v8;
          s->token.pos = v9;
          s->token.column = v14;
          return;
        }

LABEL_x892:
        ++s->column;
        goto LABEL_x898;
      }

      ++v8;
      s->column = 1;
      s->line = v8;

LABEL_x898:
      ++v9;
    }
  }

  v15 = s->next_token.line;
  v16 = s->next_token.column;
  v17 = s->next_token.pos;
  v18 = *(_DWORD *)&s->next_token.token;
  s->next_token.line = 0;
  p_token->line = v15;
  p_token->column = v16;
  p_token->pos = v17;
  *(_DWORD *)&p_token->token = v18;
}
