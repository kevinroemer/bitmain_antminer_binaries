bool sync_time_from_network()
{
  return get_time_from_web("http://www.baidu.com")
      && get_time_from_web("http://www.taobao.com")
      && get_time_from_web("http://www.tencent.com")
      && get_time_from_pool("ss.antpool.com", 3333)
      && get_time_from_pool("us.ss.btc.com", 1800)
      && get_time_from_pool("btc.ss.poolin.com", 443)
      && get_time_from_pool("btc.f2pool.com", 1314)
      && get_time_from_pool("eu.ss.btc.com", 1800);
}
