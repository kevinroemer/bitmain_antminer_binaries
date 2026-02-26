int init_pic()
{
  uint8_t i; // [sp+7h] [bp-5h]

  for ( i = 0; i <= 15u; ++i )
  {
    init_pic_one_chain(i);
  }

  pic_heart_beat_func(nullptr);
  return 0;
}
