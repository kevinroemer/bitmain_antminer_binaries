int __cdecl sweep_warmup_pattern(void *local_conf)
{
  return sw_warmup_pattern(
           "/mnt/card/BM1370-pattern/pattern_16midstate.bin",
           *((_DWORD *)local_conf + 67),
           *((_DWORD *)local_conf + 18),
           *((_DWORD *)local_conf + 16));
}
