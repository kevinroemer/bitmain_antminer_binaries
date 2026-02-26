int __fastcall is_patten_match(int a1, const void *a2, const void *a3)
{
  int v6; // [sp+24h] [bp+14h]
  int v7; // [sp+28h] [bp+18h]
  int v8; // [sp+2Ch] [bp+1Ch]

  pthread_mutex_lock(&mutex);
  v7 = memcmp((const void *)(dword_F37A4 + dword_F3750), a2, dword_F3754);
  v6 = memcmp((const void *)(dword_F37A4 + dword_F3754 + dword_F3750), a3, dword_F3758);
  if ( v7 || v6 )
  {
    v8 = -1;
  }
  else
  {
    *(_BYTE *)(dword_F37B0 + dword_F375C * (dword_F374C * dword_F37A8 + dword_F37AC) + dword_F37B4) = 1;
    flt_F37C4 = (float)++dword_F37B8 / (float)dword_F37C0;
    ++*(_DWORD *)(4 * dword_F37A8 + dword_F37BC);
    dump_str(stderr, "Match Recv:", a2, dword_F3754);
    dump_str(stderr, "Match Expect:", dword_F37A4 + dword_F3750, dword_F3754);
    printf(
      "Patten Success Rate %.2f recv %d total %d asic %d recv %d\n",
      (float)(flt_F37C4 * 100.0),
      dword_F37B8,
      dword_F37C0,
      dword_F37A8,
      *(_DWORD *)(4 * dword_F37A8 + dword_F37BC));
    v8 = 0;
  }

  pthread_mutex_unlock(&mutex);
  return v8;
}
