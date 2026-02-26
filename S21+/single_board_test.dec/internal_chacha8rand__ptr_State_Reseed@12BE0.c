// internal/chacha8rand.(*State).Reseed
void __gostk internal_chacha8rand__ptr_State_Reseed(internal_chacha8rand_State *s)
{
  int v1; // r10
  int v2; // r1
  internal_chacha8rand_State *v3; // r3
  int j; // r1
  int v5; // r11
  uint32 v6; // r4
  uint32 n; // r5
  bool v8; // cc
  int v9; // r4
  int v10; // r5
  uint64 *v11; // r5
  uint64 seed[4]; // [sp+10h] [bp-28h] BYREF
  int i; // [sp+30h] [bp-8h]
  uint64 *v14; // [sp+34h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, seed);
  v3 = s;
  for ( j = 0; j < 4; ++j )
  {
    i = j;
    while ( 1 )
    {
      v6 = v3->i;
      n = v3->n;
      v8 = n > v6;
      if ( n > v6 )
      {
        v3->i = v6 + 1;
        v11 = &v3->buf[v6 & 0x1F];
        v9 = *(_DWORD *)v11;
        v10 = *((_DWORD *)v11 + 1);
      }
      else
      {
        v9 = 0;
        v10 = 0;
      }

      if ( v8 )
      {
        break;
      }

      internal_chacha8rand__ptr_State_Refill(v3);
      j = i;
      v3 = s;
    }

    LODWORD(seed[j]) = v9;
    HIDWORD(seed[j]) = v10;
  }

  v5 = SLOBYTE(v3->buf[0]);
  v14 = v3->seed;
  ((void (*)(void))loc_8F094)();
  internal_chacha8rand_block();
  s->c = 0;
  s->i = 0;
  s->n = 32;
}
