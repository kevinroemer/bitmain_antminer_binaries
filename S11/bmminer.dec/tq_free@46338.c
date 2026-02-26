void __fastcall tq_free(char *a1)
{
  int v2; // r2
  bool v3; // zf
  _DWORD *v4; // r0
  _DWORD *i; // r4
  _DWORD *v6; // r3

  if ( a1 )
  {
    v2 = **(_DWORD **)a1;
    v3 = a1 == *(char **)a1;
    v4 = (_DWORD *)(*(_DWORD *)a1 - 4);
    for ( i = (_DWORD *)(v2 - 4); !v3; i = (_DWORD *)(v2 - 4) )
    {
      v6 = (_DWORD *)v4[2];
      *(_DWORD *)(v2 + 4) = v6;
      *v6 = v2;
      free(v4);
      v4 = i;
      v2 = i[1];
      v3 = i + 1 == (_DWORD *)a1;
    }

    pthread_cond_destroy((pthread_cond_t *)(a1 + 40));
    pthread_mutex_destroy((pthread_mutex_t *)(a1 + 12));
    j_free(a1);
  }
}
