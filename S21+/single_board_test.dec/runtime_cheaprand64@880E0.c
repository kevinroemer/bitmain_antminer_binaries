// runtime.cheaprand64
int64 __gostk runtime_cheaprand64()
{
  int v0; // r10
  int v1; // r0
  unsigned int v2; // r2
  unsigned int v3; // r1
  int v4; // r1
  unsigned int v5; // r3
  unsigned int v6; // r4
  int v7; // r0
  unsigned int v8; // r2
  unsigned int v9; // r1
  int v10; // r1
  int64 result; // [sp+4h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 24);
  v2 = *(_DWORD *)(v1 + 1084);
  v3 = *(_DWORD *)(v1 + 1080) ^ (*(_DWORD *)(v1 + 1080) << 17);
  v4 = v2 ^ v3 ^ (v3 >> 7) ^ HIWORD(v2);
  v5 = v2 + v4;
  v6 = (v2 + v4) >> 1;
  *(_DWORD *)(v1 + 1080) = v2;
  *(_DWORD *)(v1 + 1084) = v4;
  v7 = *(_DWORD *)(v0 + 24);
  v8 = *(_DWORD *)(v7 + 1084);
  v9 = *(_DWORD *)(v7 + 1080) ^ (*(_DWORD *)(v7 + 1080) << 17);
  v10 = v8 ^ v9 ^ (v9 >> 7) ^ HIWORD(v8);
  *(_DWORD *)(v7 + 1080) = v8;
  *(_DWORD *)(v7 + 1084) = v10;
  LODWORD(result) = (v8 + v10) ^ (v5 << 31);
  HIDWORD(result) = v6;
  return result;
}
