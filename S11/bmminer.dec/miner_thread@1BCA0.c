int __fastcall miner_thread(int a1)
{
  int v1; // r8
  int v3; // r7
  int v4; // r1
  time_t v5; // r0
  void (__fastcall *v6)(int); // r3
  char v8[16]; // [sp+0h] [bp-810h] BYREF
  char v9[2048]; // [sp+10h] [bp-800h] BYREF

  v1 = *(_DWORD *)(a1 + 36);
  v3 = *(_DWORD *)(v1 + 4);
  snprintf(v8, 16u, "%d/Miner", *(_DWORD *)a1);
  RenameThread(v8);
  thread_reportout(a1, v4);
  if ( (*(int (__fastcall **)(int))(v3 + 52))(a1) )
  {
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        strcpy(v9, "Waiting on sem in miner thread");
        applog(7, v9, 0);
      }
    }

    cgsem_wait((sem_t *)(a1 + 16));
    v5 = time(nullptr);
    v6 = *(void (__fastcall **)(int))(v3 + 60);
    *(_DWORD *)(v1 + 232) = v5;
    v6(a1);
    (*(void (__fastcall **)(int))(v3 + 88))(a1);
    return 0;
  }
  else
  {
    dev_error(v1, 0);
    return 0;
  }
}
