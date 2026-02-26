void __cdecl prev_token(scanner_t *s)
{
  int column; // r1
  size_t pos; // r2
  int v3; // r3
  int v4; // r1
  size_t v5; // r2
  int v6; // r3

  column = s->token.column;
  pos = s->token.pos;
  v3 = *(_DWORD *)&s->token.token;
  s->next_token.line = s->token.line;
  s->next_token.column = column;
  s->next_token.pos = pos;
  *(_DWORD *)&s->next_token.token = v3;
  v4 = s->prev_token.column;
  v5 = s->prev_token.pos;
  v6 = *(_DWORD *)&s->prev_token.token;
  s->token.line = s->prev_token.line;
  s->token.column = v4;
  s->token.pos = v5;
  *(_DWORD *)&s->token.token = v6;
}
