// internal/chacha8rand.block
// attributes: thunk
void __gostk internal_chacha8rand_block()
{
  uint64 *v0; // [sp+4h] [bp+4h]
  uint64 *v1; // [sp+8h] [bp+8h]
  uint32 v2; // [sp+Ch] [bp+Ch]

  internal_chacha8rand_block_generic((uint64 (*)[4])v0, (uint64 (*)[32])v1, v2);
}
