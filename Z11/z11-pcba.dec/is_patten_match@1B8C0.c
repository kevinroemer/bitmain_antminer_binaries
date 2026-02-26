int __fastcall is_patten_match(int a1, const void *a2, const void *a3)
{
  int v7; // [sp+10h] [bp+10h]
  int v8; // [sp+14h] [bp+14h]

  if ( dword_F2C94 != a1
    || (v8 = memcmp((const void *)(dword_F2C90 + dword_F2C3C), a2, dword_F2C40),
        v7 = memcmp((const void *)(dword_F2C90 + dword_F2C40 + dword_F2C3C), a3, dword_F2C44),
        v8)
    || v7 )
  {
    dump_str(stderr, "Not Match Golden:", a2, dword_F2C40);
    dump_str(stderr, "Not Match Recv:", a3, dword_F2C44);
    return 1;
  }
  else
  {
    pthread_mutex_lock(&mutex);
    *(_BYTE *)(dword_F2C9C + dword_F2C48 * (dword_F2C38 * dword_F2C94 + dword_F2C98) + dword_F2CA0) = 1;
    ++dword_F2CA4;
    pthread_mutex_unlock(&mutex);
    return 0;
  }
}
