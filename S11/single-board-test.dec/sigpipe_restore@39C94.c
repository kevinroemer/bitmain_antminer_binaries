int __fastcall sigpipe_restore(int act)
{
  if ( !*(_BYTE *)(act + 140) )
  {
    return j_sigaction(13, (const struct sigaction *)act, (struct sigaction *)*(unsigned __int8 *)(act + 140));
  }

  return act;
}
