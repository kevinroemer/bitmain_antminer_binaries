// internal/chacha8rand.(*State).Init
void __gostk internal_chacha8rand__ptr_State_Init(internal_chacha8rand_State *s, uint8 seed[32])
{
  int v2; // r10
  int v3; // r1
  int v4; // r11

  v3 = *(_DWORD *)(v2 + 8);
  v4 = SLOBYTE(s->buf[0]);
  ((void (*)(void))loc_8F094)();
  internal_chacha8rand_block();
  s->c = 0;
  s->i = 0;
  s->n = 32;
}
