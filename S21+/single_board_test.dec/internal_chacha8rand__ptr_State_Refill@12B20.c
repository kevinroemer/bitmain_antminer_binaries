// internal/chacha8rand.(*State).Refill
void __gostk internal_chacha8rand__ptr_State_Refill(internal_chacha8rand_State *s)
{
  int v1; // r10
  int v2; // r1
  uint32 c; // r1
  int v4; // r2
  int v5; // r2
  int v6; // r2
  int v7; // r2
  uint32 v8; // [sp+Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  c = s->c;
  s->c = c + 4;
  if ( c == 12 )
  {
    v4 = HIDWORD(s->buf[28]);
    LODWORD(s->seed[0]) = s->buf[28];
    HIDWORD(s->seed[0]) = v4;
    v5 = HIDWORD(s->buf[29]);
    LODWORD(s->seed[1]) = s->buf[29];
    HIDWORD(s->seed[1]) = v5;
    v6 = HIDWORD(s->buf[30]);
    LODWORD(s->seed[2]) = s->buf[30];
    HIDWORD(s->seed[2]) = v6;
    v7 = HIDWORD(s->buf[31]);
    LODWORD(s->seed[3]) = s->buf[31];
    HIDWORD(s->seed[3]) = v7;
    s->c = 0;
  }

  v8 = s->c;
  internal_chacha8rand_block();
  s->i = 0;
  s->n = 32;
  if ( s->c == 12 )
  {
    s->n = 28;
  }
}
