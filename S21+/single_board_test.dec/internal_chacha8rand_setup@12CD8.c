// internal/chacha8rand.setup
void __gostk internal_chacha8rand_setup(uint64 (*seed)[4], uint32 (*b32)[16][4], uint32 counter)
{
  uint32 v3; // r2
  uint32 v4; // r2
  uint32 v5; // r2
  uint32 v6; // r2
  uint32 v7; // r2
  uint32 v8; // r2
  uint32 v9; // r2
  uint32 v10; // r0

  qmemcpy(b32, "expaexpaexpaexpand 3nd 3nd 3nd 32-by2-by2-by2-byte kte kte kte k", 64);
  v3 = (*seed)[0];
  (*b32)[4][0] = (*seed)[0];
  (*b32)[4][1] = v3;
  (*b32)[4][2] = v3;
  (*b32)[4][3] = v3;
  v4 = HIDWORD((*seed)[0]);
  (*b32)[5][0] = v4;
  (*b32)[5][1] = v4;
  (*b32)[5][2] = v4;
  (*b32)[5][3] = v4;
  v5 = (*seed)[1];
  (*b32)[6][0] = v5;
  (*b32)[6][1] = v5;
  (*b32)[6][2] = v5;
  (*b32)[6][3] = v5;
  v6 = HIDWORD((*seed)[1]);
  (*b32)[7][0] = v6;
  (*b32)[7][1] = v6;
  (*b32)[7][2] = v6;
  (*b32)[7][3] = v6;
  v7 = (*seed)[2];
  (*b32)[8][0] = v7;
  (*b32)[8][1] = v7;
  (*b32)[8][2] = v7;
  (*b32)[8][3] = v7;
  v8 = HIDWORD((*seed)[2]);
  (*b32)[9][0] = v8;
  (*b32)[9][1] = v8;
  (*b32)[9][2] = v8;
  (*b32)[9][3] = v8;
  v9 = (*seed)[3];
  (*b32)[10][0] = v9;
  (*b32)[10][1] = v9;
  (*b32)[10][2] = v9;
  (*b32)[10][3] = v9;
  v10 = HIDWORD((*seed)[3]);
  (*b32)[11][0] = v10;
  (*b32)[11][1] = v10;
  (*b32)[11][2] = v10;
  (*b32)[11][3] = v10;
  (*b32)[12][0] = counter;
  (*b32)[12][1] = counter + 1;
  (*b32)[12][2] = counter + 2;
  (*b32)[12][3] = counter + 3;
  *(_QWORD *)&(*b32)[13][0] = 0;
  *(_QWORD *)&(*b32)[13][2] = 0;
  *(_QWORD *)&(*b32)[14][0] = 0;
  *(_QWORD *)&(*b32)[14][2] = 0;
  *(_QWORD *)&(*b32)[15][0] = 0;
  *(_QWORD *)&(*b32)[15][2] = 0;
}
