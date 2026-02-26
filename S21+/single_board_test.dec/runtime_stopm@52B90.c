// runtime.stopm
void __gostk runtime_stopm()
{
  int v0; // r10
  int v1; // r1
  int v2; // r0
  runtime_note *v3; // r0
  int key_low; // r11
  string l; // [sp+4h] [bp-10h]
  string la; // [sp+4h] [bp-10h]
  string lb; // [sp+4h] [bp-10h]

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(_DWORD *)(v0 + 24);
  if ( *(_DWORD *)(v2 + 152) )
  {
LABEL_xC80:
    lb.str = (uint8 *)"stopm holding locks";
    lb.len = 19;
    runtime_throw(lb);
  }

  if ( *(_DWORD *)(v2 + 116) )
  {
LABEL_xC6C:
    la.str = (uint8 *)"stopm holding p";
    la.len = 15;
    runtime_throw(la);
    goto LABEL_xC80;
  }

  if ( *(_BYTE *)(v2 + 164) )
  {
    l.str = (uint8 *)"stopm spinning";
    l.len = 14;
    runtime_throw(l);
    goto LABEL_xC6C;
  }

  runtime_lock2(&runtime_sched.lock);
  runtime_mput(*(runtime_m_0 **)(v0 + 24));
  runtime_unlock2(&runtime_sched.lock);
  v3 = *(runtime_note **)(v0 + 24);
  key_low = SLOBYTE(v3->key);
  runtime_notesleep(v3 + 50);
  *(_DWORD *)(*(_DWORD *)(v0 + 24) + 200) = 0;
  runtime_acquirep(*(runtime_p_0 **)(*(_DWORD *)(v0 + 24) + 120));
  *(_DWORD *)(*(_DWORD *)(v0 + 24) + 120) = 0;
}
