### redis可以用来做什么

- **缓存**：保存数据库查询结构、页面片段或计算结果，并通过过期时间控制缓存声明周期
- **临时数据**


### Redis 数据类型

|类型|主要特点|常见场景|常用命令|
|---|---|---|---|
|String|二进制安全的字节序列，支持数值和位操作|缓存、计数器、短期状态、分布式锁|`SET`、`GET`、`INCR`、`SETBIT`|
|Hash|一个键下保存多个字段和只|用户属性、商品字段、购物车|`HSET`,`HGET`,`HMGET`,`HSCAN`|
|List|按插入顺序排列，可以从两端操作|简单队列、最新记录、阻塞任务读取|`LPUSH`，`RPUSH`,`LPOP`,`RPOP`,`BLMOVE`|
|Set|不重复成员集合，支持集合运算|标签、去重、共同关系|`SADD`,`SREM`,`SISMEMBER`,`SINTER`|
|Sorted Set|每个成员关联分数，可按分数和排名查询|排行榜、延迟任务、范围调度|`ZADD`,`ZRANGE`,`ZREVRANGE`,`ZINCRBY`|
|Stream|追加式消息记录，支持消费者组|事件流、任务队列、消息确认|`XADD`,`XREAD`,`XREADGROUP`,`XACK`|
|Bitmap|基于 String 的位操作，不是独立键类型|签到、布尔状态、活跃统计|`SETBIT`,`GETBIT`,`BITCOUNT`|
|HyperLogLog|用固定量级内存估算基数，不保存原始成员|UV、独立 IP 等近似计数|`PFADD`,`PFCOUNT`,`PFMERGE`|
|Geo|基于 Sorted Set 保存坐标并做地理查询 | 附近门店、距离计算|`GEOADD`、`GEOSEARCH`、`GEODIST`|

groupby with rollup
