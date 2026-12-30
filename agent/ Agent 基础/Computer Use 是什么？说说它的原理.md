Browser User，Agent 能靠网页自带的无障碍树拿到元素编号直接点击。但 Computer Use 面对的是操作系统，很多原生桌面软件没有统一的结构化接口，必须结合屏幕状态和系统画面来操作。

在 Codex 里，ComputerUse 主要解决两个问题，一是用 Node.js REPL 取代环境点击工具，让模型直接写 Javascript 脚本批量吧 i 安排桌面动作；二是防止 Agent 误点其他软件或者被屏幕上的恶意内容劫持。

