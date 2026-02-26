// runtime.gotraceback
retval_5FE40 __gostk runtime_gotraceback()
{
  runtime_m_0 *m; // r0
  unsigned int throwing; // r1
  bool v2; // r3
  int32 traceback; // r0
  unsigned int v4; // [sp+8h] [bp-4h]
  runtime_g_0 *gp; // [sp+Ch] [bp+0h]
  retval_5FE40 result; // [sp+14h] [bp+8h]

  internal_runtime_atomic_Load();
  m = gp->m;
  throwing = m->throwing;
  if ( throwing )
  {
    v2 = 1;
  }
  else
  {
    v2 = (v4 & 2) != 0;
  }

  traceback = m->traceback;
  if ( !traceback )
  {
    if ( throwing < 2 )
    {
      traceback = v4 >> 2;
    }
    else
    {
      traceback = 2;
    }
  }

  result.level = traceback;
  result.all = v2;
  result.crash = (v4 & 1) != 0;
  return result;
}
