// runtime.gcFlushBgCredit
void __gostk runtime_gcFlushBgCredit(int64 scanWork)
{
  int v1; // r10
  int v2; // r1
  int64 i; // r0
  int64 v4; // kr00_8
  runtime_g_0 *head; // r2
  int64 v6; // r0
  unsigned int v7; // r1
  int64 y_4; // [sp+8h] [bp-40h]
  _BYTE y_4a[12]; // [sp+8h] [bp-40h]
  float64 next; // [sp+Ch] [bp-3Ch]
  float64 nexta; // [sp+Ch] [bp-3Ch]
  double assistWorkPerByte; // [sp+18h] [bp-30h]
  double assistBytesPerWork; // [sp+20h] [bp-28h]
  int64 scanBytes_low4; // [sp+28h] [bp-20h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( runtime_work.assistQueue.q.head )
  {
    internal_runtime_atomic_Load64();
    assistBytesPerWork = *(double *)&y_4;
    next = runtime_int64tofloat64(scanWork);
    *(_QWORD *)&y_4a[4] = runtime_float64toint64(assistBytesPerWork * next);
    runtime_lock2(&runtime_work.assistQueue.lock);
    for ( i = *(_QWORD *)&y_4a[4]; ; i = v4 )
    {
      head = (runtime_g_0 *)runtime_work.assistQueue.q.head;
      if ( !runtime_work.assistQueue.q.head || SHIDWORD(i) <= 0 && (HIDWORD(i) != 0 || (_DWORD)i == 0) )
      {
        break;
      }

      if ( runtime_work.assistQueue.q.head )
      {
        runtime_work.assistQueue.q.head = *(_DWORD *)(runtime_work.assistQueue.q.head + 92);
        if ( !runtime_work.assistQueue.q.head )
        {
          runtime_work.assistQueue.q.tail = 0;
        }
      }

      v6 = i + head->gcAssistBytes;
      if ( HIDWORD(v6) != 0 && SHIDWORD(v6) <= 0 )
      {
        head->gcAssistBytes = v6;
        head->schedlink = 0;
        if ( runtime_work.assistQueue.q.tail )
        {
          v7 = (unsigned int)head;
          *(_DWORD *)(runtime_work.assistQueue.q.tail + 92) = head;
        }
        else
        {
          runtime_work.assistQueue.q.head = (unsigned int)head;
          v7 = (unsigned int)head;
        }

        runtime_work.assistQueue.q.tail = v7;
        i = 0;
        break;
      }

      v4 = v6;
      LODWORD(head->gcAssistBytes) = 0;
      HIDWORD(head->gcAssistBytes) = 0;
      runtime_ready(head, 0, 0);
    }

    if ( SHIDWORD(i) > 0 || HIDWORD(i) == 0 && (_DWORD)i != 0 )
    {
      scanBytes_low4 = i;
      internal_runtime_atomic_Load64();
      assistWorkPerByte = *(double *)y_4a;
      nexta = runtime_int64tofloat64(scanBytes_low4);
      runtime_float64toint64(assistWorkPerByte * nexta);
      internal_runtime_atomic_Xaddint64();
    }

    runtime_unlock2(&runtime_work.assistQueue.lock);
  }
  else
  {
    internal_runtime_atomic_Xaddint64();
  }
}
